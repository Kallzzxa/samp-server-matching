; FUN_00464dc0 @ 0x00464dc0, 147 bytes
00464dc0  6a ff                    PUSH -0x1
00464dc2  68 eb 13 4b 00           PUSH 0x4b13eb
00464dc7  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
00464dcd  50                       PUSH EAX
00464dce  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
00464dd5  81 ec 18 01 00 00        SUB ESP,0x118
00464ddb  8d 4c 24 04              LEA ECX,[ESP + 0x4]
00464ddf  e8 bc 8a fe ff           CALL 0x0044d8a0
00464de4  8b 84 24 28 01 00 00     MOV EAX,dword ptr [ESP + 0x128]
00464deb  6a 01                    PUSH 0x1
00464ded  6a 10                    PUSH 0x10
00464def  8d 4c 24 08              LEA ECX,[ESP + 0x8]
00464df3  51                       PUSH ECX
00464df4  8d 4c 24 10              LEA ECX,[ESP + 0x10]
00464df8  c7 84 24 2c 01 00 00 00 00 00 00 MOV dword ptr [ESP + 0x12c],0x0
00464e03  89 44 24 0c              MOV dword ptr [ESP + 0xc],EAX
00464e07  e8 34 91 fe ff           CALL 0x0044df40
00464e0c  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
00464e12  6a 02                    PUSH 0x2
00464e14  68 ff ff 00 00           PUSH 0xffff
00464e19  8d 54 24 0c              LEA EDX,[ESP + 0xc]
00464e1d  52                       PUSH EDX
00464e1e  68 50 b2 4b 00           PUSH 0x4bb250
00464e23  e8 38 eb 02 00           CALL 0x00493960
00464e28  8d 4c 24 04              LEA ECX,[ESP + 0x4]
00464e2c  c7 84 24 20 01 00 00 ff ff ff ff MOV dword ptr [ESP + 0x120],0xffffffff
00464e37  e8 74 8b fe ff           CALL 0x0044d9b0
00464e3c  8b 8c 24 18 01 00 00     MOV ECX,dword ptr [ESP + 0x118]
00464e43  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
00464e4a  81 c4 24 01 00 00        ADD ESP,0x124
00464e50  c2 04 00                 RET 0x4
