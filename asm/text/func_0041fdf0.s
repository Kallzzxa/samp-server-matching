; FUN_0041fdf0 @ 0x0041fdf0, 102 bytes
0041fdf0  56                       PUSH ESI
0041fdf1  b9 01 00 00 00           MOV ECX,0x1
0041fdf6  8b f0                    MOV ESI,EAX
0041fdf8  e8 f3 fd ff ff           CALL 0x0041fbf0
0041fdfd  85 c0                    TEST EAX,EAX
0041fdff  75 53                    JNZ 0x0041fe54
0041fe01  e8 aa 4e ff ff           CALL 0x00414cb0
0041fe06  85 c0                    TEST EAX,EAX
0041fe08  75 4a                    JNZ 0x0041fe54
0041fe0a  8b 46 14                 MOV EAX,dword ptr [ESI + 0x14]
0041fe0d  56                       PUSH ESI
0041fe0e  e8 0d 8c fe ff           CALL 0x00408a20
0041fe13  83 c4 04                 ADD ESP,0x4
0041fe16  85 c0                    TEST EAX,EAX
0041fe18  74 16                    JZ 0x0041fe30
0041fe1a  33 c0                    XOR EAX,EAX
0041fe1c  66 8b 46 1c              MOV AX,word ptr [ESI + 0x1c]
0041fe20  25 04 bf 00 00           AND EAX,0xbf04
0041fe25  83 c8 04                 OR EAX,0x4
0041fe28  66 89 46 1c              MOV word ptr [ESI + 0x1c],AX
0041fe2c  33 c0                    XOR EAX,EAX
0041fe2e  5e                       POP ESI
0041fe2f  c3                       RET
0041fe30  8b c6                    MOV EAX,ESI
0041fe32  e8 e9 fe ff ff           CALL 0x0041fd20
0041fe37  dd 5e 08                 FSTP double ptr [ESI + 0x8]
0041fe3a  33 c9                    XOR ECX,ECX
0041fe3c  66 8b 4e 1c              MOV CX,word ptr [ESI + 0x1c]
0041fe40  81 e1 08 bf 00 00        AND ECX,0xbf08
0041fe46  83 c9 08                 OR ECX,0x8
0041fe49  66 89 4e 1c              MOV word ptr [ESI + 0x1c],CX
0041fe4d  e8 7e d4 fe ff           CALL 0x0040d2d0
0041fe52  33 c0                    XOR EAX,EAX
0041fe54  5e                       POP ESI
0041fe55  c3                       RET
