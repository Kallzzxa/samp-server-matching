; FUN_00489d10 @ 0x00489d10, 240 bytes
00489d10  6a ff                    PUSH -0x1
00489d12  68 bb 18 4b 00           PUSH 0x4b18bb
00489d17  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
00489d1d  50                       PUSH EAX
00489d1e  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
00489d25  81 ec 18 01 00 00        SUB ESP,0x118
00489d2b  56                       PUSH ESI
00489d2c  8b f1                    MOV ESI,ECX
00489d2e  8d 4c 24 08              LEA ECX,[ESP + 0x8]
00489d32  e8 69 3b fc ff           CALL 0x0044d8a0
00489d37  33 c0                    XOR EAX,EAX
00489d39  66 8b 46 64              MOV AX,word ptr [ESI + 0x64]
00489d3d  6a 01                    PUSH 0x1
00489d3f  6a 10                    PUSH 0x10
00489d41  8d 4c 24 0c              LEA ECX,[ESP + 0xc]
00489d45  51                       PUSH ECX
00489d46  8d 4c 24 14              LEA ECX,[ESP + 0x14]
00489d4a  c7 84 24 30 01 00 00 00 00 00 00 MOV dword ptr [ESP + 0x130],0x0
00489d55  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
00489d59  e8 e2 41 fc ff           CALL 0x0044df40
00489d5e  8b 94 24 30 01 00 00     MOV EDX,dword ptr [ESP + 0x130]
00489d65  6a 01                    PUSH 0x1
00489d67  6a 20                    PUSH 0x20
00489d69  8d 44 24 0c              LEA EAX,[ESP + 0xc]
00489d6d  50                       PUSH EAX
00489d6e  8d 4c 24 14              LEA ECX,[ESP + 0x14]
00489d72  89 54 24 10              MOV dword ptr [ESP + 0x10],EDX
00489d76  e8 c5 41 fc ff           CALL 0x0044df40
00489d7b  8b 8c 24 34 01 00 00     MOV ECX,dword ptr [ESP + 0x134]
00489d82  6a 01                    PUSH 0x1
00489d84  6a 20                    PUSH 0x20
00489d86  8d 54 24 0c              LEA EDX,[ESP + 0xc]
00489d8a  89 4c 24 0c              MOV dword ptr [ESP + 0xc],ECX
00489d8e  52                       PUSH EDX
00489d8f  8d 4c 24 14              LEA ECX,[ESP + 0x14]
00489d93  e8 a8 41 fc ff           CALL 0x0044df40
00489d98  8b 84 24 38 01 00 00     MOV EAX,dword ptr [ESP + 0x138]
00489d9f  6a 01                    PUSH 0x1
00489da1  6a 20                    PUSH 0x20
00489da3  8d 4c 24 0c              LEA ECX,[ESP + 0xc]
00489da7  51                       PUSH ECX
00489da8  8d 4c 24 14              LEA ECX,[ESP + 0x14]
00489dac  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
00489db0  e8 8b 41 fc ff           CALL 0x0044df40
00489db5  8b 94 24 2c 01 00 00     MOV EDX,dword ptr [ESP + 0x12c]
00489dbc  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
00489dc2  6a 02                    PUSH 0x2
00489dc4  52                       PUSH EDX
00489dc5  8d 44 24 10              LEA EAX,[ESP + 0x10]
00489dc9  50                       PUSH EAX
00489dca  68 30 f1 4b 00           PUSH 0x4bf130
00489dcf  e8 3c 9e 00 00           CALL 0x00493c10
00489dd4  8d 4c 24 08              LEA ECX,[ESP + 0x8]
00489dd8  c7 84 24 24 01 00 00 ff ff ff ff MOV dword ptr [ESP + 0x124],0xffffffff
00489de3  e8 c8 3b fc ff           CALL 0x0044d9b0
00489de8  8b 8c 24 1c 01 00 00     MOV ECX,dword ptr [ESP + 0x11c]
00489def  5e                       POP ESI
00489df0  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
00489df7  81 c4 24 01 00 00        ADD ESP,0x124
00489dfd  c2 10 00                 RET 0x10
