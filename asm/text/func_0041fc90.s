; FUN_0041fc90 @ 0x0041fc90, 130 bytes
0041fc90  83 ec 08                 SUB ESP,0x8
0041fc93  56                       PUSH ESI
0041fc94  8b f0                    MOV ESI,EAX
0041fc96  66 8b 46 1c              MOV AX,word ptr [ESI + 0x1c]
0041fc9a  0f b7 c8                 MOVZX ECX,AX
0041fc9d  f6 c1 04                 TEST CL,0x4
0041fca0  74 0a                    JZ 0x0041fcac
0041fca2  8b 06                    MOV EAX,dword ptr [ESI]
0041fca4  8b 56 04                 MOV EDX,dword ptr [ESI + 0x4]
0041fca7  5e                       POP ESI
0041fca8  83 c4 08                 ADD ESP,0x8
0041fcab  c3                       RET
0041fcac  f6 c1 08                 TEST CL,0x8
0041fcaf  74 16                    JZ 0x0041fcc7
0041fcb1  dd 46 08                 FLD double ptr [ESI + 0x8]
0041fcb4  83 ec 08                 SUB ESP,0x8
0041fcb7  dd 1c 24                 FSTP double ptr [ESP]
0041fcba  e8 c1 d5 fe ff           CALL 0x0040d280
0041fcbf  83 c4 08                 ADD ESP,0x8
0041fcc2  5e                       POP ESI
0041fcc3  83 c4 08                 ADD ESP,0x8
0041fcc6  c3                       RET
0041fcc7  f6 c1 12                 TEST CL,0x12
0041fcca  74 3d                    JZ 0x0041fd09
0041fccc  83 c8 02                 OR EAX,0x2
0041fccf  66 89 46 1c              MOV word ptr [ESI + 0x1c],AX
0041fcd3  b9 01 00 00 00           MOV ECX,0x1
0041fcd8  8b c6                    MOV EAX,ESI
0041fcda  e8 11 ff ff ff           CALL 0x0041fbf0
0041fcdf  85 c0                    TEST EAX,EAX
0041fce1  75 26                    JNZ 0x0041fd09
0041fce3  e8 c8 4f ff ff           CALL 0x00414cb0
0041fce8  85 c0                    TEST EAX,EAX
0041fcea  75 1d                    JNZ 0x0041fd09
0041fcec  8d 44 24 04              LEA EAX,[ESP + 0x4]
0041fcf0  50                       PUSH EAX
0041fcf1  8b 46 14                 MOV EAX,dword ptr [ESI + 0x14]
0041fcf4  e8 27 8d fe ff           CALL 0x00408a20
0041fcf9  8b 44 24 08              MOV EAX,dword ptr [ESP + 0x8]
0041fcfd  8b 54 24 0c              MOV EDX,dword ptr [ESP + 0xc]
0041fd01  83 c4 04                 ADD ESP,0x4
0041fd04  5e                       POP ESI
0041fd05  83 c4 08                 ADD ESP,0x8
0041fd08  c3                       RET
0041fd09  33 c0                    XOR EAX,EAX
0041fd0b  33 d2                    XOR EDX,EDX
0041fd0d  5e                       POP ESI
0041fd0e  83 c4 08                 ADD ESP,0x8
0041fd11  c3                       RET
