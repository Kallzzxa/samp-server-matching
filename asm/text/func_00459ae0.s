; FUN_00459ae0 @ 0x00459ae0, 51 bytes
00459ae0  83 ec 20                 SUB ESP,0x20
00459ae3  56                       PUSH ESI
00459ae4  8d 44 24 14              LEA EAX,[ESP + 0x14]
00459ae8  50                       PUSH EAX
00459ae9  8b f1                    MOV ESI,ECX
00459aeb  e8 00 e7 ff ff           CALL 0x004581f0
00459af0  8d 4c 24 08              LEA ECX,[ESP + 0x8]
00459af4  51                       PUSH ECX
00459af5  e8 f6 e6 ff ff           CALL 0x004581f0
00459afa  83 c4 08                 ADD ESP,0x8
00459afd  8d 54 24 04              LEA EDX,[ESP + 0x4]
00459b01  52                       PUSH EDX
00459b02  8d 44 24 18              LEA EAX,[ESP + 0x18]
00459b06  50                       PUSH EAX
00459b07  8b ce                    MOV ECX,ESI
00459b09  e8 52 e5 ff ff           CALL 0x00458060
00459b0e  5e                       POP ESI
00459b0f  83 c4 20                 ADD ESP,0x20
00459b12  c3                       RET
