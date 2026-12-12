; FUN_0041add0 @ 0x0041add0, 73 bytes
0041add0  57                       PUSH EDI
0041add1  8b f8                    MOV EDI,EAX
0041add3  8b 07                    MOV EAX,dword ptr [EDI]
0041add5  8a 48 7c                 MOV CL,byte ptr [EAX + 0x7c]
0041add8  84 c9                    TEST CL,CL
0041adda  75 39                    JNZ 0x0041ae15
0041addc  8a 4f 13                 MOV CL,byte ptr [EDI + 0x13]
0041addf  84 c9                    TEST CL,CL
0041ade1  75 32                    JNZ 0x0041ae15
0041ade3  f7 40 0c 00 00 01 00     TEST dword ptr [EAX + 0xc],0x10000
0041adea  75 29                    JNZ 0x0041ae15
0041adec  6a 07                    PUSH 0x7
0041adee  68 f0 6f 4b 00           PUSH 0x4b6ff0
0041adf3  56                       PUSH ESI
0041adf4  e8 a7 d6 fe ff           CALL 0x004084a0
0041adf9  83 c4 0c                 ADD ESP,0xc
0041adfc  85 c0                    TEST EAX,EAX
0041adfe  75 15                    JNZ 0x0041ae15
0041ae00  56                       PUSH ESI
0041ae01  68 c4 6f 4b 00           PUSH 0x4b6fc4
0041ae06  e8 f5 dc ff ff           CALL 0x00418b00
0041ae0b  83 c4 08                 ADD ESP,0x8
0041ae0e  b8 01 00 00 00           MOV EAX,0x1
0041ae13  5f                       POP EDI
0041ae14  c3                       RET
0041ae15  33 c0                    XOR EAX,EAX
0041ae17  5f                       POP EDI
0041ae18  c3                       RET
