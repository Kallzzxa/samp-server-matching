; FUN_00497590 @ 0x00497590, 173 bytes
00497590  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
00497594  81 ec 10 02 00 00        SUB ESP,0x210
0049759a  85 c0                    TEST EAX,EAX
0049759c  56                       PUSH ESI
0049759d  8b f1                    MOV ESI,ECX
0049759f  0f 84 8e 00 00 00        JZ 0x00497633
004975a5  53                       PUSH EBX
004975a6  57                       PUSH EDI
004975a7  68 50 70 4b 00           PUSH 0x4b7050
004975ac  50                       PUSH EAX
004975ad  e8 94 ac 00 00           CALL 0x004a2246
004975b2  50                       PUSH EAX
004975b3  e8 38 82 00 00           CALL 0x0049f7f0
004975b8  68 50 70 4b 00           PUSH 0x4b7050
004975bd  6a 00                    PUSH 0x0
004975bf  8b f8                    MOV EDI,EAX
004975c1  e8 80 ac 00 00           CALL 0x004a2246
004975c6  50                       PUSH EAX
004975c7  e8 24 82 00 00           CALL 0x0049f7f0
004975cc  68 50 70 4b 00           PUSH 0x4b7050
004975d1  6a 00                    PUSH 0x0
004975d3  8b d8                    MOV EBX,EAX
004975d5  e8 6c ac 00 00           CALL 0x004a2246
004975da  83 c4 20                 ADD ESP,0x20
004975dd  50                       PUSH EAX
004975de  68 04 01 00 00           PUSH 0x104
004975e3  8d 84 24 1c 01 00 00     LEA EAX,[ESP + 0x11c]
004975ea  50                       PUSH EAX
004975eb  8b ce                    MOV ECX,ESI
004975ed  e8 3e f6 ff ff           CALL 0x00496c30
004975f2  68 50 70 4b 00           PUSH 0x4b7050
004975f7  6a 00                    PUSH 0x0
004975f9  e8 48 ac 00 00           CALL 0x004a2246
004975fe  83 c4 08                 ADD ESP,0x8
00497601  50                       PUSH EAX
00497602  68 04 01 00 00           PUSH 0x104
00497607  8d 4c 24 14              LEA ECX,[ESP + 0x14]
0049760b  51                       PUSH ECX
0049760c  8b ce                    MOV ECX,ESI
0049760e  e8 1d f6 ff ff           CALL 0x00496c30
00497613  6a 00                    PUSH 0x0
00497615  6a 00                    PUSH 0x0
00497617  8d 54 24 14              LEA EDX,[ESP + 0x14]
0049761b  52                       PUSH EDX
0049761c  8d 84 24 20 01 00 00     LEA EAX,[ESP + 0x120]
00497623  50                       PUSH EAX
00497624  53                       PUSH EBX
00497625  57                       PUSH EDI
00497626  6a ff                    PUSH -0x1
00497628  6a 01                    PUSH 0x1
0049762a  8b ce                    MOV ECX,ESI
0049762c  e8 3f fb ff ff           CALL 0x00497170
00497631  5f                       POP EDI
00497632  5b                       POP EBX
00497633  5e                       POP ESI
00497634  81 c4 10 02 00 00        ADD ESP,0x210
0049763a  c2 04 00                 RET 0x4
