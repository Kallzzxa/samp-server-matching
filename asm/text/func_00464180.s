; FUN_00464180 @ 0x00464180, 130 bytes
00464180  a1 38 c4 4f 00           MOV EAX,[0x004fc438]
00464185  56                       PUSH ESI
00464186  8b 74 24 08              MOV ESI,dword ptr [ESP + 0x8]
0046418a  66 81 fe 00 04           CMP SI,0x400
0046418f  57                       PUSH EDI
00464190  8b 78 0c                 MOV EDI,dword ptr [EAX + 0xc]
00464193  73 66                    JNC 0x004641fb
00464195  0f b7 c6                 MOVZX EAX,SI
00464198  8b 14 81                 MOV EDX,dword ptr [ECX + EAX*0x4]
0046419b  85 d2                    TEST EDX,EDX
0046419d  74 5c                    JZ 0x004641fb
0046419f  85 ff                    TEST EDI,EDI
004641a1  74 58                    JZ 0x004641fb
004641a3  66 8b 54 24 10           MOV DX,word ptr [ESP + 0x10]
004641a8  66 81 fa d0 07           CMP DX,0x7d0
004641ad  73 4c                    JNC 0x004641fb
004641af  53                       PUSH EBX
004641b0  0f b7 da                 MOVZX EBX,DX
004641b3  55                       PUSH EBP
004641b4  8b ac 9f 14 20 00 00     MOV EBP,dword ptr [EDI + EBX*0x4 + 0x2014]
004641bb  85 ed                    TEST EBP,EBP
004641bd  5d                       POP EBP
004641be  5b                       POP EBX
004641bf  74 3a                    JZ 0x004641fb
004641c1  6b c0 21                 IMUL EAX,EAX,0x21
004641c4  03 c1                    ADD EAX,ECX
004641c6  66 89 90 1f 10 00 00     MOV word ptr [EAX + 0x101f],DX
004641cd  8b 54 24 14              MOV EDX,dword ptr [ESP + 0x14]
004641d1  89 90 08 10 00 00        MOV dword ptr [EAX + 0x1008],EDX
004641d7  8b 54 24 18              MOV EDX,dword ptr [ESP + 0x18]
004641db  89 90 0c 10 00 00        MOV dword ptr [EAX + 0x100c],EDX
004641e1  8b 54 24 1c              MOV EDX,dword ptr [ESP + 0x1c]
004641e5  56                       PUSH ESI
004641e6  89 90 10 10 00 00        MOV dword ptr [EAX + 0x1010],EDX
004641ec  e8 ff fd ff ff           CALL 0x00463ff0
004641f1  5f                       POP EDI
004641f2  b8 01 00 00 00           MOV EAX,0x1
004641f7  5e                       POP ESI
004641f8  c2 14 00                 RET 0x14
004641fb  5f                       POP EDI
004641fc  33 c0                    XOR EAX,EAX
004641fe  5e                       POP ESI
004641ff  c2 14 00                 RET 0x14
