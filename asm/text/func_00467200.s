; FUN_00467200 @ 0x00467200, 206 bytes
00467200  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
00467206  6a ff                    PUSH -0x1
00467208  68 db 14 4b 00           PUSH 0x4b14db
0046720d  50                       PUSH EAX
0046720e  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
00467215  81 ec 18 01 00 00        SUB ESP,0x118
0046721b  53                       PUSH EBX
0046721c  56                       PUSH ESI
0046721d  8b b4 24 30 01 00 00     MOV ESI,dword ptr [ESP + 0x130]
00467224  66 81 fe 00 08           CMP SI,0x800
00467229  8b d9                    MOV EBX,ECX
0046722b  0f 83 84 00 00 00        JNC 0x004672b5
00467231  57                       PUSH EDI
00467232  0f b7 fe                 MOVZX EDI,SI
00467235  8b 04 bb                 MOV EAX,dword ptr [EBX + EDI*0x4]
00467238  85 c0                    TEST EAX,EAX
0046723a  74 78                    JZ 0x004672b4
0046723c  8d 4c 24 10              LEA ECX,[ESP + 0x10]
00467240  e8 5b 66 fe ff           CALL 0x0044d8a0
00467245  6a 01                    PUSH 0x1
00467247  6a 10                    PUSH 0x10
00467249  8d 44 24 14              LEA EAX,[ESP + 0x14]
0046724d  50                       PUSH EAX
0046724e  8d 4c 24 1c              LEA ECX,[ESP + 0x1c]
00467252  c7 84 24 38 01 00 00 00 00 00 00 MOV dword ptr [ESP + 0x138],0x0
0046725d  89 74 24 18              MOV dword ptr [ESP + 0x18],ESI
00467261  e8 da 6c fe ff           CALL 0x0044df40
00467266  33 f6                    XOR ESI,ESI
00467268  69 ff e8 03 00 00        IMUL EDI,EDI,0x3e8
0046726e  8d bc 1f 00 60 00 00     LEA EDI,[EDI + EBX*0x1 + 0x6000]
00467275  80 3c 37 00              CMP byte ptr [EDI + ESI*0x1],0x0
00467279  74 1c                    JZ 0x00467297
0046727b  6a 02                    PUSH 0x2
0046727d  56                       PUSH ESI
0046727e  8d 4c 24 18              LEA ECX,[ESP + 0x18]
00467282  51                       PUSH ECX
00467283  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
00467289  68 24 b3 4b 00           PUSH 0x4bb324
0046728e  e8 7d c9 02 00           CALL 0x00493c10
00467293  c6 04 37 00              MOV byte ptr [EDI + ESI*0x1],0x0
00467297  46                       INC ESI
00467298  81 fe e8 03 00 00        CMP ESI,0x3e8
0046729e  7c d5                    JL 0x00467275
004672a0  8d 4c 24 10              LEA ECX,[ESP + 0x10]
004672a4  c7 84 24 2c 01 00 00 ff ff ff ff MOV dword ptr [ESP + 0x12c],0xffffffff
004672af  e8 fc 66 fe ff           CALL 0x0044d9b0
004672b4  5f                       POP EDI
004672b5  8b 8c 24 20 01 00 00     MOV ECX,dword ptr [ESP + 0x120]
004672bc  5e                       POP ESI
004672bd  5b                       POP EBX
004672be  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
004672c5  81 c4 24 01 00 00        ADD ESP,0x124
004672cb  c2 04 00                 RET 0x4
