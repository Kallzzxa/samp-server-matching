; FUN_00408b10 @ 0x00408b10, 76 bytes
00408b10  56                       PUSH ESI
00408b11  33 f6                    XOR ESI,ESI
00408b13  85 c0                    TEST EAX,EAX
00408b15  74 05                    JZ 0x00408b1c
00408b17  be 01 00 00 00           MOV ESI,0x1
00408b1c  80 3a 30                 CMP byte ptr [EDX],0x30
00408b1f  75 08                    JNZ 0x00408b29
00408b21  8a 42 01                 MOV AL,byte ptr [EDX + 0x1]
00408b24  42                       INC EDX
00408b25  3c 30                    CMP AL,0x30
00408b27  74 f8                    JZ 0x00408b21
00408b29  8a 0a                    MOV CL,byte ptr [EDX]
00408b2b  33 c0                    XOR EAX,EAX
00408b2d  84 c9                    TEST CL,CL
00408b2f  74 0e                    JZ 0x00408b3f
00408b31  8a 4c 10 01              MOV CL,byte ptr [EAX + EDX*0x1 + 0x1]
00408b35  40                       INC EAX
00408b36  84 c9                    TEST CL,CL
00408b38  75 f7                    JNZ 0x00408b31
00408b3a  83 f8 13                 CMP EAX,0x13
00408b3d  7d 07                    JGE 0x00408b46
00408b3f  b8 01 00 00 00           MOV EAX,0x1
00408b44  5e                       POP ESI
00408b45  c3                       RET
00408b46  7e 04                    JLE 0x00408b4c
00408b48  33 c0                    XOR EAX,EAX
00408b4a  5e                       POP ESI
00408b4b  c3                       RET
00408b4c  e8 9f fe ff ff           CALL 0x004089f0
00408b51  33 c9                    XOR ECX,ECX
00408b53  3b c6                    CMP EAX,ESI
00408b55  0f 9c c1                 SETL CL
00408b58  5e                       POP ESI
00408b59  8b c1                    MOV EAX,ECX
00408b5b  c3                       RET
