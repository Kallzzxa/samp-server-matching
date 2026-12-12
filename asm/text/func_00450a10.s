; FUN_00450a10 @ 0x00450a10, 65 bytes
00450a10  56                       PUSH ESI
00450a11  8b f1                    MOV ESI,ECX
00450a13  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
00450a16  8b 88 20 01 00 00        MOV ECX,dword ptr [EAX + 0x120]
00450a1c  3b c8                    CMP ECX,EAX
00450a1e  89 4e 08                 MOV dword ptr [ESI + 0x8],ECX
00450a21  74 20                    JZ 0x00450a43
00450a23  57                       PUSH EDI
00450a24  8b 46 08                 MOV EAX,dword ptr [ESI + 0x8]
00450a27  8b b8 20 01 00 00        MOV EDI,dword ptr [EAX + 0x120]
00450a2d  50                       PUSH EAX
00450a2e  e8 35 09 05 00           CALL 0x004a1368
00450a33  89 7e 08                 MOV dword ptr [ESI + 0x8],EDI
00450a36  8b 4e 04                 MOV ECX,dword ptr [ESI + 0x4]
00450a39  8b c7                    MOV EAX,EDI
00450a3b  83 c4 04                 ADD ESP,0x4
00450a3e  3b c1                    CMP EAX,ECX
00450a40  75 e2                    JNZ 0x00450a24
00450a42  5f                       POP EDI
00450a43  8b 4e 08                 MOV ECX,dword ptr [ESI + 0x8]
00450a46  51                       PUSH ECX
00450a47  e8 1c 09 05 00           CALL 0x004a1368
00450a4c  83 c4 04                 ADD ESP,0x4
00450a4f  5e                       POP ESI
00450a50  c3                       RET
