; FUN_00450c40 @ 0x00450c40, 64 bytes
00450c40  56                       PUSH ESI
00450c41  8b f1                    MOV ESI,ECX
00450c43  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
00450c46  8b 48 30                 MOV ECX,dword ptr [EAX + 0x30]
00450c49  3b 4e 08                 CMP ECX,dword ptr [ESI + 0x8]
00450c4c  74 09                    JZ 0x00450c57
00450c4e  8b 50 30                 MOV EDX,dword ptr [EAX + 0x30]
00450c51  80 7a 2c 01              CMP byte ptr [EDX + 0x2c],0x1
00450c55  75 1e                    JNZ 0x00450c75
00450c57  57                       PUSH EDI
00450c58  8b 78 30                 MOV EDI,dword ptr [EAX + 0x30]
00450c5b  6a 34                    PUSH 0x34
00450c5d  e8 8f 06 05 00           CALL 0x004a12f1
00450c62  8b 4e 04                 MOV ECX,dword ptr [ESI + 0x4]
00450c65  89 41 30                 MOV dword ptr [ECX + 0x30],EAX
00450c68  8b 56 04                 MOV EDX,dword ptr [ESI + 0x4]
00450c6b  8b 42 30                 MOV EAX,dword ptr [EDX + 0x30]
00450c6e  83 c4 04                 ADD ESP,0x4
00450c71  89 78 30                 MOV dword ptr [EAX + 0x30],EDI
00450c74  5f                       POP EDI
00450c75  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
00450c78  8b 48 30                 MOV ECX,dword ptr [EAX + 0x30]
00450c7b  89 4e 04                 MOV dword ptr [ESI + 0x4],ECX
00450c7e  5e                       POP ESI
00450c7f  c3                       RET
