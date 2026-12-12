; FUN_004910c0 @ 0x004910c0, 114 bytes
004910c0  55                       PUSH EBP
004910c1  8b ec                    MOV EBP,ESP
004910c3  6a ff                    PUSH -0x1
004910c5  68 81 19 4b 00           PUSH 0x4b1981
004910ca  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
004910d0  50                       PUSH EAX
004910d1  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
004910d8  83 ec 0c                 SUB ESP,0xc
004910db  53                       PUSH EBX
004910dc  56                       PUSH ESI
004910dd  57                       PUSH EDI
004910de  89 65 f0                 MOV dword ptr [EBP + -0x10],ESP
004910e1  6a 30                    PUSH 0x30
004910e3  e8 09 02 01 00           CALL 0x004a12f1
004910e8  8b f0                    MOV ESI,EAX
004910ea  83 c4 04                 ADD ESP,0x4
004910ed  89 75 ec                 MOV dword ptr [EBP + -0x14],ESI
004910f0  c7 45 fc 00 00 00 00     MOV dword ptr [EBP + -0x4],0x0
004910f7  89 75 e8                 MOV dword ptr [EBP + -0x18],ESI
004910fa  85 f6                    TEST ESI,ESI
004910fc  c6 45 fc 01              MOV byte ptr [EBP + -0x4],0x1
00491100  74 1b                    JZ 0x0049111d
00491102  8b 45 18                 MOV EAX,dword ptr [EBP + 0x18]
00491105  8b 4d 14                 MOV ECX,dword ptr [EBP + 0x14]
00491108  8b 55 10                 MOV EDX,dword ptr [EBP + 0x10]
0049110b  50                       PUSH EAX
0049110c  8b 45 0c                 MOV EAX,dword ptr [EBP + 0xc]
0049110f  51                       PUSH ECX
00491110  8b 4d 08                 MOV ECX,dword ptr [EBP + 0x8]
00491113  52                       PUSH EDX
00491114  50                       PUSH EAX
00491115  51                       PUSH ECX
00491116  8b ce                    MOV ECX,ESI
00491118  e8 23 f9 ff ff           CALL 0x00490a40
0049111d  8b 4d f4                 MOV ECX,dword ptr [EBP + -0xc]
00491120  5f                       POP EDI
00491121  8b c6                    MOV EAX,ESI
00491123  5e                       POP ESI
00491124  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
0049112b  5b                       POP EBX
0049112c  8b e5                    MOV ESP,EBP
0049112e  5d                       POP EBP
0049112f  c2 14 00                 RET 0x14
