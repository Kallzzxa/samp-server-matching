; FUN_00464f40 @ 0x00464f40, 212 bytes
00464f40  6a ff                    PUSH -0x1
00464f42  68 eb 13 4b 00           PUSH 0x4b13eb
00464f47  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
00464f4d  50                       PUSH EAX
00464f4e  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
00464f55  81 ec 18 01 00 00        SUB ESP,0x118
00464f5b  8d 4c 24 04              LEA ECX,[ESP + 0x4]
00464f5f  e8 3c 89 fe ff           CALL 0x0044d8a0
00464f64  8b 84 24 28 01 00 00     MOV EAX,dword ptr [ESP + 0x128]
00464f6b  6a 01                    PUSH 0x1
00464f6d  6a 10                    PUSH 0x10
00464f6f  8d 4c 24 08              LEA ECX,[ESP + 0x8]
00464f73  51                       PUSH ECX
00464f74  8d 4c 24 10              LEA ECX,[ESP + 0x10]
00464f78  c7 84 24 2c 01 00 00 00 00 00 00 MOV dword ptr [ESP + 0x12c],0x0
00464f83  89 44 24 0c              MOV dword ptr [ESP + 0xc],EAX
00464f87  e8 b4 8f fe ff           CALL 0x0044df40
00464f8c  8b 84 24 2c 01 00 00     MOV EAX,dword ptr [ESP + 0x12c]
00464f93  8b d0                    MOV EDX,EAX
00464f95  81 e2 00 00 ff 00        AND EDX,0xff0000
00464f9b  8b c8                    MOV ECX,EAX
00464f9d  c1 e9 10                 SHR ECX,0x10
00464fa0  0b d1                    OR EDX,ECX
00464fa2  8b c8                    MOV ECX,EAX
00464fa4  81 e1 00 ff 00 00        AND ECX,0xff00
00464faa  c1 e0 10                 SHL EAX,0x10
00464fad  0b c8                    OR ECX,EAX
00464faf  c1 ea 08                 SHR EDX,0x8
00464fb2  c1 e1 08                 SHL ECX,0x8
00464fb5  0b d1                    OR EDX,ECX
00464fb7  6a 01                    PUSH 0x1
00464fb9  89 54 24 04              MOV dword ptr [ESP + 0x4],EDX
00464fbd  6a 20                    PUSH 0x20
00464fbf  8d 54 24 08              LEA EDX,[ESP + 0x8]
00464fc3  52                       PUSH EDX
00464fc4  8d 4c 24 10              LEA ECX,[ESP + 0x10]
00464fc8  e8 73 8f fe ff           CALL 0x0044df40
00464fcd  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
00464fd3  6a 02                    PUSH 0x2
00464fd5  68 ff ff 00 00           PUSH 0xffff
00464fda  8d 44 24 0c              LEA EAX,[ESP + 0xc]
00464fde  50                       PUSH EAX
00464fdf  68 58 b2 4b 00           PUSH 0x4bb258
00464fe4  e8 77 e9 02 00           CALL 0x00493960
00464fe9  8d 4c 24 04              LEA ECX,[ESP + 0x4]
00464fed  c7 84 24 20 01 00 00 ff ff ff ff MOV dword ptr [ESP + 0x120],0xffffffff
00464ff8  e8 b3 89 fe ff           CALL 0x0044d9b0
00464ffd  8b 8c 24 18 01 00 00     MOV ECX,dword ptr [ESP + 0x118]
00465004  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
0046500b  81 c4 24 01 00 00        ADD ESP,0x124
00465011  c2 08 00                 RET 0x8
