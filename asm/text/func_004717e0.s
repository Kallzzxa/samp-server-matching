; FUN_004717e0 @ 0x004717e0, 195 bytes
004717e0  83 ec 0c                 SUB ESP,0xc
004717e3  53                       PUSH EBX
004717e4  55                       PUSH EBP
004717e5  56                       PUSH ESI
004717e6  8b 74 24 20              MOV ESI,dword ptr [ESP + 0x20]
004717ea  8b 6e 20                 MOV EBP,dword ptr [ESI + 0x20]
004717ed  83 fd ff                 CMP EBP,-0x1
004717f0  74 06                    JZ 0x004717f8
004717f2  69 ed e8 03 00 00        IMUL EBP,EBP,0x3e8
004717f8  8b 5e 04                 MOV EBX,dword ptr [ESI + 0x4]
004717fb  81 fb 1a 02 00 00        CMP EBX,0x21a
00471801  0f 84 86 00 00 00        JZ 0x0047188d
00471807  81 fb 19 02 00 00        CMP EBX,0x219
0047180d  74 7e                    JZ 0x0047188d
0047180f  8b 06                    MOV EAX,dword ptr [ESI]
00471811  8b 4e 0c                 MOV ECX,dword ptr [ESI + 0xc]
00471814  99                       CDQ
00471815  57                       PUSH EDI
00471816  83 e2 03                 AND EDX,0x3
00471819  03 c2                    ADD EAX,EDX
0047181b  8b 56 10                 MOV EDX,dword ptr [ESI + 0x10]
0047181e  8b f8                    MOV EDI,EAX
00471820  8b 46 08                 MOV EAX,dword ptr [ESI + 0x8]
00471823  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
00471827  a1 38 c4 4f 00           MOV EAX,[0x004fc438]
0047182c  55                       PUSH EBP
0047182d  89 54 24 1c              MOV dword ptr [ESP + 0x1c],EDX
00471831  8b 56 1c                 MOV EDX,dword ptr [ESI + 0x1c]
00471834  52                       PUSH EDX
00471835  8b 56 14                 MOV EDX,dword ptr [ESI + 0x14]
00471838  89 4c 24 1c              MOV dword ptr [ESP + 0x1c],ECX
0047183c  8b 48 0c                 MOV ECX,dword ptr [EAX + 0xc]
0047183f  8b 46 18                 MOV EAX,dword ptr [ESI + 0x18]
00471842  50                       PUSH EAX
00471843  52                       PUSH EDX
00471844  8d 44 24 20              LEA EAX,[ESP + 0x20]
00471848  50                       PUSH EAX
00471849  53                       PUSH EBX
0047184a  c1 ff 02                 SAR EDI,0x2
0047184d  e8 de 5c ff ff           CALL 0x00467530
00471852  8b d8                    MOV EBX,EAX
00471854  66 85 db                 TEST BX,BX
00471857  74 29                    JZ 0x00471882
00471859  66 81 fb ff ff           CMP BX,0xffff
0047185e  74 22                    JZ 0x00471882
00471860  83 ff 09                 CMP EDI,0x9
00471863  7c 1d                    JL 0x00471882
00471865  8b 46 24                 MOV EAX,dword ptr [ESI + 0x24]
00471868  85 c0                    TEST EAX,EAX
0047186a  74 16                    JZ 0x00471882
0047186c  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
00471872  8b 49 0c                 MOV ECX,dword ptr [ECX + 0xc]
00471875  53                       PUSH EBX
00471876  e8 f5 5b ff ff           CALL 0x00467470
0047187b  8b c8                    MOV ECX,EAX
0047187d  e8 de 81 01 00           CALL 0x00489a60
00471882  5f                       POP EDI
00471883  5e                       POP ESI
00471884  5d                       POP EBP
00471885  0f b7 c3                 MOVZX EAX,BX
00471888  5b                       POP EBX
00471889  83 c4 0c                 ADD ESP,0xc
0047188c  c3                       RET
0047188d  68 f8 e4 4b 00           PUSH 0x4be4f8
00471892  e8 09 07 02 00           CALL 0x00491fa0
00471897  83 c4 04                 ADD ESP,0x4
0047189a  5e                       POP ESI
0047189b  5d                       POP EBP
0047189c  33 c0                    XOR EAX,EAX
0047189e  5b                       POP EBX
0047189f  83 c4 0c                 ADD ESP,0xc
004718a2  c3                       RET
