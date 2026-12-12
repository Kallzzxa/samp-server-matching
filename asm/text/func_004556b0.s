; FUN_004556b0 @ 0x004556b0, 81 bytes
004556b0  56                       PUSH ESI
004556b1  8b f1                    MOV ESI,ECX
004556b3  68 3c ac 4c 00           PUSH 0x4cac3c
004556b8  8d 4c 24 0c              LEA ECX,[ESP + 0xc]
004556bc  e8 ff 97 ff ff           CALL 0x0044eec0
004556c1  84 c0                    TEST AL,AL
004556c3  74 0a                    JZ 0x004556cf
004556c5  8d 86 0c 08 00 00        LEA EAX,[ESI + 0x80c]
004556cb  5e                       POP ESI
004556cc  c2 08 00                 RET 0x8
004556cf  8b 4c 24 08              MOV ECX,dword ptr [ESP + 0x8]
004556d3  66 8b 54 24 0c           MOV DX,word ptr [ESP + 0xc]
004556d8  6a 01                    PUSH 0x1
004556da  6a 00                    PUSH 0x0
004556dc  83 ec 08                 SUB ESP,0x8
004556df  8b c4                    MOV EAX,ESP
004556e1  89 08                    MOV dword ptr [EAX],ECX
004556e3  8b ce                    MOV ECX,ESI
004556e5  66 89 50 04              MOV word ptr [EAX + 0x4],DX
004556e9  e8 62 e2 ff ff           CALL 0x00453950
004556ee  85 c0                    TEST EAX,EAX
004556f0  74 09                    JZ 0x004556fb
004556f2  05 b0 08 00 00           ADD EAX,0x8b0
004556f7  5e                       POP ESI
004556f8  c2 08 00                 RET 0x8
004556fb  33 c0                    XOR EAX,EAX
004556fd  5e                       POP ESI
004556fe  c2 08 00                 RET 0x8
