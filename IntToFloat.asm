%include "io64.inc"
section .data
var1 dd 255.0

section .text
global main
extern printf,scanf

main:
    xor r9, r9 ;TODO: put the number of inputs into r9
    XOR r10, r10 ;this will be the counter and hold the current int being converted to float

    movss xmm1, [var1] ;load the float value from var1 into xmm1

.LOOP:

    ;check if there are still inputs to read, if none then end
    cmp r10, r9
    JE .END

    ;TODO convert the current int to a float
    ;TODO put the float into an array

    ;go to next input and loop
    inc r10
    JMP .LOOP

.END:
    xor rax, rax
    ret