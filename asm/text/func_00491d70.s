; FUN_00491d70 @ 0x00491d70, 43 bytes
00491d70  56                       PUSH ESI
00491d71  8b f1                    MOV ESI,ECX
00491d73  e8 68 e7 ff ff           CALL 0x004904e0
00491d78  89 46 04                 MOV dword ptr [ESI + 0x4],EAX
00491d7b  c6 40 2d 01              MOV byte ptr [EAX + 0x2d],0x1
00491d7f  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
00491d82  89 40 04                 MOV dword ptr [EAX + 0x4],EAX
00491d85  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
00491d88  89 00                    MOV dword ptr [EAX],EAX
00491d8a  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
00491d8d  89 40 08                 MOV dword ptr [EAX + 0x8],EAX
00491d90  c7 46 08 00 00 00 00     MOV dword ptr [ESI + 0x8],0x0
00491d97  8b c6                    MOV EAX,ESI
00491d99  5e                       POP ESI
00491d9a  c3                       RET
