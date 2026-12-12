; FUN_00464880 @ 0x00464880, 173 bytes
00464880  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
00464886  6a ff                    PUSH -0x1
00464888  68 cb 13 4b 00           PUSH 0x4b13cb
0046488d  50                       PUSH EAX
0046488e  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
00464895  81 ec 18 01 00 00        SUB ESP,0x118
0046489b  56                       PUSH ESI
0046489c  8b b4 24 2c 01 00 00     MOV ESI,dword ptr [ESP + 0x12c]
004648a3  66 81 fe e8 03           CMP SI,0x3e8
004648a8  73 6b                    JNC 0x00464915
004648aa  0f b7 c6                 MOVZX EAX,SI
004648ad  8b 84 81 a0 0f 00 00     MOV EAX,dword ptr [ECX + EAX*0x4 + 0xfa0]
004648b4  85 c0                    TEST EAX,EAX
004648b6  74 5d                    JZ 0x00464915
004648b8  8d 4c 24 08              LEA ECX,[ESP + 0x8]
004648bc  e8 df 8f fe ff           CALL 0x0044d8a0
004648c1  6a 01                    PUSH 0x1
004648c3  6a 10                    PUSH 0x10
004648c5  8d 4c 24 0c              LEA ECX,[ESP + 0xc]
004648c9  51                       PUSH ECX
004648ca  8d 4c 24 14              LEA ECX,[ESP + 0x14]
004648ce  c7 84 24 30 01 00 00 00 00 00 00 MOV dword ptr [ESP + 0x130],0x0
004648d9  89 74 24 10              MOV dword ptr [ESP + 0x10],ESI
004648dd  e8 5e 96 fe ff           CALL 0x0044df40
004648e2  8b 94 24 30 01 00 00     MOV EDX,dword ptr [ESP + 0x130]
004648e9  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
004648ef  6a 02                    PUSH 0x2
004648f1  52                       PUSH EDX
004648f2  8d 44 24 10              LEA EAX,[ESP + 0x10]
004648f6  50                       PUSH EAX
004648f7  68 4c b2 4b 00           PUSH 0x4bb24c
004648fc  e8 0f f3 02 00           CALL 0x00493c10
00464901  8d 4c 24 08              LEA ECX,[ESP + 0x8]
00464905  c7 84 24 24 01 00 00 ff ff ff ff MOV dword ptr [ESP + 0x124],0xffffffff
00464910  e8 9b 90 fe ff           CALL 0x0044d9b0
00464915  8b 8c 24 1c 01 00 00     MOV ECX,dword ptr [ESP + 0x11c]
0046491c  5e                       POP ESI
0046491d  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
00464924  81 c4 24 01 00 00        ADD ESP,0x124
0046492a  c2 08 00                 RET 0x8
