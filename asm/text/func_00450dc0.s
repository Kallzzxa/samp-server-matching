; FUN_00450dc0 @ 0x00450dc0, 59 bytes
00450dc0  56                       PUSH ESI
00450dc1  8b f1                    MOV ESI,ECX
00450dc3  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
00450dc6  8b 48 08                 MOV ECX,dword ptr [EAX + 0x8]
00450dc9  3b c8                    CMP ECX,EAX
00450dcb  89 4e 08                 MOV dword ptr [ESI + 0x8],ECX
00450dce  74 1d                    JZ 0x00450ded
00450dd0  57                       PUSH EDI
00450dd1  8b 46 08                 MOV EAX,dword ptr [ESI + 0x8]
00450dd4  8b 78 08                 MOV EDI,dword ptr [EAX + 0x8]
00450dd7  50                       PUSH EAX
00450dd8  e8 8b 05 05 00           CALL 0x004a1368
00450ddd  89 7e 08                 MOV dword ptr [ESI + 0x8],EDI
00450de0  8b 4e 04                 MOV ECX,dword ptr [ESI + 0x4]
00450de3  8b c7                    MOV EAX,EDI
00450de5  83 c4 04                 ADD ESP,0x4
00450de8  3b c1                    CMP EAX,ECX
00450dea  75 e5                    JNZ 0x00450dd1
00450dec  5f                       POP EDI
00450ded  8b 4e 08                 MOV ECX,dword ptr [ESI + 0x8]
00450df0  51                       PUSH ECX
00450df1  e8 72 05 05 00           CALL 0x004a1368
00450df6  83 c4 04                 ADD ESP,0x4
00450df9  5e                       POP ESI
00450dfa  c3                       RET
