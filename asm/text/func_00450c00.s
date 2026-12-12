; FUN_00450c00 @ 0x00450c00, 59 bytes
00450c00  56                       PUSH ESI
00450c01  8b f1                    MOV ESI,ECX
00450c03  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
00450c06  8b 48 30                 MOV ECX,dword ptr [EAX + 0x30]
00450c09  3b c8                    CMP ECX,EAX
00450c0b  89 4e 08                 MOV dword ptr [ESI + 0x8],ECX
00450c0e  74 1d                    JZ 0x00450c2d
00450c10  57                       PUSH EDI
00450c11  8b 46 08                 MOV EAX,dword ptr [ESI + 0x8]
00450c14  8b 78 30                 MOV EDI,dword ptr [EAX + 0x30]
00450c17  50                       PUSH EAX
00450c18  e8 4b 07 05 00           CALL 0x004a1368
00450c1d  89 7e 08                 MOV dword ptr [ESI + 0x8],EDI
00450c20  8b 4e 04                 MOV ECX,dword ptr [ESI + 0x4]
00450c23  8b c7                    MOV EAX,EDI
00450c25  83 c4 04                 ADD ESP,0x4
00450c28  3b c1                    CMP EAX,ECX
00450c2a  75 e5                    JNZ 0x00450c11
00450c2c  5f                       POP EDI
00450c2d  8b 4e 08                 MOV ECX,dword ptr [ESI + 0x8]
00450c30  51                       PUSH ECX
00450c31  e8 32 07 05 00           CALL 0x004a1368
00450c36  83 c4 04                 ADD ESP,0x4
00450c39  5e                       POP ESI
00450c3a  c3                       RET
