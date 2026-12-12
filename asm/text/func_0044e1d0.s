; FUN_0044e1d0 @ 0x0044e1d0, 197 bytes
0044e1d0  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
0044e1d6  6a ff                    PUSH -0x1
0044e1d8  68 8b 0c 4b 00           PUSH 0x4b0c8b
0044e1dd  50                       PUSH EAX
0044e1de  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
0044e1e5  81 ec 14 01 00 00        SUB ESP,0x114
0044e1eb  53                       PUSH EBX
0044e1ec  57                       PUSH EDI
0044e1ed  8b bc 24 30 01 00 00     MOV EDI,dword ptr [ESP + 0x130]
0044e1f4  85 ff                    TEST EDI,EDI
0044e1f6  8b d9                    MOV EBX,ECX
0044e1f8  0f 86 7e 00 00 00        JBE 0x0044e27c
0044e1fe  8b 8c 24 2c 01 00 00     MOV ECX,dword ptr [ESP + 0x12c]
0044e205  56                       PUSH ESI
0044e206  6a 00                    PUSH 0x0
0044e208  8d 47 07                 LEA EAX,[EDI + 0x7]
0044e20b  c1 e8 03                 SHR EAX,0x3
0044e20e  50                       PUSH EAX
0044e20f  51                       PUSH ECX
0044e210  8d 4c 24 18              LEA ECX,[ESP + 0x18]
0044e214  e8 17 f7 ff ff           CALL 0x0044d930
0044e219  85 ff                    TEST EDI,EDI
0044e21b  8b 33                    MOV ESI,dword ptr [EBX]
0044e21d  c7 84 24 28 01 00 00 00 00 00 00 MOV dword ptr [ESP + 0x128],0x0
0044e228  76 3d                    JBE 0x0044e267
0044e22a  55                       PUSH EBP
0044e22b  8b ac 24 3c 01 00 00     MOV EBP,dword ptr [ESP + 0x13c]
0044e232  8d 4c 24 10              LEA ECX,[ESP + 0x10]
0044e236  e8 b5 f7 ff ff           CALL 0x0044d9f0
0044e23b  84 c0                    TEST AL,AL
0044e23d  75 05                    JNZ 0x0044e244
0044e23f  8b 76 08                 MOV ESI,dword ptr [ESI + 0x8]
0044e242  eb 03                    JMP 0x0044e247
0044e244  8b 76 0c                 MOV ESI,dword ptr [ESI + 0xc]
0044e247  8b 46 08                 MOV EAX,dword ptr [ESI + 0x8]
0044e24a  85 c0                    TEST EAX,EAX
0044e24c  75 15                    JNZ 0x0044e263
0044e24e  8b 46 0c                 MOV EAX,dword ptr [ESI + 0xc]
0044e251  85 c0                    TEST EAX,EAX
0044e253  75 0e                    JNZ 0x0044e263
0044e255  6a 01                    PUSH 0x1
0044e257  6a 08                    PUSH 0x8
0044e259  56                       PUSH ESI
0044e25a  8b cd                    MOV ECX,EBP
0044e25c  e8 df fc ff ff           CALL 0x0044df40
0044e261  8b 33                    MOV ESI,dword ptr [EBX]
0044e263  4f                       DEC EDI
0044e264  75 cc                    JNZ 0x0044e232
0044e266  5d                       POP EBP
0044e267  8d 4c 24 0c              LEA ECX,[ESP + 0xc]
0044e26b  c7 84 24 28 01 00 00 ff ff ff ff MOV dword ptr [ESP + 0x128],0xffffffff
0044e276  e8 35 f7 ff ff           CALL 0x0044d9b0
0044e27b  5e                       POP ESI
0044e27c  8b 8c 24 1c 01 00 00     MOV ECX,dword ptr [ESP + 0x11c]
0044e283  5f                       POP EDI
0044e284  5b                       POP EBX
0044e285  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
0044e28c  81 c4 20 01 00 00        ADD ESP,0x120
0044e292  c2 0c 00                 RET 0xc
