; FUN_00464d20 @ 0x00464d20, 150 bytes
00464d20  6a ff                    PUSH -0x1
00464d22  68 eb 13 4b 00           PUSH 0x4b13eb
00464d27  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
00464d2d  50                       PUSH EAX
00464d2e  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
00464d35  81 ec 18 01 00 00        SUB ESP,0x118
00464d3b  8d 4c 24 04              LEA ECX,[ESP + 0x4]
00464d3f  e8 5c 8b fe ff           CALL 0x0044d8a0
00464d44  8b 84 24 2c 01 00 00     MOV EAX,dword ptr [ESP + 0x12c]
00464d4b  6a 01                    PUSH 0x1
00464d4d  6a 10                    PUSH 0x10
00464d4f  8d 4c 24 08              LEA ECX,[ESP + 0x8]
00464d53  51                       PUSH ECX
00464d54  8d 4c 24 10              LEA ECX,[ESP + 0x10]
00464d58  c7 84 24 2c 01 00 00 00 00 00 00 MOV dword ptr [ESP + 0x12c],0x0
00464d63  89 44 24 0c              MOV dword ptr [ESP + 0xc],EAX
00464d67  e8 d4 91 fe ff           CALL 0x0044df40
00464d6c  8b 94 24 28 01 00 00     MOV EDX,dword ptr [ESP + 0x128]
00464d73  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
00464d79  6a 02                    PUSH 0x2
00464d7b  52                       PUSH EDX
00464d7c  8d 44 24 0c              LEA EAX,[ESP + 0xc]
00464d80  50                       PUSH EAX
00464d81  68 50 b2 4b 00           PUSH 0x4bb250
00464d86  e8 85 ee 02 00           CALL 0x00493c10
00464d8b  8d 4c 24 04              LEA ECX,[ESP + 0x4]
00464d8f  c7 84 24 20 01 00 00 ff ff ff ff MOV dword ptr [ESP + 0x120],0xffffffff
00464d9a  e8 11 8c fe ff           CALL 0x0044d9b0
00464d9f  8b 8c 24 18 01 00 00     MOV ECX,dword ptr [ESP + 0x118]
00464da6  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
00464dad  81 c4 24 01 00 00        ADD ESP,0x124
00464db3  c2 08 00                 RET 0x8
