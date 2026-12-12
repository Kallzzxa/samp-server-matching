; FUN_00416c80 @ 0x00416c80, 97 bytes
00416c80  8b 53 08                 MOV EDX,dword ptr [EBX + 0x8]
00416c83  56                       PUSH ESI
00416c84  c1 e0 04                 SHL EAX,0x4
00416c87  8b 74 02 0c              MOV ESI,dword ptr [EDX + EAX*0x1 + 0xc]
00416c8b  57                       PUSH EDI
00416c8c  6a 00                    PUSH 0x0
00416c8e  83 c6 24                 ADD ESI,0x24
00416c91  e8 ea 16 ff ff           CALL 0x00408380
00416c96  51                       PUSH ECX
00416c97  8b ce                    MOV ECX,ESI
00416c99  e8 a2 c2 ff ff           CALL 0x00412f40
00416c9e  8b f8                    MOV EDI,EAX
00416ca0  83 c4 08                 ADD ESP,0x8
00416ca3  85 ff                    TEST EDI,EDI
00416ca5  74 37                    JZ 0x00416cde
00416ca7  8b 47 14                 MOV EAX,dword ptr [EDI + 0x14]
00416caa  3b 47 18                 CMP EAX,dword ptr [EDI + 0x18]
00416cad  75 21                    JNZ 0x00416cd0
00416caf  8b c7                    MOV EAX,EDI
00416cb1  e8 5a 95 ff ff           CALL 0x00410210
00416cb6  8b 48 40                 MOV ECX,dword ptr [EAX + 0x40]
00416cb9  83 c0 40                 ADD EAX,0x40
00416cbc  3b cf                    CMP ECX,EDI
00416cbe  74 09                    JZ 0x00416cc9
00416cc0  8d 41 20                 LEA EAX,[ECX + 0x20]
00416cc3  8b 08                    MOV ECX,dword ptr [EAX]
00416cc5  3b cf                    CMP ECX,EDI
00416cc7  75 f7                    JNZ 0x00416cc0
00416cc9  8b 08                    MOV ECX,dword ptr [EAX]
00416ccb  8b 51 20                 MOV EDX,dword ptr [ECX + 0x20]
00416cce  89 10                    MOV dword ptr [EAX],EDX
00416cd0  8b c3                    MOV EAX,EBX
00416cd2  e8 59 ff ff ff           CALL 0x00416c30
00416cd7  81 4b 0c 00 02 00 00     OR dword ptr [EBX + 0xc],0x200
00416cde  5f                       POP EDI
00416cdf  5e                       POP ESI
00416ce0  c3                       RET
