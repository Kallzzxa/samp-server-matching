; FUN_0048f8a0 @ 0x0048f8a0, 316 bytes
0048f8a0  6a ff                    PUSH -0x1
0048f8a2  68 1b 19 4b 00           PUSH 0x4b191b
0048f8a7  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
0048f8ad  50                       PUSH EAX
0048f8ae  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
0048f8b5  81 ec 1c 01 00 00        SUB ESP,0x11c
0048f8bb  53                       PUSH EBX
0048f8bc  56                       PUSH ESI
0048f8bd  57                       PUSH EDI
0048f8be  8b bc 24 38 01 00 00     MOV EDI,dword ptr [ESP + 0x138]
0048f8c5  6a 0f                    PUSH 0xf
0048f8c7  8d 4c 24 18              LEA ECX,[ESP + 0x18]
0048f8cb  c7 87 b0 0c 00 00 05 00 00 00 MOV dword ptr [EDI + 0xcb0],0x5
0048f8d5  e8 f6 df fb ff           CALL 0x0044d8d0
0048f8da  6a 01                    PUSH 0x1
0048f8dc  6a 08                    PUSH 0x8
0048f8de  8d 44 24 18              LEA EAX,[ESP + 0x18]
0048f8e2  50                       PUSH EAX
0048f8e3  8d 4c 24 20              LEA ECX,[ESP + 0x20]
0048f8e7  c7 84 24 3c 01 00 00 00 00 00 00 MOV dword ptr [ESP + 0x13c],0x0
0048f8f2  c6 44 24 1c 22           MOV byte ptr [ESP + 0x1c],0x22
0048f8f7  e8 44 e6 fb ff           CALL 0x0044df40
0048f8fc  8b 4f 01                 MOV ECX,dword ptr [EDI + 0x1]
0048f8ff  6a 01                    PUSH 0x1
0048f901  8d 77 01                 LEA ESI,[EDI + 0x1]
0048f904  6a 20                    PUSH 0x20
0048f906  8d 54 24 14              LEA EDX,[ESP + 0x14]
0048f90a  89 4c 24 14              MOV dword ptr [ESP + 0x14],ECX
0048f90e  52                       PUSH EDX
0048f90f  8d 4c 24 20              LEA ECX,[ESP + 0x20]
0048f913  e8 28 e6 fb ff           CALL 0x0044df40
0048f918  33 c0                    XOR EAX,EAX
0048f91a  66 8b 47 05              MOV AX,word ptr [EDI + 0x5]
0048f91e  6a 01                    PUSH 0x1
0048f920  6a 10                    PUSH 0x10
0048f922  8d 4c 24 14              LEA ECX,[ESP + 0x14]
0048f926  51                       PUSH ECX
0048f927  8d 4c 24 20              LEA ECX,[ESP + 0x20]
0048f92b  89 44 24 18              MOV dword ptr [ESP + 0x18],EAX
0048f92f  e8 0c e6 fb ff           CALL 0x0044df40
0048f934  8b 0d 8c c1 51 00        MOV ECX,dword ptr [0x0051c18c]
0048f93a  8b 11                    MOV EDX,dword ptr [ECX]
0048f93c  83 ec 08                 SUB ESP,0x8
0048f93f  8b c6                    MOV EAX,ESI
0048f941  8b 18                    MOV EBX,dword ptr [EAX]
0048f943  66 8b 40 04              MOV AX,word ptr [EAX + 0x4]
0048f947  8b fc                    MOV EDI,ESP
0048f949  89 1f                    MOV dword ptr [EDI],EBX
0048f94b  66 89 47 04              MOV word ptr [EDI + 0x4],AX
0048f94f  ff 92 e4 00 00 00        CALL dword ptr [EDX + 0xe4]
0048f955  6a 01                    PUSH 0x1
0048f957  6a 10                    PUSH 0x10
0048f959  8d 4c 24 14              LEA ECX,[ESP + 0x14]
0048f95d  51                       PUSH ECX
0048f95e  8d 4c 24 20              LEA ECX,[ESP + 0x20]
0048f962  89 44 24 18              MOV dword ptr [ESP + 0x18],EAX
0048f966  e8 d5 e5 fb ff           CALL 0x0044df40
0048f96b  8b 15 70 c4 4f 00        MOV EDX,dword ptr [0x004fc470]
0048f971  6a 01                    PUSH 0x1
0048f973  6a 20                    PUSH 0x20
0048f975  8d 44 24 14              LEA EAX,[ESP + 0x14]
0048f979  50                       PUSH EAX
0048f97a  8d 4c 24 20              LEA ECX,[ESP + 0x20]
0048f97e  89 54 24 18              MOV dword ptr [ESP + 0x18],EDX
0048f982  e8 b9 e5 fb ff           CALL 0x0044df40
0048f987  8b 3e                    MOV EDI,dword ptr [ESI]
0048f989  66 8b 76 04              MOV SI,word ptr [ESI + 0x4]
0048f98d  8b 0d 8c c1 51 00        MOV ECX,dword ptr [0x0051c18c]
0048f993  8b 11                    MOV EDX,dword ptr [ECX]
0048f995  6a 00                    PUSH 0x0
0048f997  83 ec 08                 SUB ESP,0x8
0048f99a  8b c4                    MOV EAX,ESP
0048f99c  6a 00                    PUSH 0x0
0048f99e  89 38                    MOV dword ptr [EAX],EDI
0048f9a0  6a 08                    PUSH 0x8
0048f9a2  66 89 70 04              MOV word ptr [EAX + 0x4],SI
0048f9a6  6a 00                    PUSH 0x0
0048f9a8  8d 44 24 2c              LEA EAX,[ESP + 0x2c]
0048f9ac  50                       PUSH EAX
0048f9ad  ff 52 24                 CALL dword ptr [EDX + 0x24]
0048f9b0  8d 4c 24 14              LEA ECX,[ESP + 0x14]
0048f9b4  c7 84 24 30 01 00 00 ff ff ff ff MOV dword ptr [ESP + 0x130],0xffffffff
0048f9bf  e8 ec df fb ff           CALL 0x0044d9b0
0048f9c4  8b 8c 24 28 01 00 00     MOV ECX,dword ptr [ESP + 0x128]
0048f9cb  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
0048f9d2  5f                       POP EDI
0048f9d3  5e                       POP ESI
0048f9d4  5b                       POP EBX
0048f9d5  81 c4 28 01 00 00        ADD ESP,0x128
0048f9db  c3                       RET
