; FUN_004976a0 @ 0x004976a0, 163 bytes
004976a0  55                       PUSH EBP
004976a1  8b ec                    MOV EBP,ESP
004976a3  83 e4 f8                 AND ESP,0xfffffff8
004976a6  81 ec 14 03 00 00        SUB ESP,0x314
004976ac  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
004976af  53                       PUSH EBX
004976b0  56                       PUSH ESI
004976b1  57                       PUSH EDI
004976b2  50                       PUSH EAX
004976b3  8b d9                    MOV EBX,ECX
004976b5  53                       PUSH EBX
004976b6  8d 4c 24 18              LEA ECX,[ESP + 0x18]
004976ba  68 64 00 4c 00           PUSH 0x4c0064
004976bf  51                       PUSH ECX
004976c0  e8 4b 80 00 00           CALL 0x0049f710
004976c5  8d 54 24 20              LEA EDX,[ESP + 0x20]
004976c9  68 24 b7 4b 00           PUSH 0x4bb724
004976ce  52                       PUSH EDX
004976cf  e8 15 85 00 00           CALL 0x0049fbe9
004976d4  8b f0                    MOV ESI,EAX
004976d6  83 c4 18                 ADD ESP,0x18
004976d9  85 f6                    TEST ESI,ESI
004976db  75 09                    JNZ 0x004976e6
004976dd  5f                       POP EDI
004976de  5e                       POP ESI
004976df  5b                       POP EBX
004976e0  8b e5                    MOV ESP,EBP
004976e2  5d                       POP EBP
004976e3  c2 04 00                 RET 0x4
004976e6  f6 46 0c 10              TEST byte ptr [ESI + 0xc],0x10
004976ea  75 40                    JNZ 0x0049772c
004976ec  8d 64 24 00              LEA ESP,[ESP]
004976f0  33 c0                    XOR EAX,EAX
004976f2  b9 80 00 00 00           MOV ECX,0x80
004976f7  8d bc 24 18 01 00 00     LEA EDI,[ESP + 0x118]
004976fe  f3 ab                    STOSD.REP ES:EDI
00497700  56                       PUSH ESI
00497701  aa                       STOSB ES:EDI
00497702  8d 84 24 1c 01 00 00     LEA EAX,[ESP + 0x11c]
00497709  68 00 02 00 00           PUSH 0x200
0049770e  50                       PUSH EAX
0049770f  e8 26 ac 00 00           CALL 0x004a233a
00497714  83 c4 0c                 ADD ESP,0xc
00497717  8d 8c 24 18 01 00 00     LEA ECX,[ESP + 0x118]
0049771e  51                       PUSH ECX
0049771f  8b cb                    MOV ECX,EBX
00497721  e8 1a ff ff ff           CALL 0x00497640
00497726  f6 46 0c 10              TEST byte ptr [ESI + 0xc],0x10
0049772a  74 c4                    JZ 0x004976f0
0049772c  56                       PUSH ESI
0049772d  e8 16 85 00 00           CALL 0x0049fc48
00497732  83 c4 04                 ADD ESP,0x4
00497735  5f                       POP EDI
00497736  5e                       POP ESI
00497737  b8 01 00 00 00           MOV EAX,0x1
0049773c  5b                       POP EBX
0049773d  8b e5                    MOV ESP,EBP
0049773f  5d                       POP EBP
00497740  c2 04 00                 RET 0x4
