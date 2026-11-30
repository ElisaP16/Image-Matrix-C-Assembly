%include "io64.inc"
default rel 
section .data
var1 dd 255.0

section .text
global imgCvtGrayIntToDouble 

; implement imgCvtGrayIntToDouble here 

main:
    xor r9, r9 ;TODO: put the number of inputs into r9
    XOR r10, r10 ;this will be the counter and hold the current int being converted to float

    movss xmm1, [var1] ;load the float value from var1 into xmm1

.LOOP:

    ;check if there are still inputs to read, if none then end
    cmp r10, r9
    JGE .END ;leave when r10 >= r9 (signed) 

    mov ecx, [r11 + r10*4]
    cvtsi2sd xmm0, ecx ;int to double (scalar SIMD)
    divsd xmm0, xmm1 ;f = 1 / 255.0

    ;TODO put the float into an array
    
    ;go to next input and loop
    inc r10
    JMP .LOOP

.END:
    xor rax, rax
    ret