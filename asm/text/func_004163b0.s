; FUN_004163b0 @ 0x004163b0, 117 bytes
004163b0  55                       PUSH EBP
004163b1  56                       PUSH ESI
004163b2  8b 73 10                 MOV ESI,dword ptr [EBX + 0x10]
004163b5  33 ed                    XOR EBP,EBP
004163b7  3b f5                    CMP ESI,EBP
004163b9  57                       PUSH EDI
004163ba  8b 3b                    MOV EDI,dword ptr [EBX]
004163bc  74 5d                    JZ 0x0041641b
004163be  39 6b 0c                 CMP dword ptr [EBX + 0xc],EBP
004163c1  7e 3f                    JLE 0x00416402
004163c3  8b 06                    MOV EAX,dword ptr [ESI]
004163c5  50                       PUSH EAX
004163c6  57                       PUSH EDI
004163c7  e8 64 1d ff ff           CALL 0x00408130
004163cc  8b 4e 04                 MOV ECX,dword ptr [ESI + 0x4]
004163cf  51                       PUSH ECX
004163d0  57                       PUSH EDI
004163d1  e8 fa f4 ff ff           CALL 0x004158d0
004163d6  8b 56 08                 MOV EDX,dword ptr [ESI + 0x8]
004163d9  52                       PUSH EDX
004163da  57                       PUSH EDI
004163db  e8 50 1d ff ff           CALL 0x00408130
004163e0  8b 46 0c                 MOV EAX,dword ptr [ESI + 0xc]
004163e3  50                       PUSH EAX
004163e4  57                       PUSH EDI
004163e5  e8 46 1d ff ff           CALL 0x00408130
004163ea  8b 4e 10                 MOV ECX,dword ptr [ESI + 0x10]
004163ed  51                       PUSH ECX
004163ee  57                       PUSH EDI
004163ef  e8 3c 1d ff ff           CALL 0x00408130
004163f4  8b 43 0c                 MOV EAX,dword ptr [EBX + 0xc]
004163f7  83 c4 28                 ADD ESP,0x28
004163fa  45                       INC EBP
004163fb  83 c6 18                 ADD ESI,0x18
004163fe  3b e8                    CMP EBP,EAX
00416400  7c c1                    JL 0x004163c3
00416402  8b 53 10                 MOV EDX,dword ptr [EBX + 0x10]
00416405  52                       PUSH EDX
00416406  57                       PUSH EDI
00416407  e8 24 1d ff ff           CALL 0x00408130
0041640c  83 c4 08                 ADD ESP,0x8
0041640f  5f                       POP EDI
00416410  33 c0                    XOR EAX,EAX
00416412  5e                       POP ESI
00416413  89 43 10                 MOV dword ptr [EBX + 0x10],EAX
00416416  89 43 0c                 MOV dword ptr [EBX + 0xc],EAX
00416419  5d                       POP EBP
0041641a  c3                       RET
0041641b  5f                       POP EDI
0041641c  5e                       POP ESI
0041641d  89 6b 10                 MOV dword ptr [EBX + 0x10],EBP
00416420  89 6b 0c                 MOV dword ptr [EBX + 0xc],EBP
00416423  5d                       POP EBP
00416424  c3                       RET
