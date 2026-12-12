; FUN_00464a80 @ 0x00464a80, 329 bytes
00464a80  6a ff                    PUSH -0x1
00464a82  68 eb 13 4b 00           PUSH 0x4b13eb
00464a87  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
00464a8d  50                       PUSH EAX
00464a8e  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
00464a95  81 ec 18 01 00 00        SUB ESP,0x118
00464a9b  56                       PUSH ESI
00464a9c  8b f1                    MOV ESI,ECX
00464a9e  57                       PUSH EDI
00464a9f  8d 4c 24 0c              LEA ECX,[ESP + 0xc]
00464aa3  e8 f8 8d fe ff           CALL 0x0044d8a0
00464aa8  8b bc 24 34 01 00 00     MOV EDI,dword ptr [ESP + 0x134]
00464aaf  6a 01                    PUSH 0x1
00464ab1  6a 10                    PUSH 0x10
00464ab3  8d 44 24 10              LEA EAX,[ESP + 0x10]
00464ab7  50                       PUSH EAX
00464ab8  8d 4c 24 18              LEA ECX,[ESP + 0x18]
00464abc  c7 84 24 34 01 00 00 00 00 00 00 MOV dword ptr [ESP + 0x134],0x0
00464ac7  89 7c 24 14              MOV dword ptr [ESP + 0x14],EDI
00464acb  e8 70 94 fe ff           CALL 0x0044df40
00464ad0  0f b7 cf                 MOVZX ECX,DI
00464ad3  c1 e1 04                 SHL ECX,0x4
00464ad6  8b 14 0e                 MOV EDX,dword ptr [ESI + ECX*0x1]
00464ad9  6a 01                    PUSH 0x1
00464adb  03 f1                    ADD ESI,ECX
00464add  6a 20                    PUSH 0x20
00464adf  8d 44 24 10              LEA EAX,[ESP + 0x10]
00464ae3  50                       PUSH EAX
00464ae4  8d 4c 24 18              LEA ECX,[ESP + 0x18]
00464ae8  89 54 24 14              MOV dword ptr [ESP + 0x14],EDX
00464aec  e8 4f 94 fe ff           CALL 0x0044df40
00464af1  8b 4e 04                 MOV ECX,dword ptr [ESI + 0x4]
00464af4  6a 01                    PUSH 0x1
00464af6  6a 20                    PUSH 0x20
00464af8  8d 54 24 10              LEA EDX,[ESP + 0x10]
00464afc  89 4c 24 10              MOV dword ptr [ESP + 0x10],ECX
00464b00  52                       PUSH EDX
00464b01  8d 4c 24 18              LEA ECX,[ESP + 0x18]
00464b05  e8 36 94 fe ff           CALL 0x0044df40
00464b0a  8b 46 08                 MOV EAX,dword ptr [ESI + 0x8]
00464b0d  6a 01                    PUSH 0x1
00464b0f  6a 20                    PUSH 0x20
00464b11  8d 4c 24 10              LEA ECX,[ESP + 0x10]
00464b15  51                       PUSH ECX
00464b16  8d 4c 24 18              LEA ECX,[ESP + 0x18]
00464b1a  89 44 24 14              MOV dword ptr [ESP + 0x14],EAX
00464b1e  e8 1d 94 fe ff           CALL 0x0044df40
00464b23  8b 56 0c                 MOV EDX,dword ptr [ESI + 0xc]
00464b26  6a 01                    PUSH 0x1
00464b28  6a 20                    PUSH 0x20
00464b2a  8d 44 24 10              LEA EAX,[ESP + 0x10]
00464b2e  50                       PUSH EAX
00464b2f  8d 4c 24 18              LEA ECX,[ESP + 0x18]
00464b33  89 54 24 14              MOV dword ptr [ESP + 0x14],EDX
00464b37  e8 04 94 fe ff           CALL 0x0044df40
00464b3c  8b 84 24 38 01 00 00     MOV EAX,dword ptr [ESP + 0x138]
00464b43  8b c8                    MOV ECX,EAX
00464b45  8b d0                    MOV EDX,EAX
00464b47  c1 ea 10                 SHR EDX,0x10
00464b4a  81 e1 00 00 ff 00        AND ECX,0xff0000
00464b50  0b ca                    OR ECX,EDX
00464b52  8b d0                    MOV EDX,EAX
00464b54  81 e2 00 ff 00 00        AND EDX,0xff00
00464b5a  c1 e0 10                 SHL EAX,0x10
00464b5d  0b d0                    OR EDX,EAX
00464b5f  c1 e9 08                 SHR ECX,0x8
00464b62  c1 e2 08                 SHL EDX,0x8
00464b65  6a 01                    PUSH 0x1
00464b67  0b ca                    OR ECX,EDX
00464b69  6a 20                    PUSH 0x20
00464b6b  8d 44 24 10              LEA EAX,[ESP + 0x10]
00464b6f  89 4c 24 10              MOV dword ptr [ESP + 0x10],ECX
00464b73  50                       PUSH EAX
00464b74  8d 4c 24 18              LEA ECX,[ESP + 0x18]
00464b78  e8 c3 93 fe ff           CALL 0x0044df40
00464b7d  8b 8c 24 30 01 00 00     MOV ECX,dword ptr [ESP + 0x130]
00464b84  6a 02                    PUSH 0x2
00464b86  51                       PUSH ECX
00464b87  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
00464b8d  8d 54 24 14              LEA EDX,[ESP + 0x14]
00464b91  52                       PUSH EDX
00464b92  68 54 b2 4b 00           PUSH 0x4bb254
00464b97  e8 74 f0 02 00           CALL 0x00493c10
00464b9c  8d 4c 24 0c              LEA ECX,[ESP + 0xc]
00464ba0  c7 84 24 28 01 00 00 ff ff ff ff MOV dword ptr [ESP + 0x128],0xffffffff
00464bab  e8 00 8e fe ff           CALL 0x0044d9b0
00464bb0  8b 8c 24 20 01 00 00     MOV ECX,dword ptr [ESP + 0x120]
00464bb7  5f                       POP EDI
00464bb8  5e                       POP ESI
00464bb9  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
00464bc0  81 c4 24 01 00 00        ADD ESP,0x124
00464bc6  c2 0c 00                 RET 0xc
