; FUN_00467b60 @ 0x00467b60, 150 bytes
00467b60  6a ff                    PUSH -0x1
00467b62  68 4b 15 4b 00           PUSH 0x4b154b
00467b67  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
00467b6d  50                       PUSH EAX
00467b6e  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
00467b75  81 ec 18 01 00 00        SUB ESP,0x118
00467b7b  8d 4c 24 04              LEA ECX,[ESP + 0x4]
00467b7f  e8 1c 5d fe ff           CALL 0x0044d8a0
00467b84  8b 84 24 28 01 00 00     MOV EAX,dword ptr [ESP + 0x128]
00467b8b  6a 01                    PUSH 0x1
00467b8d  6a 10                    PUSH 0x10
00467b8f  8d 4c 24 08              LEA ECX,[ESP + 0x8]
00467b93  51                       PUSH ECX
00467b94  8d 4c 24 10              LEA ECX,[ESP + 0x10]
00467b98  c7 84 24 2c 01 00 00 00 00 00 00 MOV dword ptr [ESP + 0x12c],0x0
00467ba3  89 44 24 0c              MOV dword ptr [ESP + 0xc],EAX
00467ba7  e8 94 63 fe ff           CALL 0x0044df40
00467bac  8b 94 24 2c 01 00 00     MOV EDX,dword ptr [ESP + 0x12c]
00467bb3  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
00467bb9  6a 02                    PUSH 0x2
00467bbb  52                       PUSH EDX
00467bbc  8d 44 24 0c              LEA EAX,[ESP + 0xc]
00467bc0  50                       PUSH EAX
00467bc1  68 40 b3 4b 00           PUSH 0x4bb340
00467bc6  e8 45 c0 02 00           CALL 0x00493c10
00467bcb  8d 4c 24 04              LEA ECX,[ESP + 0x4]
00467bcf  c7 84 24 20 01 00 00 ff ff ff ff MOV dword ptr [ESP + 0x120],0xffffffff
00467bda  e8 d1 5d fe ff           CALL 0x0044d9b0
00467bdf  8b 8c 24 18 01 00 00     MOV ECX,dword ptr [ESP + 0x118]
00467be6  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
00467bed  81 c4 24 01 00 00        ADD ESP,0x124
00467bf3  c2 08 00                 RET 0x8
