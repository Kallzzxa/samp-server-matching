; FUN_00458060 @ 0x00458060, 394 bytes
00458060  83 ec 20                 SUB ESP,0x20
00458063  53                       PUSH EBX
00458064  55                       PUSH EBP
00458065  8b 6c 24 30              MOV EBP,dword ptr [ESP + 0x30]
00458069  56                       PUSH ESI
0045806a  57                       PUSH EDI
0045806b  8b 7c 24 34              MOV EDI,dword ptr [ESP + 0x34]
0045806f  8b f1                    MOV ESI,ECX
00458071  55                       PUSH EBP
00458072  57                       PUSH EDI
00458073  c6 86 80 00 00 00 01     MOV byte ptr [ESI + 0x80],0x1
0045807a  e8 71 8f ff ff           CALL 0x00450ff0
0045807f  83 c4 08                 ADD ESP,0x8
00458082  84 c0                    TEST AL,AL
00458084  8d 9e f4 00 00 00        LEA EBX,[ESI + 0xf4]
0045808a  74 39                    JZ 0x004580c5
0045808c  8b 0f                    MOV ECX,dword ptr [EDI]
0045808e  8b c3                    MOV EAX,EBX
00458090  89 08                    MOV dword ptr [EAX],ECX
00458092  8b 57 04                 MOV EDX,dword ptr [EDI + 0x4]
00458095  89 50 04                 MOV dword ptr [EAX + 0x4],EDX
00458098  8b 4f 08                 MOV ECX,dword ptr [EDI + 0x8]
0045809b  89 48 08                 MOV dword ptr [EAX + 0x8],ECX
0045809e  8b 57 0c                 MOV EDX,dword ptr [EDI + 0xc]
004580a1  89 50 0c                 MOV dword ptr [EAX + 0xc],EDX
004580a4  8b 4d 00                 MOV ECX,dword ptr [EBP]
004580a7  8d be c4 00 00 00        LEA EDI,[ESI + 0xc4]
004580ad  8b c7                    MOV EAX,EDI
004580af  89 08                    MOV dword ptr [EAX],ECX
004580b1  8b 55 04                 MOV EDX,dword ptr [EBP + 0x4]
004580b4  89 50 04                 MOV dword ptr [EAX + 0x4],EDX
004580b7  8b 4d 08                 MOV ECX,dword ptr [EBP + 0x8]
004580ba  89 48 08                 MOV dword ptr [EAX + 0x8],ECX
004580bd  8b 55 0c                 MOV EDX,dword ptr [EBP + 0xc]
004580c0  89 50 0c                 MOV dword ptr [EAX + 0xc],EDX
004580c3  eb 3b                    JMP 0x00458100
004580c5  8b 44 24 34              MOV EAX,dword ptr [ESP + 0x34]
004580c9  8b 10                    MOV EDX,dword ptr [EAX]
004580cb  8d be c4 00 00 00        LEA EDI,[ESI + 0xc4]
004580d1  8b cf                    MOV ECX,EDI
004580d3  89 11                    MOV dword ptr [ECX],EDX
004580d5  8b 50 04                 MOV EDX,dword ptr [EAX + 0x4]
004580d8  89 51 04                 MOV dword ptr [ECX + 0x4],EDX
004580db  8b 50 08                 MOV EDX,dword ptr [EAX + 0x8]
004580de  89 51 08                 MOV dword ptr [ECX + 0x8],EDX
004580e1  8b 40 0c                 MOV EAX,dword ptr [EAX + 0xc]
004580e4  89 41 0c                 MOV dword ptr [ECX + 0xc],EAX
004580e7  8b 55 00                 MOV EDX,dword ptr [EBP]
004580ea  8b cb                    MOV ECX,EBX
004580ec  89 11                    MOV dword ptr [ECX],EDX
004580ee  8b 45 04                 MOV EAX,dword ptr [EBP + 0x4]
004580f1  89 41 04                 MOV dword ptr [ECX + 0x4],EAX
004580f4  8b 55 08                 MOV EDX,dword ptr [EBP + 0x8]
004580f7  89 51 08                 MOV dword ptr [ECX + 0x8],EDX
004580fa  8b 45 0c                 MOV EAX,dword ptr [EBP + 0xc]
004580fd  89 41 0c                 MOV dword ptr [ECX + 0xc],EAX
00458100  8b cf                    MOV ECX,EDI
00458102  8b 11                    MOV EDX,dword ptr [ECX]
00458104  8b 41 04                 MOV EAX,dword ptr [ECX + 0x4]
00458107  89 54 24 20              MOV dword ptr [ESP + 0x20],EDX
0045810b  8b 51 08                 MOV EDX,dword ptr [ECX + 0x8]
0045810e  89 44 24 24              MOV dword ptr [ESP + 0x24],EAX
00458112  8b 41 0c                 MOV EAX,dword ptr [ECX + 0xc]
00458115  8d 4c 24 20              LEA ECX,[ESP + 0x20]
00458119  51                       PUSH ECX
0045811a  89 54 24 2c              MOV dword ptr [ESP + 0x2c],EDX
0045811e  89 44 24 30              MOV dword ptr [ESP + 0x30],EAX
00458122  e8 09 8f ff ff           CALL 0x00451030
00458127  8b d3                    MOV EDX,EBX
00458129  8b 02                    MOV EAX,dword ptr [EDX]
0045812b  8b 4a 04                 MOV ECX,dword ptr [EDX + 0x4]
0045812e  89 44 24 14              MOV dword ptr [ESP + 0x14],EAX
00458132  8b 42 08                 MOV EAX,dword ptr [EDX + 0x8]
00458135  89 4c 24 18              MOV dword ptr [ESP + 0x18],ECX
00458139  8b 4a 0c                 MOV ECX,dword ptr [EDX + 0xc]
0045813c  8d 54 24 14              LEA EDX,[ESP + 0x14]
00458140  52                       PUSH EDX
00458141  89 44 24 20              MOV dword ptr [ESP + 0x20],EAX
00458145  89 4c 24 24              MOV dword ptr [ESP + 0x24],ECX
00458149  e8 e2 8e ff ff           CALL 0x00451030
0045814e  8d ae a4 00 00 00        LEA EBP,[ESI + 0xa4]
00458154  55                       PUSH EBP
00458155  8d 44 24 1c              LEA EAX,[ESP + 0x1c]
00458159  50                       PUSH EAX
0045815a  8d 4c 24 30              LEA ECX,[ESP + 0x30]
0045815e  51                       PUSH ECX
0045815f  e8 cc a3 ff ff           CALL 0x00452530
00458164  56                       PUSH ESI
00458165  55                       PUSH EBP
00458166  e8 f5 bf ff ff           CALL 0x00454160
0045816b  8d 96 84 00 00 00        LEA EDX,[ESI + 0x84]
00458171  52                       PUSH EDX
00458172  55                       PUSH EBP
00458173  56                       PUSH ESI
00458174  e8 87 f4 ff ff           CALL 0x00457600
00458179  8d 86 24 01 00 00        LEA EAX,[ESI + 0x124]
0045817f  50                       PUSH EAX
00458180  53                       PUSH EBX
00458181  57                       PUSH EDI
00458182  e8 b9 c0 ff ff           CALL 0x00454240
00458187  8d 6e 20                 LEA EBP,[ESI + 0x20]
0045818a  55                       PUSH EBP
0045818b  53                       PUSH EBX
0045818c  57                       PUSH EDI
0045818d  e8 9e a3 ff ff           CALL 0x00452530
00458192  83 c4 40                 ADD ESP,0x40
00458195  8d 4e 40                 LEA ECX,[ESI + 0x40]
00458198  51                       PUSH ECX
00458199  55                       PUSH EBP
0045819a  e8 61 f0 ff ff           CALL 0x00457200
0045819f  8d 56 60                 LEA EDX,[ESI + 0x60]
004581a2  52                       PUSH EDX
004581a3  55                       PUSH EBP
004581a4  e8 47 bd ff ff           CALL 0x00453ef0
004581a9  8d 86 d4 00 00 00        LEA EAX,[ESI + 0xd4]
004581af  50                       PUSH EAX
004581b0  57                       PUSH EDI
004581b1  e8 5a f4 ff ff           CALL 0x00457610
004581b6  8d 8e e4 00 00 00        LEA ECX,[ESI + 0xe4]
004581bc  51                       PUSH ECX
004581bd  57                       PUSH EDI
004581be  e8 1d c3 ff ff           CALL 0x004544e0
004581c3  8d 96 04 01 00 00        LEA EDX,[ESI + 0x104]
004581c9  52                       PUSH EDX
004581ca  53                       PUSH EBX
004581cb  e8 40 f4 ff ff           CALL 0x00457610
004581d0  81 c6 14 01 00 00        ADD ESI,0x114
004581d6  56                       PUSH ESI
004581d7  53                       PUSH EBX
004581d8  e8 03 c3 ff ff           CALL 0x004544e0
004581dd  83 c4 30                 ADD ESP,0x30
004581e0  5f                       POP EDI
004581e1  5e                       POP ESI
004581e2  5d                       POP EBP
004581e3  5b                       POP EBX
004581e4  83 c4 20                 ADD ESP,0x20
004581e7  c2 08 00                 RET 0x8
