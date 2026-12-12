; FUN_00464e60 @ 0x00464e60, 215 bytes
00464e60  6a ff                    PUSH -0x1
00464e62  68 eb 13 4b 00           PUSH 0x4b13eb
00464e67  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
00464e6d  50                       PUSH EAX
00464e6e  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
00464e75  81 ec 18 01 00 00        SUB ESP,0x118
00464e7b  8d 4c 24 04              LEA ECX,[ESP + 0x4]
00464e7f  e8 1c 8a fe ff           CALL 0x0044d8a0
00464e84  8b 84 24 2c 01 00 00     MOV EAX,dword ptr [ESP + 0x12c]
00464e8b  6a 01                    PUSH 0x1
00464e8d  6a 10                    PUSH 0x10
00464e8f  8d 4c 24 08              LEA ECX,[ESP + 0x8]
00464e93  51                       PUSH ECX
00464e94  8d 4c 24 10              LEA ECX,[ESP + 0x10]
00464e98  c7 84 24 2c 01 00 00 00 00 00 00 MOV dword ptr [ESP + 0x12c],0x0
00464ea3  89 44 24 0c              MOV dword ptr [ESP + 0xc],EAX
00464ea7  e8 94 90 fe ff           CALL 0x0044df40
00464eac  8b 84 24 30 01 00 00     MOV EAX,dword ptr [ESP + 0x130]
00464eb3  8b d0                    MOV EDX,EAX
00464eb5  81 e2 00 00 ff 00        AND EDX,0xff0000
00464ebb  8b c8                    MOV ECX,EAX
00464ebd  c1 e9 10                 SHR ECX,0x10
00464ec0  0b d1                    OR EDX,ECX
00464ec2  8b c8                    MOV ECX,EAX
00464ec4  81 e1 00 ff 00 00        AND ECX,0xff00
00464eca  c1 e0 10                 SHL EAX,0x10
00464ecd  0b c8                    OR ECX,EAX
00464ecf  c1 ea 08                 SHR EDX,0x8
00464ed2  c1 e1 08                 SHL ECX,0x8
00464ed5  0b d1                    OR EDX,ECX
00464ed7  6a 01                    PUSH 0x1
00464ed9  89 54 24 04              MOV dword ptr [ESP + 0x4],EDX
00464edd  6a 20                    PUSH 0x20
00464edf  8d 54 24 08              LEA EDX,[ESP + 0x8]
00464ee3  52                       PUSH EDX
00464ee4  8d 4c 24 10              LEA ECX,[ESP + 0x10]
00464ee8  e8 53 90 fe ff           CALL 0x0044df40
00464eed  8b 84 24 28 01 00 00     MOV EAX,dword ptr [ESP + 0x128]
00464ef4  6a 02                    PUSH 0x2
00464ef6  50                       PUSH EAX
00464ef7  8d 4c 24 0c              LEA ECX,[ESP + 0xc]
00464efb  51                       PUSH ECX
00464efc  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
00464f02  68 58 b2 4b 00           PUSH 0x4bb258
00464f07  e8 04 ed 02 00           CALL 0x00493c10
00464f0c  8d 4c 24 04              LEA ECX,[ESP + 0x4]
00464f10  c7 84 24 20 01 00 00 ff ff ff ff MOV dword ptr [ESP + 0x120],0xffffffff
00464f1b  e8 90 8a fe ff           CALL 0x0044d9b0
00464f20  8b 8c 24 18 01 00 00     MOV ECX,dword ptr [ESP + 0x118]
00464f27  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
00464f2e  81 c4 24 01 00 00        ADD ESP,0x124
00464f34  c2 0c 00                 RET 0xc
