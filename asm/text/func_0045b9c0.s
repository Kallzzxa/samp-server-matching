; FUN_0045b9c0 @ 0x0045b9c0, 98 bytes
0045b9c0  56                       PUSH ESI
0045b9c1  8b f1                    MOV ESI,ECX
0045b9c3  8b 06                    MOV EAX,dword ptr [ESI]
0045b9c5  57                       PUSH EDI
0045b9c6  33 ff                    XOR EDI,EDI
0045b9c8  3b c7                    CMP EAX,EDI
0045b9ca  74 53                    JZ 0x0045ba1f
0045b9cc  83 f8 01                 CMP EAX,0x1
0045b9cf  75 17                    JNZ 0x0045b9e8
0045b9d1  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
0045b9d4  50                       PUSH EAX
0045b9d5  e8 8e 59 04 00           CALL 0x004a1368
0045b9da  83 c4 04                 ADD ESP,0x4
0045b9dd  89 7e 04                 MOV dword ptr [ESI + 0x4],EDI
0045b9e0  89 3e                    MOV dword ptr [ESI],EDI
0045b9e2  89 7e 08                 MOV dword ptr [ESI + 0x8],EDI
0045b9e5  5f                       POP EDI
0045b9e6  5e                       POP ESI
0045b9e7  c3                       RET
0045b9e8  8b 46 08                 MOV EAX,dword ptr [ESI + 0x8]
0045b9eb  8b 48 04                 MOV ECX,dword ptr [EAX + 0x4]
0045b9ee  8b 50 08                 MOV EDX,dword ptr [EAX + 0x8]
0045b9f1  89 51 08                 MOV dword ptr [ECX + 0x8],EDX
0045b9f4  8b 46 08                 MOV EAX,dword ptr [ESI + 0x8]
0045b9f7  8b 48 08                 MOV ECX,dword ptr [EAX + 0x8]
0045b9fa  8b 50 04                 MOV EDX,dword ptr [EAX + 0x4]
0045b9fd  89 51 04                 MOV dword ptr [ECX + 0x4],EDX
0045ba00  8b 46 08                 MOV EAX,dword ptr [ESI + 0x8]
0045ba03  3b 46 04                 CMP EAX,dword ptr [ESI + 0x4]
0045ba06  8b 78 08                 MOV EDI,dword ptr [EAX + 0x8]
0045ba09  75 03                    JNZ 0x0045ba0e
0045ba0b  89 7e 04                 MOV dword ptr [ESI + 0x4],EDI
0045ba0e  50                       PUSH EAX
0045ba0f  e8 54 59 04 00           CALL 0x004a1368
0045ba14  8b 06                    MOV EAX,dword ptr [ESI]
0045ba16  83 c4 04                 ADD ESP,0x4
0045ba19  48                       DEC EAX
0045ba1a  89 06                    MOV dword ptr [ESI],EAX
0045ba1c  89 7e 08                 MOV dword ptr [ESI + 0x8],EDI
0045ba1f  5f                       POP EDI
0045ba20  5e                       POP ESI
0045ba21  c3                       RET
