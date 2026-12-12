; FUN_00464bd0 @ 0x00464bd0, 326 bytes
00464bd0  6a ff                    PUSH -0x1
00464bd2  68 eb 13 4b 00           PUSH 0x4b13eb
00464bd7  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
00464bdd  50                       PUSH EAX
00464bde  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
00464be5  81 ec 18 01 00 00        SUB ESP,0x118
00464beb  56                       PUSH ESI
00464bec  8b f1                    MOV ESI,ECX
00464bee  57                       PUSH EDI
00464bef  8d 4c 24 0c              LEA ECX,[ESP + 0xc]
00464bf3  e8 a8 8c fe ff           CALL 0x0044d8a0
00464bf8  8b bc 24 30 01 00 00     MOV EDI,dword ptr [ESP + 0x130]
00464bff  6a 01                    PUSH 0x1
00464c01  6a 10                    PUSH 0x10
00464c03  8d 44 24 10              LEA EAX,[ESP + 0x10]
00464c07  50                       PUSH EAX
00464c08  8d 4c 24 18              LEA ECX,[ESP + 0x18]
00464c0c  c7 84 24 34 01 00 00 00 00 00 00 MOV dword ptr [ESP + 0x134],0x0
00464c17  89 7c 24 14              MOV dword ptr [ESP + 0x14],EDI
00464c1b  e8 20 93 fe ff           CALL 0x0044df40
00464c20  0f b7 cf                 MOVZX ECX,DI
00464c23  c1 e1 04                 SHL ECX,0x4
00464c26  8b 14 0e                 MOV EDX,dword ptr [ESI + ECX*0x1]
00464c29  6a 01                    PUSH 0x1
00464c2b  03 f1                    ADD ESI,ECX
00464c2d  6a 20                    PUSH 0x20
00464c2f  8d 44 24 10              LEA EAX,[ESP + 0x10]
00464c33  50                       PUSH EAX
00464c34  8d 4c 24 18              LEA ECX,[ESP + 0x18]
00464c38  89 54 24 14              MOV dword ptr [ESP + 0x14],EDX
00464c3c  e8 ff 92 fe ff           CALL 0x0044df40
00464c41  8b 4e 04                 MOV ECX,dword ptr [ESI + 0x4]
00464c44  6a 01                    PUSH 0x1
00464c46  6a 20                    PUSH 0x20
00464c48  8d 54 24 10              LEA EDX,[ESP + 0x10]
00464c4c  89 4c 24 10              MOV dword ptr [ESP + 0x10],ECX
00464c50  52                       PUSH EDX
00464c51  8d 4c 24 18              LEA ECX,[ESP + 0x18]
00464c55  e8 e6 92 fe ff           CALL 0x0044df40
00464c5a  8b 46 08                 MOV EAX,dword ptr [ESI + 0x8]
00464c5d  6a 01                    PUSH 0x1
00464c5f  6a 20                    PUSH 0x20
00464c61  8d 4c 24 10              LEA ECX,[ESP + 0x10]
00464c65  51                       PUSH ECX
00464c66  8d 4c 24 18              LEA ECX,[ESP + 0x18]
00464c6a  89 44 24 14              MOV dword ptr [ESP + 0x14],EAX
00464c6e  e8 cd 92 fe ff           CALL 0x0044df40
00464c73  8b 56 0c                 MOV EDX,dword ptr [ESI + 0xc]
00464c76  6a 01                    PUSH 0x1
00464c78  6a 20                    PUSH 0x20
00464c7a  8d 44 24 10              LEA EAX,[ESP + 0x10]
00464c7e  50                       PUSH EAX
00464c7f  8d 4c 24 18              LEA ECX,[ESP + 0x18]
00464c83  89 54 24 14              MOV dword ptr [ESP + 0x14],EDX
00464c87  e8 b4 92 fe ff           CALL 0x0044df40
00464c8c  8b 84 24 34 01 00 00     MOV EAX,dword ptr [ESP + 0x134]
00464c93  8b c8                    MOV ECX,EAX
00464c95  8b d0                    MOV EDX,EAX
00464c97  c1 ea 10                 SHR EDX,0x10
00464c9a  81 e1 00 00 ff 00        AND ECX,0xff0000
00464ca0  0b ca                    OR ECX,EDX
00464ca2  8b d0                    MOV EDX,EAX
00464ca4  81 e2 00 ff 00 00        AND EDX,0xff00
00464caa  c1 e0 10                 SHL EAX,0x10
00464cad  0b d0                    OR EDX,EAX
00464caf  c1 e9 08                 SHR ECX,0x8
00464cb2  c1 e2 08                 SHL EDX,0x8
00464cb5  6a 01                    PUSH 0x1
00464cb7  0b ca                    OR ECX,EDX
00464cb9  6a 20                    PUSH 0x20
00464cbb  8d 44 24 10              LEA EAX,[ESP + 0x10]
00464cbf  89 4c 24 10              MOV dword ptr [ESP + 0x10],ECX
00464cc3  50                       PUSH EAX
00464cc4  8d 4c 24 18              LEA ECX,[ESP + 0x18]
00464cc8  e8 73 92 fe ff           CALL 0x0044df40
00464ccd  6a 02                    PUSH 0x2
00464ccf  68 ff ff 00 00           PUSH 0xffff
00464cd4  8d 4c 24 14              LEA ECX,[ESP + 0x14]
00464cd8  51                       PUSH ECX
00464cd9  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
00464cdf  68 54 b2 4b 00           PUSH 0x4bb254
00464ce4  e8 77 ec 02 00           CALL 0x00493960
00464ce9  8d 4c 24 0c              LEA ECX,[ESP + 0xc]
00464ced  c7 84 24 28 01 00 00 ff ff ff ff MOV dword ptr [ESP + 0x128],0xffffffff
00464cf8  e8 b3 8c fe ff           CALL 0x0044d9b0
00464cfd  5f                       POP EDI
00464cfe  8b 8c 24 1c 01 00 00     MOV ECX,dword ptr [ESP + 0x11c]
00464d05  5e                       POP ESI
00464d06  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
00464d0d  81 c4 24 01 00 00        ADD ESP,0x124
00464d13  c2 08 00                 RET 0x8
