; FUN_00437520 @ 0x00437520, 70 bytes
00437520  56                       PUSH ESI
00437521  8b 74 24 08              MOV ESI,dword ptr [ESP + 0x8]
00437525  8b 46 44                 MOV EAX,dword ptr [ESI + 0x44]
00437528  57                       PUSH EDI
00437529  50                       PUSH EAX
0043752a  e8 21 09 fd ff           CALL 0x00407e50
0043752f  8b 4c 24 20              MOV ECX,dword ptr [ESP + 0x20]
00437533  8b 54 24 1c              MOV EDX,dword ptr [ESP + 0x1c]
00437537  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
0043753b  6a 00                    PUSH 0x0
0043753d  51                       PUSH ECX
0043753e  52                       PUSH EDX
0043753f  6a 00                    PUSH 0x0
00437541  50                       PUSH EAX
00437542  8b 44 24 28              MOV EAX,dword ptr [ESP + 0x28]
00437546  56                       PUSH ESI
00437547  e8 54 c3 ff ff           CALL 0x004338a0
0043754c  8b c8                    MOV ECX,EAX
0043754e  e8 6d cb ff ff           CALL 0x004340c0
00437553  8b 4e 44                 MOV ECX,dword ptr [ESI + 0x44]
00437556  51                       PUSH ECX
00437557  8b f8                    MOV EDI,EAX
00437559  e8 32 09 fd ff           CALL 0x00407e90
0043755e  83 c4 20                 ADD ESP,0x20
00437561  8b c7                    MOV EAX,EDI
00437563  5f                       POP EDI
00437564  5e                       POP ESI
00437565  c3                       RET
