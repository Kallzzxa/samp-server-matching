; FUN_00491ce0 @ 0x00491ce0, 132 bytes
00491ce0  6a ff                    PUSH -0x1
00491ce2  68 d8 19 4b 00           PUSH 0x4b19d8
00491ce7  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
00491ced  50                       PUSH EAX
00491cee  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
00491cf5  51                       PUSH ECX
00491cf6  56                       PUSH ESI
00491cf7  8b f1                    MOV ESI,ECX
00491cf9  57                       PUSH EDI
00491cfa  89 74 24 08              MOV dword ptr [ESP + 0x8],ESI
00491cfe  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
00491d01  8b 48 04                 MOV ECX,dword ptr [EAX + 0x4]
00491d04  51                       PUSH ECX
00491d05  33 ff                    XOR EDI,EDI
00491d07  8b ce                    MOV ECX,ESI
00491d09  89 7c 24 18              MOV dword ptr [ESP + 0x18],EDI
00491d0d  e8 8e f6 ff ff           CALL 0x004913a0
00491d12  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
00491d15  89 40 04                 MOV dword ptr [EAX + 0x4],EAX
00491d18  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
00491d1b  89 7e 08                 MOV dword ptr [ESI + 0x8],EDI
00491d1e  89 00                    MOV dword ptr [EAX],EAX
00491d20  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
00491d23  89 40 08                 MOV dword ptr [EAX + 0x8],EAX
00491d26  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
00491d29  8b 08                    MOV ECX,dword ptr [EAX]
00491d2b  50                       PUSH EAX
00491d2c  51                       PUSH ECX
00491d2d  8d 54 24 10              LEA EDX,[ESP + 0x10]
00491d31  52                       PUSH EDX
00491d32  8b ce                    MOV ECX,ESI
00491d34  c7 44 24 20 ff ff ff ff  MOV dword ptr [ESP + 0x20],0xffffffff
00491d3c  e8 af fc ff ff           CALL 0x004919f0
00491d41  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
00491d44  50                       PUSH EAX
00491d45  e8 1e f6 00 00           CALL 0x004a1368
00491d4a  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
00491d4e  83 c4 04                 ADD ESP,0x4
00491d51  89 7e 04                 MOV dword ptr [ESI + 0x4],EDI
00491d54  89 7e 08                 MOV dword ptr [ESI + 0x8],EDI
00491d57  5f                       POP EDI
00491d58  5e                       POP ESI
00491d59  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
00491d60  83 c4 10                 ADD ESP,0x10
00491d63  c3                       RET
