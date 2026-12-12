; FUN_004651a0 @ 0x004651a0, 189 bytes
004651a0  6a ff                    PUSH -0x1
004651a2  68 0b 14 4b 00           PUSH 0x4b140b
004651a7  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
004651ad  50                       PUSH EAX
004651ae  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
004651b5  51                       PUSH ECX
004651b6  53                       PUSH EBX
004651b7  56                       PUSH ESI
004651b8  8b f1                    MOV ESI,ECX
004651ba  b3 01                    MOV BL,0x1
004651bc  8d 64 24 00              LEA ESP,[ESP]
004651c0  0f b6 c3                 MOVZX EAX,BL
004651c3  8b 8c 86 00 02 00 00     MOV ECX,dword ptr [ESI + EAX*0x4 + 0x200]
004651ca  85 c9                    TEST ECX,ECX
004651cc  74 07                    JZ 0x004651d5
004651ce  fe c3                    INC BL
004651d0  80 fb 80                 CMP BL,0x80
004651d3  72 eb                    JC 0x004651c0
004651d5  80 fb 80                 CMP BL,0x80
004651d8  74 6e                    JZ 0x00465248
004651da  68 54 13 00 00           PUSH 0x1354
004651df  e8 0d c1 03 00           CALL 0x004a12f1
004651e4  83 c4 04                 ADD ESP,0x4
004651e7  89 44 24 08              MOV dword ptr [ESP + 0x8],EAX
004651eb  85 c0                    TEST EAX,EAX
004651ed  c7 44 24 14 00 00 00 00  MOV dword ptr [ESP + 0x14],0x0
004651f5  74 51                    JZ 0x00465248
004651f7  8b 4c 24 30              MOV ECX,dword ptr [ESP + 0x30]
004651fb  8b 54 24 2c              MOV EDX,dword ptr [ESP + 0x2c]
004651ff  51                       PUSH ECX
00465200  8b 4c 24 2c              MOV ECX,dword ptr [ESP + 0x2c]
00465204  52                       PUSH EDX
00465205  8b 54 24 2c              MOV EDX,dword ptr [ESP + 0x2c]
00465209  51                       PUSH ECX
0046520a  8b 4c 24 2c              MOV ECX,dword ptr [ESP + 0x2c]
0046520e  52                       PUSH EDX
0046520f  8b 54 24 2c              MOV EDX,dword ptr [ESP + 0x2c]
00465213  51                       PUSH ECX
00465214  52                       PUSH EDX
00465215  8b c8                    MOV ECX,EAX
00465217  e8 74 dc 02 00           CALL 0x00492e90
0046521c  85 c0                    TEST EAX,EAX
0046521e  74 28                    JZ 0x00465248
00465220  0f b6 cb                 MOVZX ECX,BL
00465223  c7 84 8e 00 02 00 00 01 00 00 00 MOV dword ptr [ESI + ECX*0x4 + 0x200],0x1
0046522e  88 18                    MOV byte ptr [EAX],BL
00465230  89 04 8e                 MOV dword ptr [ESI + ECX*0x4],EAX
00465233  5e                       POP ESI
00465234  8a c3                    MOV AL,BL
00465236  5b                       POP EBX
00465237  8b 4c 24 04              MOV ECX,dword ptr [ESP + 0x4]
0046523b  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
00465242  83 c4 10                 ADD ESP,0x10
00465245  c2 18 00                 RET 0x18
00465248  8b 4c 24 0c              MOV ECX,dword ptr [ESP + 0xc]
0046524c  5e                       POP ESI
0046524d  0c ff                    OR AL,0xff
0046524f  5b                       POP EBX
00465250  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
00465257  83 c4 10                 ADD ESP,0x10
0046525a  c2 18 00                 RET 0x18
