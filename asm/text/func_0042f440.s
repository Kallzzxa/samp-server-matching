; FUN_0042f440 @ 0x0042f440, 73 bytes
0042f440  83 ec 08                 SUB ESP,0x8
0042f443  56                       PUSH ESI
0042f444  8b 74 24 10              MOV ESI,dword ptr [ESP + 0x10]
0042f448  6a 00                    PUSH 0x0
0042f44a  56                       PUSH ESI
0042f44b  e8 50 60 fe ff           CALL 0x004154a0
0042f450  83 c4 08                 ADD ESP,0x8
0042f453  85 c0                    TEST EAX,EAX
0042f455  74 2d                    JZ 0x0042f484
0042f457  8b 48 14                 MOV ECX,dword ptr [EAX + 0x14]
0042f45a  85 c9                    TEST ECX,ECX
0042f45c  8b 50 10                 MOV EDX,dword ptr [EAX + 0x10]
0042f45f  89 54 24 04              MOV dword ptr [ESP + 0x4],EDX
0042f463  89 4c 24 08              MOV dword ptr [ESP + 0x8],ECX
0042f467  7c 1b                    JL 0x0042f484
0042f469  7f 04                    JG 0x0042f46f
0042f46b  85 d2                    TEST EDX,EDX
0042f46d  76 15                    JBE 0x0042f484
0042f46f  df 6c 24 04              FILD qword ptr [ESP + 0x4]
0042f473  83 ec 08                 SUB ESP,0x8
0042f476  dc 38                    FDIVR double ptr [EAX]
0042f478  dd 1c 24                 FSTP double ptr [ESP]
0042f47b  56                       PUSH ESI
0042f47c  e8 cf f4 ff ff           CALL 0x0042e950
0042f481  83 c4 0c                 ADD ESP,0xc
0042f484  5e                       POP ESI
0042f485  83 c4 08                 ADD ESP,0x8
0042f488  c3                       RET
