; FUN_00485eb0 @ 0x00485eb0, 344 bytes
00485eb0  6a ff                    PUSH -0x1
00485eb2  68 3b 18 4b 00           PUSH 0x4b183b
00485eb7  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
00485ebd  50                       PUSH EAX
00485ebe  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
00485ec5  81 ec 18 01 00 00        SUB ESP,0x118
00485ecb  53                       PUSH EBX
00485ecc  55                       PUSH EBP
00485ecd  56                       PUSH ESI
00485ece  57                       PUSH EDI
00485ecf  8b bc 24 3c 01 00 00     MOV EDI,dword ptr [ESP + 0x13c]
00485ed6  33 c0                    XOR EAX,EAX
00485ed8  85 ff                    TEST EDI,EDI
00485eda  0f 95 c0                 SETNZ AL
00485edd  8b f1                    MOV ESI,ECX
00485edf  8d 4c 24 14              LEA ECX,[ESP + 0x14]
00485ee3  89 86 cb 2f 00 00        MOV dword ptr [ESI + 0x2fcb],EAX
00485ee9  e8 b2 79 fc ff           CALL 0x0044d8a0
00485eee  0f b7 9c 24 38 01 00 00  MOVZX EBX,word ptr [ESP + 0x138]
00485ef6  33 c9                    XOR ECX,ECX
00485ef8  66 8b 8e 53 2d 00 00     MOV CX,word ptr [ESI + 0x2d53]
00485eff  6a 01                    PUSH 0x1
00485f01  6a 10                    PUSH 0x10
00485f03  8d 54 24 18              LEA EDX,[ESP + 0x18]
00485f07  52                       PUSH EDX
00485f08  c7 84 24 3c 01 00 00 00 00 00 00 MOV dword ptr [ESP + 0x13c],0x0
00485f13  89 4c 24 1c              MOV dword ptr [ESP + 0x1c],ECX
00485f17  8d 4c 24 20              LEA ECX,[ESP + 0x20]
00485f1b  e8 20 80 fc ff           CALL 0x0044df40
00485f20  6a 01                    PUSH 0x1
00485f22  6a 20                    PUSH 0x20
00485f24  8d 44 24 18              LEA EAX,[ESP + 0x18]
00485f28  50                       PUSH EAX
00485f29  8d 4c 24 20              LEA ECX,[ESP + 0x20]
00485f2d  c7 44 24 1c 04 00 00 00  MOV dword ptr [ESP + 0x1c],0x4
00485f35  e8 06 80 fc ff           CALL 0x0044df40
00485f3a  6a 01                    PUSH 0x1
00485f3c  6a 20                    PUSH 0x20
00485f3e  8d 4c 24 18              LEA ECX,[ESP + 0x18]
00485f42  51                       PUSH ECX
00485f43  8d 4c 24 20              LEA ECX,[ESP + 0x20]
00485f47  89 5c 24 1c              MOV dword ptr [ESP + 0x1c],EBX
00485f4b  e8 f0 7f fc ff           CALL 0x0044df40
00485f50  6a 01                    PUSH 0x1
00485f52  6a 20                    PUSH 0x20
00485f54  8d 54 24 18              LEA EDX,[ESP + 0x18]
00485f58  52                       PUSH EDX
00485f59  8d 4c 24 20              LEA ECX,[ESP + 0x20]
00485f5d  89 7c 24 1c              MOV dword ptr [ESP + 0x1c],EDI
00485f61  e8 da 7f fc ff           CALL 0x0044df40
00485f66  8b 9c 24 40 01 00 00     MOV EBX,dword ptr [ESP + 0x140]
00485f6d  6a 01                    PUSH 0x1
00485f6f  6a 20                    PUSH 0x20
00485f71  8d 44 24 18              LEA EAX,[ESP + 0x18]
00485f75  50                       PUSH EAX
00485f76  8d 4c 24 20              LEA ECX,[ESP + 0x20]
00485f7a  89 5c 24 1c              MOV dword ptr [ESP + 0x1c],EBX
00485f7e  e8 bd 7f fc ff           CALL 0x0044df40
00485f83  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
00485f89  8b 41 04                 MOV EAX,dword ptr [ECX + 0x4]
00485f8c  85 c0                    TEST EAX,EAX
00485f8e  8b 29                    MOV EBP,dword ptr [ECX]
00485f90  74 2c                    JZ 0x00485fbe
00485f92  85 ed                    TEST EBP,EBP
00485f94  74 28                    JZ 0x00485fbe
00485f96  0f b7 8e 53 2d 00 00     MOVZX ECX,word ptr [ESI + 0x2d53]
00485f9d  53                       PUSH EBX
00485f9e  57                       PUSH EDI
00485f9f  51                       PUSH ECX
00485fa0  8b c8                    MOV ECX,EAX
00485fa2  e8 f9 5c fe ff           CALL 0x0046bca0
00485fa7  0f b7 96 53 2d 00 00     MOVZX EDX,word ptr [ESI + 0x2d53]
00485fae  53                       PUSH EBX
00485faf  57                       PUSH EDI
00485fb0  52                       PUSH EDX
00485fb1  8b cd                    MOV ECX,EBP
00485fb3  e8 78 89 fe ff           CALL 0x0046e930
00485fb8  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
00485fbe  33 c0                    XOR EAX,EAX
00485fc0  66 8b 86 53 2d 00 00     MOV AX,word ptr [ESI + 0x2d53]
00485fc7  6a 02                    PUSH 0x2
00485fc9  8d 54 24 18              LEA EDX,[ESP + 0x18]
00485fcd  50                       PUSH EAX
00485fce  52                       PUSH EDX
00485fcf  68 6c ef 4b 00           PUSH 0x4bef6c
00485fd4  e8 67 da 00 00           CALL 0x00493a40
00485fd9  8d 4c 24 14              LEA ECX,[ESP + 0x14]
00485fdd  c7 84 24 30 01 00 00 ff ff ff ff MOV dword ptr [ESP + 0x130],0xffffffff
00485fe8  e8 c3 79 fc ff           CALL 0x0044d9b0
00485fed  8b 8c 24 28 01 00 00     MOV ECX,dword ptr [ESP + 0x128]
00485ff4  5f                       POP EDI
00485ff5  5e                       POP ESI
00485ff6  5d                       POP EBP
00485ff7  5b                       POP EBX
00485ff8  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
00485fff  81 c4 24 01 00 00        ADD ESP,0x124
00486005  c2 0c 00                 RET 0xc
