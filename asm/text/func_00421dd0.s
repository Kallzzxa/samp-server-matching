; FUN_00421dd0 @ 0x00421dd0, 308 bytes
00421dd0  83 ec 10                 SUB ESP,0x10
00421dd3  53                       PUSH EBX
00421dd4  55                       PUSH EBP
00421dd5  56                       PUSH ESI
00421dd6  57                       PUSH EDI
00421dd7  8b 7c 24 24              MOV EDI,dword ptr [ESP + 0x24]
00421ddb  8b d8                    MOV EBX,EAX
00421ddd  8b 07                    MOV EAX,dword ptr [EDI]
00421ddf  8b 6b 0c                 MOV EBP,dword ptr [EBX + 0xc]
00421de2  8d 70 02                 LEA ESI,[EAX + 0x2]
00421de5  8b cb                    MOV ECX,EBX
00421de7  89 44 24 14              MOV dword ptr [ESP + 0x14],EAX
00421deb  89 74 24 1c              MOV dword ptr [ESP + 0x1c],ESI
00421def  e8 6c ce fe ff           CALL 0x0040ec60
00421df4  8b f0                    MOV ESI,EAX
00421df6  8b c3                    MOV EAX,EBX
00421df8  89 74 24 10              MOV dword ptr [ESP + 0x10],ESI
00421dfc  e8 ff cd fe ff           CALL 0x0040ec00
00421e01  89 44 24 18              MOV dword ptr [ESP + 0x18],EAX
00421e05  8b c3                    MOV EAX,EBX
00421e07  e8 f4 cc fe ff           CALL 0x0040eb00
00421e0c  6a 00                    PUSH 0x0
00421e0e  56                       PUSH ESI
00421e0f  8b c7                    MOV EAX,EDI
00421e11  8b cb                    MOV ECX,EBX
00421e13  e8 18 e5 ff ff           CALL 0x00420330
00421e18  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
00421e1c  8b 4f 08                 MOV ECX,dword ptr [EDI + 0x8]
00421e1f  03 f0                    ADD ESI,EAX
00421e21  55                       PUSH EBP
00421e22  8b c6                    MOV EAX,ESI
00421e24  ba 35 00 00 00           MOV EDX,0x35
00421e29  e8 42 30 ff ff           CALL 0x00414e70
00421e2e  8d 7e 01                 LEA EDI,[ESI + 0x1]
00421e31  8b 74 24 38              MOV ESI,dword ptr [ESP + 0x38]
00421e35  6a 01                    PUSH 0x1
00421e37  e8 f4 3d ff ff           CALL 0x00415c30
00421e3c  8b 74 24 28              MOV ESI,dword ptr [ESP + 0x28]
00421e40  8b 7c 24 2c              MOV EDI,dword ptr [ESP + 0x2c]
00421e44  8b 4c 24 20              MOV ECX,dword ptr [ESP + 0x20]
00421e48  56                       PUSH ESI
00421e49  57                       PUSH EDI
00421e4a  51                       PUSH ECX
00421e4b  6a 1e                    PUSH 0x1e
00421e4d  8b c5                    MOV EAX,EBP
00421e4f  e8 7c 2f ff ff           CALL 0x00414dd0
00421e54  8b 54 24 44              MOV EDX,dword ptr [ESP + 0x44]
00421e58  8b 4a 08                 MOV ECX,dword ptr [EDX + 0x8]
00421e5b  55                       PUSH EBP
00421e5c  8b c6                    MOV EAX,ESI
00421e5e  ba 46 00 00 00           MOV EDX,0x46
00421e63  e8 08 30 ff ff           CALL 0x00414e70
00421e68  83 c4 24                 ADD ESP,0x24
00421e6b  8b d3                    MOV EDX,EBX
00421e6d  e8 ae cd fe ff           CALL 0x0040ec20
00421e72  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
00421e76  8b f7                    MOV ESI,EDI
00421e78  8b c3                    MOV EAX,EBX
00421e7a  e8 11 ce fe ff           CALL 0x0040ec90
00421e7f  8b 74 24 28              MOV ESI,dword ptr [ESP + 0x28]
00421e83  8b 46 30                 MOV EAX,dword ptr [ESI + 0x30]
00421e86  85 c0                    TEST EAX,EAX
00421e88  74 72                    JZ 0x00421efc
00421e8a  8b 4e 34                 MOV ECX,dword ptr [ESI + 0x34]
00421e8d  85 c9                    TEST ECX,ECX
00421e8f  8d 79 01                 LEA EDI,[ECX + 0x1]
00421e92  75 02                    JNZ 0x00421e96
00421e94  8b f8                    MOV EDI,EAX
00421e96  55                       PUSH EBP
00421e97  8b c7                    MOV EAX,EDI
00421e99  b9 73 00 00 00           MOV ECX,0x73
00421e9e  e8 ad 2f ff ff           CALL 0x00414e50
00421ea3  8b d8                    MOV EBX,EAX
00421ea5  55                       PUSH EBP
00421ea6  83 c8 ff                 OR EAX,0xffffffff
00421ea9  8b cf                    MOV ECX,EDI
00421eab  ba 14 00 00 00           MOV EDX,0x14
00421eb0  e8 bb 2f ff ff           CALL 0x00414e70
00421eb5  55                       PUSH EBP
00421eb6  b8 01 00 00 00           MOV EAX,0x1
00421ebb  e8 70 2f ff ff           CALL 0x00414e30
00421ec0  53                       PUSH EBX
00421ec1  8b cd                    MOV ECX,EBP
00421ec3  8b f8                    MOV EDI,EAX
00421ec5  e8 b6 b7 fe ff           CALL 0x0040d680
00421eca  8b 5c 24 34              MOV EBX,dword ptr [ESP + 0x34]
00421ece  8b 43 08                 MOV EAX,dword ptr [EBX + 0x8]
00421ed1  55                       PUSH EBP
00421ed2  b9 3f 00 00 00           MOV ECX,0x3f
00421ed7  e8 74 2f ff ff           CALL 0x00414e50
00421edc  8b 43 08                 MOV EAX,dword ptr [EBX + 0x8]
00421edf  55                       PUSH EBP
00421ee0  b9 39 00 00 00           MOV ECX,0x39
00421ee5  e8 66 2f ff ff           CALL 0x00414e50
00421eea  57                       PUSH EDI
00421eeb  8b cd                    MOV ECX,EBP
00421eed  e8 8e b7 fe ff           CALL 0x0040d680
00421ef2  83 c4 1c                 ADD ESP,0x1c
00421ef5  c7 46 30 00 00 00 00     MOV dword ptr [ESI + 0x30],0x0
00421efc  5f                       POP EDI
00421efd  5e                       POP ESI
00421efe  5d                       POP EBP
00421eff  5b                       POP EBX
00421f00  83 c4 10                 ADD ESP,0x10
00421f03  c3                       RET
