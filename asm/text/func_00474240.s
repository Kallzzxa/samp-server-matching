; FUN_00474240 @ 0x00474240, 220 bytes
00474240  83 ec 40                 SUB ESP,0x40
00474243  53                       PUSH EBX
00474244  8b 5c 24 4c              MOV EBX,dword ptr [ESP + 0x4c]
00474248  33 c0                    XOR EAX,EAX
0047424a  66 8b 43 04              MOV AX,word ptr [EBX + 0x4]
0047424e  56                       PUSH ESI
0047424f  57                       PUSH EDI
00474250  50                       PUSH EAX
00474251  e8 1a b6 01 00           CALL 0x0048f870
00474256  33 c9                    XOR ECX,ECX
00474258  33 d2                    XOR EDX,EDX
0047425a  89 4c 24 10              MOV dword ptr [ESP + 0x10],ECX
0047425e  89 54 24 30              MOV dword ptr [ESP + 0x30],EDX
00474262  89 4c 24 14              MOV dword ptr [ESP + 0x14],ECX
00474266  89 54 24 34              MOV dword ptr [ESP + 0x34],EDX
0047426a  89 4c 24 18              MOV dword ptr [ESP + 0x18],ECX
0047426e  89 54 24 38              MOV dword ptr [ESP + 0x38],EDX
00474272  89 4c 24 1c              MOV dword ptr [ESP + 0x1c],ECX
00474276  89 54 24 3c              MOV dword ptr [ESP + 0x3c],EDX
0047427a  89 4c 24 20              MOV dword ptr [ESP + 0x20],ECX
0047427e  89 54 24 40              MOV dword ptr [ESP + 0x40],EDX
00474282  89 4c 24 24              MOV dword ptr [ESP + 0x24],ECX
00474286  89 54 24 44              MOV dword ptr [ESP + 0x44],EDX
0047428a  8b f0                    MOV ESI,EAX
0047428c  83 c4 04                 ADD ESP,0x4
0047428f  85 f6                    TEST ESI,ESI
00474291  89 4c 24 24              MOV dword ptr [ESP + 0x24],ECX
00474295  89 54 24 44              MOV dword ptr [ESP + 0x44],EDX
00474299  89 4c 24 28              MOV dword ptr [ESP + 0x28],ECX
0047429d  89 54 24 48              MOV dword ptr [ESP + 0x48],EDX
004742a1  74 70                    JZ 0x00474313
004742a3  6a 3a                    PUSH 0x3a
004742a5  56                       PUSH ESI
004742a6  e8 15 b6 02 00           CALL 0x0049f8c0
004742ab  8b f8                    MOV EDI,EAX
004742ad  83 c4 08                 ADD ESP,0x8
004742b0  85 ff                    TEST EDI,EDI
004742b2  74 5f                    JZ 0x00474313
004742b4  2b c6                    SUB EAX,ESI
004742b6  50                       PUSH EAX
004742b7  8d 4c 24 10              LEA ECX,[ESP + 0x10]
004742bb  56                       PUSH ESI
004742bc  51                       PUSH ECX
004742bd  e8 ae d6 02 00           CALL 0x004a1970
004742c2  8d 47 01                 LEA EAX,[EDI + 0x1]
004742c5  8d 54 24 38              LEA EDX,[ESP + 0x38]
004742c9  83 c4 0c                 ADD ESP,0xc
004742cc  2b d0                    SUB EDX,EAX
004742ce  8b ff                    MOV EDI,EDI
004742d0  8a 08                    MOV CL,byte ptr [EAX]
004742d2  88 0c 02                 MOV byte ptr [EDX + EAX*0x1],CL
004742d5  40                       INC EAX
004742d6  84 c9                    TEST CL,CL
004742d8  75 f6                    JNZ 0x004742d0
004742da  8b 53 0c                 MOV EDX,dword ptr [EBX + 0xc]
004742dd  8b 4b 08                 MOV ECX,dword ptr [EBX + 0x8]
004742e0  8b 74 24 50              MOV ESI,dword ptr [ESP + 0x50]
004742e4  52                       PUSH EDX
004742e5  8d 44 24 10              LEA EAX,[ESP + 0x10]
004742e9  50                       PUSH EAX
004742ea  51                       PUSH ECX
004742eb  56                       PUSH ESI
004742ec  e8 bf b9 ff ff           CALL 0x0046fcb0
004742f1  8b 53 14                 MOV EDX,dword ptr [EBX + 0x14]
004742f4  8b 4b 10                 MOV ECX,dword ptr [EBX + 0x10]
004742f7  52                       PUSH EDX
004742f8  8d 44 24 40              LEA EAX,[ESP + 0x40]
004742fc  50                       PUSH EAX
004742fd  51                       PUSH ECX
004742fe  56                       PUSH ESI
004742ff  e8 ac b9 ff ff           CALL 0x0046fcb0
00474304  83 c4 20                 ADD ESP,0x20
00474307  5f                       POP EDI
00474308  5e                       POP ESI
00474309  b8 01 00 00 00           MOV EAX,0x1
0047430e  5b                       POP EBX
0047430f  83 c4 40                 ADD ESP,0x40
00474312  c3                       RET
00474313  5f                       POP EDI
00474314  5e                       POP ESI
00474315  33 c0                    XOR EAX,EAX
00474317  5b                       POP EBX
00474318  83 c4 40                 ADD ESP,0x40
0047431b  c3                       RET
