; FUN_004667d0 @ 0x004667d0, 173 bytes
004667d0  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
004667d6  6a ff                    PUSH -0x1
004667d8  68 bb 14 4b 00           PUSH 0x4b14bb
004667dd  50                       PUSH EAX
004667de  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
004667e5  81 ec 18 01 00 00        SUB ESP,0x118
004667eb  56                       PUSH ESI
004667ec  8b b4 24 2c 01 00 00     MOV ESI,dword ptr [ESP + 0x12c]
004667f3  66 81 fe e8 03           CMP SI,0x3e8
004667f8  73 6b                    JNC 0x00466865
004667fa  0f b7 c6                 MOVZX EAX,SI
004667fd  8b 84 81 84 5d 02 00     MOV EAX,dword ptr [ECX + EAX*0x4 + 0x25d84]
00466804  85 c0                    TEST EAX,EAX
00466806  74 5d                    JZ 0x00466865
00466808  8d 4c 24 08              LEA ECX,[ESP + 0x8]
0046680c  e8 8f 70 fe ff           CALL 0x0044d8a0
00466811  6a 01                    PUSH 0x1
00466813  6a 10                    PUSH 0x10
00466815  8d 4c 24 0c              LEA ECX,[ESP + 0xc]
00466819  51                       PUSH ECX
0046681a  8d 4c 24 14              LEA ECX,[ESP + 0x14]
0046681e  c7 84 24 30 01 00 00 00 00 00 00 MOV dword ptr [ESP + 0x130],0x0
00466829  89 74 24 10              MOV dword ptr [ESP + 0x10],ESI
0046682d  e8 0e 77 fe ff           CALL 0x0044df40
00466832  8b 94 24 30 01 00 00     MOV EDX,dword ptr [ESP + 0x130]
00466839  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
0046683f  6a 02                    PUSH 0x2
00466841  52                       PUSH EDX
00466842  8d 44 24 10              LEA EAX,[ESP + 0x10]
00466846  50                       PUSH EAX
00466847  68 1c b3 4b 00           PUSH 0x4bb31c
0046684c  e8 bf d3 02 00           CALL 0x00493c10
00466851  8d 4c 24 08              LEA ECX,[ESP + 0x8]
00466855  c7 84 24 24 01 00 00 ff ff ff ff MOV dword ptr [ESP + 0x124],0xffffffff
00466860  e8 4b 71 fe ff           CALL 0x0044d9b0
00466865  8b 8c 24 1c 01 00 00     MOV ECX,dword ptr [ESP + 0x11c]
0046686c  5e                       POP ESI
0046686d  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
00466874  81 c4 24 01 00 00        ADD ESP,0x124
0046687a  c2 08 00                 RET 0x8
