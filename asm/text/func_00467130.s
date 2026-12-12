; FUN_00467130 @ 0x00467130, 205 bytes
00467130  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
00467136  6a ff                    PUSH -0x1
00467138  68 db 14 4b 00           PUSH 0x4b14db
0046713d  50                       PUSH EAX
0046713e  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
00467145  81 ec 18 01 00 00        SUB ESP,0x118
0046714b  53                       PUSH EBX
0046714c  8b 9c 24 30 01 00 00     MOV EBX,dword ptr [ESP + 0x130]
00467153  66 81 fb 00 08           CMP BX,0x800
00467158  57                       PUSH EDI
00467159  8b f9                    MOV EDI,ECX
0046715b  0f 83 83 00 00 00        JNC 0x004671e4
00467161  56                       PUSH ESI
00467162  0f b7 f3                 MOVZX ESI,BX
00467165  8b 04 b7                 MOV EAX,dword ptr [EDI + ESI*0x4]
00467168  85 c0                    TEST EAX,EAX
0046716a  74 77                    JZ 0x004671e3
0046716c  8d 4c 24 10              LEA ECX,[ESP + 0x10]
00467170  e8 2b 67 fe ff           CALL 0x0044d8a0
00467175  6a 01                    PUSH 0x1
00467177  6a 10                    PUSH 0x10
00467179  8d 44 24 14              LEA EAX,[ESP + 0x14]
0046717d  50                       PUSH EAX
0046717e  8d 4c 24 1c              LEA ECX,[ESP + 0x1c]
00467182  c7 84 24 38 01 00 00 00 00 00 00 MOV dword ptr [ESP + 0x138],0x0
0046718d  89 5c 24 18              MOV dword ptr [ESP + 0x18],EBX
00467191  e8 aa 6d fe ff           CALL 0x0044df40
00467196  69 f6 e8 03 00 00        IMUL ESI,ESI,0x3e8
0046719c  8b 84 24 34 01 00 00     MOV EAX,dword ptr [ESP + 0x134]
004671a3  0f b7 c8                 MOVZX ECX,AX
004671a6  03 f7                    ADD ESI,EDI
004671a8  8d b4 31 00 60 00 00     LEA ESI,[ECX + ESI*0x1 + 0x6000]
004671af  80 3e 00                 CMP byte ptr [ESI],0x0
004671b2  74 18                    JZ 0x004671cc
004671b4  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
004671ba  6a 02                    PUSH 0x2
004671bc  50                       PUSH EAX
004671bd  8d 54 24 18              LEA EDX,[ESP + 0x18]
004671c1  52                       PUSH EDX
004671c2  68 24 b3 4b 00           PUSH 0x4bb324
004671c7  e8 44 ca 02 00           CALL 0x00493c10
004671cc  8d 4c 24 10              LEA ECX,[ESP + 0x10]
004671d0  c6 06 00                 MOV byte ptr [ESI],0x0
004671d3  c7 84 24 2c 01 00 00 ff ff ff ff MOV dword ptr [ESP + 0x12c],0xffffffff
004671de  e8 cd 67 fe ff           CALL 0x0044d9b0
004671e3  5e                       POP ESI
004671e4  8b 8c 24 20 01 00 00     MOV ECX,dword ptr [ESP + 0x120]
004671eb  5f                       POP EDI
004671ec  5b                       POP EBX
004671ed  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
004671f4  81 c4 24 01 00 00        ADD ESP,0x124
004671fa  c2 08 00                 RET 0x8
