; FUN_00420b90 @ 0x00420b90, 92 bytes
00420b90  53                       PUSH EBX
00420b91  57                       PUSH EDI
00420b92  8b f8                    MOV EDI,EAX
00420b94  e8 87 bb ff ff           CALL 0x0041c720
00420b99  83 fe 01                 CMP ESI,0x1
00420b9c  8b d8                    MOV EBX,EAX
00420b9e  b8 80 73 4b 00           MOV EAX,0x4b7380
00420ba3  74 05                    JZ 0x00420baa
00420ba5  b8 70 73 4b 00           MOV EAX,0x4b7370
00420baa  50                       PUSH EAX
00420bab  6a 01                    PUSH 0x1
00420bad  6a 01                    PUSH 0x1
00420baf  56                       PUSH ESI
00420bb0  8b c7                    MOV EAX,EDI
00420bb2  e8 79 56 ff ff           CALL 0x00416230
00420bb7  56                       PUSH ESI
00420bb8  6a 01                    PUSH 0x1
00420bba  6a 00                    PUSH 0x0
00420bbc  6a 27                    PUSH 0x27
00420bbe  8b c3                    MOV EAX,EBX
00420bc0  e8 0b 42 ff ff           CALL 0x00414dd0
00420bc5  53                       PUSH EBX
00420bc6  b9 f2 ff ff ff           MOV ECX,0xfffffff2
00420bcb  ba 05 00 00 00           MOV EDX,0x5
00420bd0  83 c8 ff                 OR EAX,0xffffffff
00420bd3  e8 38 45 ff ff           CALL 0x00415110
00420bd8  8b 47 44                 MOV EAX,dword ptr [EDI + 0x44]
00420bdb  83 c4 24                 ADD ESP,0x24
00420bde  85 c0                    TEST EAX,EAX
00420be0  75 07                    JNZ 0x00420be9
00420be2  c7 47 44 01 00 00 00     MOV dword ptr [EDI + 0x44],0x1
00420be9  5f                       POP EDI
00420bea  5b                       POP EBX
00420beb  c3                       RET
