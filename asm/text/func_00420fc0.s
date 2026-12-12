; FUN_00420fc0 @ 0x00420fc0, 165 bytes
00420fc0  57                       PUSH EDI
00420fc1  8b 7c 24 10              MOV EDI,dword ptr [ESP + 0x10]
00420fc5  8b 07                    MOV EAX,dword ptr [EDI]
00420fc7  50                       PUSH EAX
00420fc8  e8 d3 cd fe ff           CALL 0x0040dda0
00420fcd  83 c4 04                 ADD ESP,0x4
00420fd0  83 f8 05                 CMP EAX,0x5
00420fd3  0f 84 8a 00 00 00        JZ 0x00421063
00420fd9  53                       PUSH EBX
00420fda  56                       PUSH ESI
00420fdb  8b 74 24 10              MOV ESI,dword ptr [ESP + 0x10]
00420fdf  6a 1c                    PUSH 0x1c
00420fe1  56                       PUSH ESI
00420fe2  e8 b9 44 ff ff           CALL 0x004154a0
00420fe7  8b d8                    MOV EBX,EAX
00420fe9  83 c4 08                 ADD ESP,0x8
00420fec  85 db                    TEST EBX,EBX
00420fee  74 71                    JZ 0x00421061
00420ff0  56                       PUSH ESI
00420ff1  e8 2a ce fe ff           CALL 0x0040de20
00420ff6  8a 53 19                 MOV DL,byte ptr [EBX + 0x19]
00420ff9  33 c9                    XOR ECX,ECX
00420ffb  83 c4 04                 ADD ESP,0x4
00420ffe  84 d2                    TEST DL,DL
00421000  0f 94 c1                 SETZ CL
00421003  c6 43 19 01              MOV byte ptr [EBX + 0x19],0x1
00421007  8b 50 48                 MOV EDX,dword ptr [EAX + 0x48]
0042100a  89 53 14                 MOV dword ptr [EBX + 0x14],EDX
0042100d  85 c9                    TEST ECX,ECX
0042100f  75 34                    JNZ 0x00421045
00421011  83 7c 24 14 02           CMP dword ptr [ESP + 0x14],0x2
00421016  75 19                    JNZ 0x00421031
00421018  8b 47 04                 MOV EAX,dword ptr [EDI + 0x4]
0042101b  50                       PUSH EAX
0042101c  e8 8f ef ff ff           CALL 0x0041ffb0
00421021  8b 4f 04                 MOV ECX,dword ptr [EDI + 0x4]
00421024  51                       PUSH ECX
00421025  8b f0                    MOV ESI,EAX
00421027  e8 44 ef ff ff           CALL 0x0041ff70
0042102c  83 c4 08                 ADD ESP,0x8
0042102f  eb 0a                    JMP 0x0042103b
00421031  be 50 70 4b 00           MOV ESI,0x4b7050
00421036  b8 01 00 00 00           MOV EAX,0x1
0042103b  50                       PUSH EAX
0042103c  56                       PUSH ESI
0042103d  e8 ae 1a ff ff           CALL 0x00412af0
00421042  83 c4 08                 ADD ESP,0x8
00421045  8b 17                    MOV EDX,dword ptr [EDI]
00421047  52                       PUSH EDX
00421048  e8 63 ef ff ff           CALL 0x0041ffb0
0042104d  8b f0                    MOV ESI,EAX
0042104f  8b 07                    MOV EAX,dword ptr [EDI]
00421051  50                       PUSH EAX
00421052  e8 19 ef ff ff           CALL 0x0041ff70
00421057  50                       PUSH EAX
00421058  56                       PUSH ESI
00421059  e8 92 1a ff ff           CALL 0x00412af0
0042105e  83 c4 10                 ADD ESP,0x10
00421061  5e                       POP ESI
00421062  5b                       POP EBX
00421063  5f                       POP EDI
00421064  c3                       RET
