; FUN_00455dc0 @ 0x00455dc0, 198 bytes
00455dc0  6a ff                    PUSH -0x1
00455dc2  68 bb 0d 4b 00           PUSH 0x4b0dbb
00455dc7  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
00455dcd  50                       PUSH EAX
00455dce  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
00455dd5  81 ec 1c 01 00 00        SUB ESP,0x11c
00455ddb  8b 84 24 2c 01 00 00     MOV EAX,dword ptr [ESP + 0x12c]
00455de2  56                       PUSH ESI
00455de3  6a 00                    PUSH 0x0
00455de5  6a 04                    PUSH 0x4
00455de7  8b f1                    MOV ESI,ECX
00455de9  50                       PUSH EAX
00455dea  8d 4c 24 18              LEA ECX,[ESP + 0x18]
00455dee  e8 3d 7b ff ff           CALL 0x0044d930
00455df3  6a 01                    PUSH 0x1
00455df5  6a 20                    PUSH 0x20
00455df7  8d 4c 24 0c              LEA ECX,[ESP + 0xc]
00455dfb  51                       PUSH ECX
00455dfc  8d 4c 24 18              LEA ECX,[ESP + 0x18]
00455e00  c7 84 24 34 01 00 00 00 00 00 00 MOV dword ptr [ESP + 0x134],0x0
00455e0b  e8 60 7c ff ff           CALL 0x0044da70
00455e10  8b 84 24 34 01 00 00     MOV EAX,dword ptr [ESP + 0x134]
00455e17  66 8b 8c 24 38 01 00 00  MOV CX,word ptr [ESP + 0x138]
00455e1f  83 ec 08                 SUB ESP,0x8
00455e22  8b d4                    MOV EDX,ESP
00455e24  89 02                    MOV dword ptr [EDX],EAX
00455e26  66 89 4a 04              MOV word ptr [EDX + 0x4],CX
00455e2a  8b ce                    MOV ECX,ESI
00455e2c  e8 1f dc ff ff           CALL 0x00453a50
00455e31  29 44 24 04              SUB dword ptr [ESP + 0x4],EAX
00455e35  6a 00                    PUSH 0x0
00455e37  8d 4c 24 10              LEA ECX,[ESP + 0x10]
00455e3b  e8 d0 7e ff ff           CALL 0x0044dd10
00455e40  8b 54 24 04              MOV EDX,dword ptr [ESP + 0x4]
00455e44  6a 01                    PUSH 0x1
00455e46  6a 20                    PUSH 0x20
00455e48  8d 44 24 10              LEA EAX,[ESP + 0x10]
00455e4c  50                       PUSH EAX
00455e4d  8d 4c 24 18              LEA ECX,[ESP + 0x18]
00455e51  89 54 24 14              MOV dword ptr [ESP + 0x14],EDX
00455e55  e8 e6 80 ff ff           CALL 0x0044df40
00455e5a  8d 4c 24 0c              LEA ECX,[ESP + 0xc]
00455e5e  c7 84 24 28 01 00 00 ff ff ff ff MOV dword ptr [ESP + 0x128],0xffffffff
00455e69  e8 42 7b ff ff           CALL 0x0044d9b0
00455e6e  8b 8c 24 20 01 00 00     MOV ECX,dword ptr [ESP + 0x120]
00455e75  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
00455e7c  5e                       POP ESI
00455e7d  81 c4 28 01 00 00        ADD ESP,0x128
00455e83  c2 0c 00                 RET 0xc
