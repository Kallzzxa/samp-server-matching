; FUN_00488360 @ 0x00488360, 309 bytes
00488360  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
00488366  6a ff                    PUSH -0x1
00488368  68 7b 18 4b 00           PUSH 0x4b187b
0048836d  50                       PUSH EAX
0048836e  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
00488375  81 ec 1c 01 00 00        SUB ESP,0x11c
0048837b  56                       PUSH ESI
0048837c  8b f1                    MOV ESI,ECX
0048837e  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
00488381  85 c0                    TEST EAX,EAX
00488383  0f 85 f4 00 00 00        JNZ 0x0048847d
00488389  57                       PUSH EDI
0048838a  8b bc 24 40 01 00 00     MOV EDI,dword ptr [ESP + 0x140]
00488391  85 ff                    TEST EDI,EDI
00488393  75 0c                    JNZ 0x004883a1
00488395  8b ce                    MOV ECX,ESI
00488397  e8 04 fe ff ff           CALL 0x004881a0
0048839c  e9 db 00 00 00           JMP 0x0048847c
004883a1  8b 84 24 3c 01 00 00     MOV EAX,dword ptr [ESP + 0x13c]
004883a8  68 a0 25 4b 00           PUSH 0x4b25a0
004883ad  50                       PUSH EAX
004883ae  e8 36 78 01 00           CALL 0x0049fbe9
004883b3  83 c4 08                 ADD ESP,0x8
004883b6  85 c0                    TEST EAX,EAX
004883b8  89 46 04                 MOV dword ptr [ESI + 0x4],EAX
004883bb  74 d8                    JZ 0x00488395
004883bd  8d 4c 24 10              LEA ECX,[ESP + 0x10]
004883c1  e8 da 54 fc ff           CALL 0x0044d8a0
004883c6  6a 01                    PUSH 0x1
004883c8  6a 08                    PUSH 0x8
004883ca  8d 4c 24 10              LEA ECX,[ESP + 0x10]
004883ce  51                       PUSH ECX
004883cf  8d 4c 24 1c              LEA ECX,[ESP + 0x1c]
004883d3  c7 84 24 38 01 00 00 00 00 00 00 MOV dword ptr [ESP + 0x138],0x0
004883de  c6 44 24 14 05           MOV byte ptr [ESP + 0x14],0x5
004883e3  e8 58 5b fc ff           CALL 0x0044df40
004883e8  8a 94 24 34 01 00 00     MOV DL,byte ptr [ESP + 0x134]
004883ef  6a 01                    PUSH 0x1
004883f1  6a 08                    PUSH 0x8
004883f3  8d 44 24 10              LEA EAX,[ESP + 0x10]
004883f7  50                       PUSH EAX
004883f8  8d 4c 24 1c              LEA ECX,[ESP + 0x1c]
004883fc  88 54 24 14              MOV byte ptr [ESP + 0x14],DL
00488400  e8 3b 5b fc ff           CALL 0x0044df40
00488405  8b 8c 24 38 01 00 00     MOV ECX,dword ptr [ESP + 0x138]
0048840c  6a 01                    PUSH 0x1
0048840e  6a 20                    PUSH 0x20
00488410  8d 54 24 14              LEA EDX,[ESP + 0x14]
00488414  89 4c 24 14              MOV dword ptr [ESP + 0x14],ECX
00488418  52                       PUSH EDX
00488419  8d 4c 24 1c              LEA ECX,[ESP + 0x1c]
0048841d  e8 1e 5b fc ff           CALL 0x0044df40
00488422  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
00488428  85 c9                    TEST ECX,ECX
0048842a  74 18                    JZ 0x00488444
0048842c  33 c0                    XOR EAX,EAX
0048842e  66 8b 46 11              MOV AX,word ptr [ESI + 0x11]
00488432  6a 05                    PUSH 0x5
00488434  8d 54 24 14              LEA EDX,[ESP + 0x14]
00488438  50                       PUSH EAX
00488439  52                       PUSH EDX
0048843a  68 9c ef 4b 00           PUSH 0x4bef9c
0048843f  e8 cc b7 00 00           CALL 0x00493c10
00488444  c1 ef 0c                 SHR EDI,0xc
00488447  8d 4c 24 10              LEA ECX,[ESP + 0x10]
0048844b  c7 06 01 00 00 00        MOV dword ptr [ESI],0x1
00488451  c6 46 08 02              MOV byte ptr [ESI + 0x8],0x2
00488455  c7 46 17 00 00 00 00     MOV dword ptr [ESI + 0x17],0x0
0048845c  c7 86 24 10 00 00 00 00 00 00 MOV dword ptr [ESI + 0x1024],0x0
00488466  89 be 20 10 00 00        MOV dword ptr [ESI + 0x1020],EDI
0048846c  c7 84 24 2c 01 00 00 ff ff ff ff MOV dword ptr [ESP + 0x12c],0xffffffff
00488477  e8 34 55 fc ff           CALL 0x0044d9b0
0048847c  5f                       POP EDI
0048847d  8b 8c 24 20 01 00 00     MOV ECX,dword ptr [ESP + 0x120]
00488484  5e                       POP ESI
00488485  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
0048848c  81 c4 28 01 00 00        ADD ESP,0x128
00488492  c2 10 00                 RET 0x10
