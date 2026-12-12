; FUN_00410700 @ 0x00410700, 106 bytes
00410700  53                       PUSH EBX
00410701  55                       PUSH EBP
00410702  8b 6c 24 0c              MOV EBP,dword ptr [ESP + 0xc]
00410706  56                       PUSH ESI
00410707  57                       PUSH EDI
00410708  8b f0                    MOV ESI,EAX
0041070a  33 ff                    XOR EDI,EDI
0041070c  33 db                    XOR EBX,EBX
0041070e  85 f6                    TEST ESI,ESI
00410710  74 4f                    JZ 0x00410761
00410712  8b 06                    MOV EAX,dword ptr [ESI]
00410714  50                       PUSH EAX
00410715  55                       PUSH EBP
00410716  e8 55 6a 00 00           CALL 0x00417170
0041071b  8b 4e 10                 MOV ECX,dword ptr [ESI + 0x10]
0041071e  51                       PUSH ECX
0041071f  55                       PUSH EBP
00410720  0b f8                    OR EDI,EAX
00410722  0b da                    OR EBX,EDX
00410724  e8 47 6a 00 00           CALL 0x00417170
00410729  0b da                    OR EBX,EDX
0041072b  8b 56 18                 MOV EDX,dword ptr [ESI + 0x18]
0041072e  52                       PUSH EDX
0041072f  55                       PUSH EBP
00410730  0b f8                    OR EDI,EAX
00410732  e8 39 6a 00 00           CALL 0x00417170
00410737  0b f8                    OR EDI,EAX
00410739  8b 46 0c                 MOV EAX,dword ptr [ESI + 0xc]
0041073c  50                       PUSH EAX
0041073d  55                       PUSH EBP
0041073e  0b da                    OR EBX,EDX
00410740  e8 9b 69 00 00           CALL 0x004170e0
00410745  8b 4e 14                 MOV ECX,dword ptr [ESI + 0x14]
00410748  51                       PUSH ECX
00410749  55                       PUSH EBP
0041074a  0b f8                    OR EDI,EAX
0041074c  0b da                    OR EBX,EDX
0041074e  e8 8d 69 00 00           CALL 0x004170e0
00410753  8b 76 1c                 MOV ESI,dword ptr [ESI + 0x1c]
00410756  83 c4 28                 ADD ESP,0x28
00410759  0b f8                    OR EDI,EAX
0041075b  0b da                    OR EBX,EDX
0041075d  85 f6                    TEST ESI,ESI
0041075f  75 b1                    JNZ 0x00410712
00410761  8b c7                    MOV EAX,EDI
00410763  5f                       POP EDI
00410764  5e                       POP ESI
00410765  5d                       POP EBP
00410766  8b d3                    MOV EDX,EBX
00410768  5b                       POP EBX
00410769  c3                       RET
