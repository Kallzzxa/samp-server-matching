; FUN_00471210 @ 0x00471210, 200 bytes
00471210  6a ff                    PUSH -0x1
00471212  68 db 15 4b 00           PUSH 0x4b15db
00471217  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
0047121d  50                       PUSH EAX
0047121e  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
00471225  81 ec 14 01 00 00        SUB ESP,0x114
0047122b  8d 0c 24                 LEA ECX,[ESP]
0047122e  e8 6d c6 fd ff           CALL 0x0044d8a0
00471233  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
00471239  8b 41 08                 MOV EAX,dword ptr [ECX + 0x8]
0047123c  85 c0                    TEST EAX,EAX
0047123e  c7 84 24 1c 01 00 00 00 00 00 00 MOV dword ptr [ESP + 0x11c],0x0
00471249  74 63                    JZ 0x004712ae
0047124b  8b 94 24 28 01 00 00     MOV EDX,dword ptr [ESP + 0x128]
00471252  66 8b 52 04              MOV DX,word ptr [EDX + 0x4]
00471256  66 81 fa e8 03           CMP DX,0x3e8
0047125b  73 51                    JNC 0x004712ae
0047125d  56                       PUSH ESI
0047125e  0f b7 f2                 MOVZX ESI,DX
00471261  57                       PUSH EDI
00471262  8b bc b0 e4 4d 02 00     MOV EDI,dword ptr [EAX + ESI*0x4 + 0x24de4]
00471269  85 ff                    TEST EDI,EDI
0047126b  5f                       POP EDI
0047126c  5e                       POP ESI
0047126d  74 3f                    JZ 0x004712ae
0047126f  6a 02                    PUSH 0x2
00471271  52                       PUSH EDX
00471272  8d 44 24 08              LEA EAX,[ESP + 0x8]
00471276  50                       PUSH EAX
00471277  68 f4 e4 4b 00           PUSH 0x4be4f4
0047127c  e8 8f 29 02 00           CALL 0x00493c10
00471281  8d 0c 24                 LEA ECX,[ESP]
00471284  c7 84 24 1c 01 00 00 ff ff ff ff MOV dword ptr [ESP + 0x11c],0xffffffff
0047128f  e8 1c c7 fd ff           CALL 0x0044d9b0
00471294  b8 01 00 00 00           MOV EAX,0x1
00471299  8b 8c 24 14 01 00 00     MOV ECX,dword ptr [ESP + 0x114]
004712a0  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
004712a7  81 c4 20 01 00 00        ADD ESP,0x120
004712ad  c3                       RET
004712ae  8d 0c 24                 LEA ECX,[ESP]
004712b1  c7 84 24 1c 01 00 00 ff ff ff ff MOV dword ptr [ESP + 0x11c],0xffffffff
004712bc  e8 ef c6 fd ff           CALL 0x0044d9b0
004712c1  8b 8c 24 14 01 00 00     MOV ECX,dword ptr [ESP + 0x114]
004712c8  33 c0                    XOR EAX,EAX
004712ca  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
004712d1  81 c4 20 01 00 00        ADD ESP,0x120
004712d7  c3                       RET
