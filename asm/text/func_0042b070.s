; FUN_0042b070 @ 0x0042b070, 63 bytes
0042b070  80 7e 43 01              CMP byte ptr [ESI + 0x43],0x1
0042b074  75 0a                    JNZ 0x0042b080
0042b076  8a 46 41                 MOV AL,byte ptr [ESI + 0x41]
0042b079  84 c0                    TEST AL,AL
0042b07b  74 03                    JZ 0x0042b080
0042b07d  33 c0                    XOR EAX,EAX
0042b07f  c3                       RET
0042b080  8b c6                    MOV EAX,ESI
0042b082  e8 c9 fd ff ff           CALL 0x0042ae50
0042b087  85 c0                    TEST EAX,EAX
0042b089  75 23                    JNZ 0x0042b0ae
0042b08b  8a 4e 43                 MOV CL,byte ptr [ESI + 0x43]
0042b08e  84 c9                    TEST CL,CL
0042b090  75 07                    JNZ 0x0042b099
0042b092  c7 07 01 00 00 00        MOV dword ptr [EDI],0x1
0042b098  c3                       RET
0042b099  8b c6                    MOV EAX,ESI
0042b09b  c7 07 00 00 00 00        MOV dword ptr [EDI],0x0
0042b0a1  e8 2a ff ff ff           CALL 0x0042afd0
0042b0a6  85 c0                    TEST EAX,EAX
0042b0a8  0f 94 c1                 SETZ CL
0042b0ab  88 4e 41                 MOV byte ptr [ESI + 0x41],CL
0042b0ae  c3                       RET
