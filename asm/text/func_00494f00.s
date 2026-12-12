; FUN_00494f00 @ 0x00494f00, 201 bytes
00494f00  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
00494f06  6a ff                    PUSH -0x1
00494f08  68 8b 1b 4b 00           PUSH 0x4b1b8b
00494f0d  50                       PUSH EAX
00494f0e  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
00494f15  81 ec 38 01 00 00        SUB ESP,0x138
00494f1b  56                       PUSH ESI
00494f1c  8b f1                    MOV ESI,ECX
00494f1e  8b 8c 24 4c 01 00 00     MOV ECX,dword ptr [ESP + 0x14c]
00494f25  66 8b 01                 MOV AX,word ptr [ECX]
00494f28  66 3d e8 03              CMP AX,0x3e8
00494f2c  8b 56 08                 MOV EDX,dword ptr [ESI + 0x8]
00494f2f  57                       PUSH EDI
00494f30  72 04                    JC 0x00494f36
00494f32  33 ff                    XOR EDI,EDI
00494f34  eb 0a                    JMP 0x00494f40
00494f36  0f b7 c0                 MOVZX EAX,AX
00494f39  8b bc 82 84 5d 02 00     MOV EDI,dword ptr [EDX + EAX*0x4 + 0x25d84]
00494f40  8b 51 08                 MOV EDX,dword ptr [ECX + 0x8]
00494f43  8b 41 10                 MOV EAX,dword ptr [ECX + 0x10]
00494f46  6a 00                    PUSH 0x0
00494f48  52                       PUSH EDX
00494f49  50                       PUSH EAX
00494f4a  8d 4c 24 38              LEA ECX,[ESP + 0x38]
00494f4e  e8 dd 89 fb ff           CALL 0x0044d930
00494f53  8b 76 5e                 MOV ESI,dword ptr [ESI + 0x5e]
00494f56  83 fe 01                 CMP ESI,0x1
00494f59  c7 84 24 48 01 00 00 00 00 00 00 MOV dword ptr [ESP + 0x148],0x0
00494f64  75 36                    JNZ 0x00494f9c
00494f66  56                       PUSH ESI
00494f67  6a 08                    PUSH 0x8
00494f69  8d 4c 24 13              LEA ECX,[ESP + 0x13]
00494f6d  51                       PUSH ECX
00494f6e  8d 4c 24 38              LEA ECX,[ESP + 0x38]
00494f72  c6 44 24 17 00           MOV byte ptr [ESP + 0x17],0x0
00494f77  e8 f4 8a fb ff           CALL 0x0044da70
00494f7c  6a 1f                    PUSH 0x1f
00494f7e  8d 54 24 10              LEA EDX,[ESP + 0x10]
00494f82  52                       PUSH EDX
00494f83  8d 4c 24 34              LEA ECX,[ESP + 0x34]
00494f87  e8 74 8e fb ff           CALL 0x0044de00
00494f8c  85 ff                    TEST EDI,EDI
00494f8e  74 0c                    JZ 0x00494f9c
00494f90  8d 44 24 0c              LEA EAX,[ESP + 0xc]
00494f94  50                       PUSH EAX
00494f95  8b cf                    MOV ECX,EDI
00494f97  e8 64 e7 fe ff           CALL 0x00483700
00494f9c  8d 4c 24 2c              LEA ECX,[ESP + 0x2c]
00494fa0  c7 84 24 48 01 00 00 ff ff ff ff MOV dword ptr [ESP + 0x148],0xffffffff
00494fab  e8 00 8a fb ff           CALL 0x0044d9b0
00494fb0  8b 8c 24 40 01 00 00     MOV ECX,dword ptr [ESP + 0x140]
00494fb7  5f                       POP EDI
00494fb8  5e                       POP ESI
00494fb9  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
00494fc0  81 c4 44 01 00 00        ADD ESP,0x144
00494fc6  c2 04 00                 RET 0x4
