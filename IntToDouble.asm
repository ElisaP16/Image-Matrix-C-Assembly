;%include "io64.inc"
default rel 
section .data
var1 dq 255.0

section .text
global imgCvtGrayIntToDouble 

; implement imgCvtGrayIntToDouble here 

imgCvtGrayIntToDouble:
    XOR r10, r10 ;this will be the counter and hold the current int being converted to float

    movsd xmm1, [var1] ;load the double value from var1 into xmm1

.LOOP:

    ;check if there are still inputs to read, if none then end
    cmp r10, r8
    JGE .END ;leave when r10 >= r9 (signed) 

    mov eax, [rcx + r10*4]
    cvtsi2sd xmm0, eax ;int to double (scalar SIMD)
    divsd xmm0, xmm1 ;f = 1 / 255.0

    movsd [rdx + r10*8], xmm0 ;store the double result into the output array
    
    ;go to next input and loop
    inc r10
    JMP .LOOP

.END:
    xor rax, rax
    ret