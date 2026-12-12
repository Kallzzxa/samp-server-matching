; FUN_00450d50 @ 0x00450d50, 102 bytes
00450d50  56                       PUSH ESI
00450d51  57                       PUSH EDI
00450d52  6a 0c                    PUSH 0xc
00450d54  8b f1                    MOV ESI,ECX
00450d56  e8 96 05 05 00           CALL 0x004a12f1
00450d5b  6a 0c                    PUSH 0xc
00450d5d  89 46 08                 MOV dword ptr [ESI + 0x8],EAX
00450d60  89 46 0c                 MOV dword ptr [ESI + 0xc],EAX
00450d63  e8 89 05 05 00           CALL 0x004a12f1
00450d68  8b 4e 08                 MOV ECX,dword ptr [ESI + 0x8]
00450d6b  83 c4 08                 ADD ESP,0x8
00450d6e  89 41 08                 MOV dword ptr [ECX + 0x8],EAX
00450d71  bf 06 00 00 00           MOV EDI,0x6
00450d76  8b 56 08                 MOV EDX,dword ptr [ESI + 0x8]
00450d79  8b 42 08                 MOV EAX,dword ptr [EDX + 0x8]
00450d7c  6a 0c                    PUSH 0xc
00450d7e  89 46 08                 MOV dword ptr [ESI + 0x8],EAX
00450d81  e8 6b 05 05 00           CALL 0x004a12f1
00450d86  8b 4e 08                 MOV ECX,dword ptr [ESI + 0x8]
00450d89  83 c4 04                 ADD ESP,0x4
00450d8c  4f                       DEC EDI
00450d8d  89 41 08                 MOV dword ptr [ECX + 0x8],EAX
00450d90  75 e4                    JNZ 0x00450d76
00450d92  8b 56 08                 MOV EDX,dword ptr [ESI + 0x8]
00450d95  8b 42 08                 MOV EAX,dword ptr [EDX + 0x8]
00450d98  8b 4e 0c                 MOV ECX,dword ptr [ESI + 0xc]
00450d9b  89 48 08                 MOV dword ptr [EAX + 0x8],ECX
00450d9e  8b 46 0c                 MOV EAX,dword ptr [ESI + 0xc]
00450da1  89 46 08                 MOV dword ptr [ESI + 0x8],EAX
00450da4  89 06                    MOV dword ptr [ESI],EAX
00450da6  89 46 04                 MOV dword ptr [ESI + 0x4],EAX
00450da9  33 c0                    XOR EAX,EAX
00450dab  89 46 14                 MOV dword ptr [ESI + 0x14],EAX
00450dae  89 46 10                 MOV dword ptr [ESI + 0x10],EAX
00450db1  5f                       POP EDI
00450db2  8b c6                    MOV EAX,ESI
00450db4  5e                       POP ESI
00450db5  c3                       RET
