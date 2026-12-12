; FUN_00463450 @ 0x00463450, 163 bytes
00463450  6a ff                    PUSH -0x1
00463452  68 13 13 4b 00           PUSH 0x4b1313
00463457  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
0046345d  50                       PUSH EAX
0046345e  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
00463465  83 ec 0c                 SUB ESP,0xc
00463468  53                       PUSH EBX
00463469  56                       PUSH ESI
0046346a  8b f1                    MOV ESI,ECX
0046346c  89 74 24 10              MOV dword ptr [ESP + 0x10],ESI
00463470  e8 db fe ff ff           CALL 0x00463350
00463475  8d 44 24 08              LEA EAX,[ESP + 0x8]
00463479  33 db                    XOR EBX,EBX
0046347b  50                       PUSH EAX
0046347c  8d 4c 24 10              LEA ECX,[ESP + 0x10]
00463480  51                       PUSH ECX
00463481  89 5c 24 24              MOV dword ptr [ESP + 0x24],EBX
00463485  89 5c 24 10              MOV dword ptr [ESP + 0x10],EBX
00463489  89 5c 24 14              MOV dword ptr [ESP + 0x14],EBX
0046348d  e8 4e f9 ff ff           CALL 0x00462de0
00463492  68 04 08 00 00           PUSH 0x804
00463497  e8 55 de 03 00           CALL 0x004a12f1
0046349c  83 c4 0c                 ADD ESP,0xc
0046349f  89 44 24 0c              MOV dword ptr [ESP + 0xc],EAX
004634a3  3b c3                    CMP EAX,EBX
004634a5  c6 44 24 1c 01           MOV byte ptr [ESP + 0x1c],0x1
004634aa  74 09                    JZ 0x004634b5
004634ac  8b c8                    MOV ECX,EAX
004634ae  e8 0d ad fe ff           CALL 0x0044e1c0
004634b3  eb 02                    JMP 0x004634b7
004634b5  33 c0                    XOR EAX,EAX
004634b7  68 40 e2 4c 00           PUSH 0x4ce240
004634bc  8b c8                    MOV ECX,EAX
004634be  88 5c 24 20              MOV byte ptr [ESP + 0x20],BL
004634c2  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
004634c6  e8 35 b2 fe ff           CALL 0x0044e700
004634cb  8d 54 24 0c              LEA EDX,[ESP + 0xc]
004634cf  52                       PUSH EDX
004634d0  8d 44 24 0c              LEA EAX,[ESP + 0xc]
004634d4  50                       PUSH EAX
004634d5  8b ce                    MOV ECX,ESI
004634d7  89 5c 24 10              MOV dword ptr [ESP + 0x10],EBX
004634db  e8 d0 fe ff ff           CALL 0x004633b0
004634e0  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
004634e4  8b c6                    MOV EAX,ESI
004634e6  5e                       POP ESI
004634e7  5b                       POP EBX
004634e8  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
004634ef  83 c4 18                 ADD ESP,0x18
004634f2  c3                       RET
