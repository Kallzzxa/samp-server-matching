; FUN_004645d0 @ 0x004645d0, 207 bytes
004645d0  6a ff                    PUSH -0x1
004645d2  68 ab 13 4b 00           PUSH 0x4b13ab
004645d7  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
004645dd  50                       PUSH EAX
004645de  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
004645e5  51                       PUSH ECX
004645e6  56                       PUSH ESI
004645e7  57                       PUSH EDI
004645e8  8b f9                    MOV EDI,ECX
004645ea  33 f6                    XOR ESI,ESI
004645ec  8d 64 24 00              LEA ESP,[ESP]
004645f0  0f b7 c6                 MOVZX EAX,SI
004645f3  8b 8c 87 a0 0f 00 00     MOV ECX,dword ptr [EDI + EAX*0x4 + 0xfa0]
004645fa  85 c9                    TEST ECX,ECX
004645fc  74 1f                    JZ 0x0046461d
004645fe  46                       INC ESI
004645ff  66 81 fe e8 03           CMP SI,0x3e8
00464604  75 ea                    JNZ 0x004645f0
00464606  5f                       POP EDI
00464607  66 0d ff ff              OR AX,0xffff
0046460b  5e                       POP ESI
0046460c  8b 4c 24 04              MOV ECX,dword ptr [ESP + 0x4]
00464610  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
00464617  83 c4 10                 ADD ESP,0x10
0046461a  c2 0c 00                 RET 0xc
0046461d  66 81 fe e8 03           CMP SI,0x3e8
00464622  74 e2                    JZ 0x00464606
00464624  68 d7 00 00 00           PUSH 0xd7
00464629  e8 c3 cc 03 00           CALL 0x004a12f1
0046462e  83 c4 04                 ADD ESP,0x4
00464631  89 44 24 08              MOV dword ptr [ESP + 0x8],EAX
00464635  85 c0                    TEST EAX,EAX
00464637  c7 44 24 14 00 00 00 00  MOV dword ptr [ESP + 0x14],0x0
0046463f  74 18                    JZ 0x00464659
00464641  8b 4c 24 24              MOV ECX,dword ptr [ESP + 0x24]
00464645  8b 54 24 20              MOV EDX,dword ptr [ESP + 0x20]
00464649  51                       PUSH ECX
0046464a  8b 4c 24 20              MOV ECX,dword ptr [ESP + 0x20]
0046464e  52                       PUSH EDX
0046464f  51                       PUSH ECX
00464650  8b c8                    MOV ECX,EAX
00464652  e8 49 ab 02 00           CALL 0x0048f1a0
00464657  eb 02                    JMP 0x0046465b
00464659  33 c0                    XOR EAX,EAX
0046465b  85 c0                    TEST EAX,EAX
0046465d  0f b7 ce                 MOVZX ECX,SI
00464660  89 84 8f 40 1f 00 00     MOV dword ptr [EDI + ECX*0x4 + 0x1f40],EAX
00464667  74 9d                    JZ 0x00464606
00464669  66 89 b0 d5 00 00 00     MOV word ptr [EAX + 0xd5],SI
00464670  c7 84 8f a0 0f 00 00 01 00 00 00 MOV dword ptr [EDI + ECX*0x4 + 0xfa0],0x1
0046467b  c7 04 8f 00 00 00 00     MOV dword ptr [EDI + ECX*0x4],0x0
00464682  8b cf                    MOV ECX,EDI
00464684  e8 b7 fe ff ff           CALL 0x00464540
00464689  8b 4c 24 0c              MOV ECX,dword ptr [ESP + 0xc]
0046468d  5f                       POP EDI
0046468e  66 8b c6                 MOV AX,SI
00464691  5e                       POP ESI
00464692  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
00464699  83 c4 10                 ADD ESP,0x10
0046469c  c2 0c 00                 RET 0xc
