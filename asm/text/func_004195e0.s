; FUN_004195e0 @ 0x004195e0, 102 bytes
004195e0  8b 46 10                 MOV EAX,dword ptr [ESI + 0x10]
004195e3  85 c0                    TEST EAX,EAX
004195e5  74 5e                    JZ 0x00419645
004195e7  8b 4e 14                 MOV ECX,dword ptr [ESI + 0x14]
004195ea  48                       DEC EAX
004195eb  89 46 10                 MOV dword ptr [ESI + 0x10],EAX
004195ee  8b 46 28                 MOV EAX,dword ptr [ESI + 0x28]
004195f1  41                       INC ECX
004195f2  85 c0                    TEST EAX,EAX
004195f4  53                       PUSH EBX
004195f5  89 4e 14                 MOV dword ptr [ESI + 0x14],ECX
004195f8  74 12                    JZ 0x0041960c
004195fa  6a 01                    PUSH 0x1
004195fc  68 28 28 4b 00           PUSH 0x4b2828
00419601  8d 5e 1c                 LEA EBX,[ESI + 0x1c]
00419604  e8 e7 94 ff ff           CALL 0x00412af0
00419609  83 c4 08                 ADD ESP,0x8
0041960c  85 ff                    TEST EDI,EDI
0041960e  74 0e                    JZ 0x0041961e
00419610  6a ff                    PUSH -0x1
00419612  57                       PUSH EDI
00419613  8d 5e 1c                 LEA EBX,[ESI + 0x1c]
00419616  e8 d5 94 ff ff           CALL 0x00412af0
0041961b  83 c4 08                 ADD ESP,0x8
0041961e  8b 4c 24 08              MOV ECX,dword ptr [ESP + 0x8]
00419622  8d 44 24 0c              LEA EAX,[ESP + 0xc]
00419626  50                       PUSH EAX
00419627  51                       PUSH ECX
00419628  8d 56 1c                 LEA EDX,[ESI + 0x1c]
0041962b  6a 01                    PUSH 0x1
0041962d  52                       PUSH EDX
0041962e  e8 bd e5 ff ff           CALL 0x00417bf0
00419633  8a 46 34                 MOV AL,byte ptr [ESI + 0x34]
00419636  83 c4 10                 ADD ESP,0x10
00419639  84 c0                    TEST AL,AL
0041963b  5b                       POP EBX
0041963c  74 07                    JZ 0x00419645
0041963e  c7 46 18 01 00 00 00     MOV dword ptr [ESI + 0x18],0x1
00419645  c3                       RET
