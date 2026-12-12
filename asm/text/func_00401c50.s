; FUN_00401c50 @ 0x00401c50, 59 bytes
00401c50  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
00401c54  8b 48 18                 MOV ECX,dword ptr [EAX + 0x18]
00401c57  56                       PUSH ESI
00401c58  8b 70 20                 MOV ESI,dword ptr [EAX + 0x20]
00401c5b  83 c1 40                 ADD ECX,0x40
00401c5e  3b ce                    CMP ECX,ESI
00401c60  7e 07                    JLE 0x00401c69
00401c62  b8 03 00 00 00           MOV EAX,0x3
00401c67  5e                       POP ESI
00401c68  c3                       RET
00401c69  8b 48 04                 MOV ECX,dword ptr [EAX + 0x4]
00401c6c  85 c9                    TEST ECX,ECX
00401c6e  75 07                    JNZ 0x00401c77
00401c70  8b 10                    MOV EDX,dword ptr [EAX]
00401c72  8b 4a 10                 MOV ECX,dword ptr [EDX + 0x10]
00401c75  03 ca                    ADD ECX,EDX
00401c77  8d 56 fc                 LEA EDX,[ESI + -0x4]
00401c7a  ff 40 50                 INC dword ptr [EAX + 0x50]
00401c7d  89 50 20                 MOV dword ptr [EAX + 0x20],EDX
00401c80  8b 44 24 0c              MOV EAX,dword ptr [ESP + 0xc]
00401c84  89 04 0a                 MOV dword ptr [EDX + ECX*0x1],EAX
00401c87  33 c0                    XOR EAX,EAX
00401c89  5e                       POP ESI
00401c8a  c3                       RET
