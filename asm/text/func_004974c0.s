; FUN_004974c0 @ 0x004974c0, 194 bytes
004974c0  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
004974c4  81 ec 10 02 00 00        SUB ESP,0x210
004974ca  85 c0                    TEST EAX,EAX
004974cc  56                       PUSH ESI
004974cd  8b f1                    MOV ESI,ECX
004974cf  0f 84 a3 00 00 00        JZ 0x00497578
004974d5  53                       PUSH EBX
004974d6  55                       PUSH EBP
004974d7  57                       PUSH EDI
004974d8  68 50 70 4b 00           PUSH 0x4b7050
004974dd  50                       PUSH EAX
004974de  e8 63 ad 00 00           CALL 0x004a2246
004974e3  50                       PUSH EAX
004974e4  e8 07 83 00 00           CALL 0x0049f7f0
004974e9  68 50 70 4b 00           PUSH 0x4b7050
004974ee  6a 00                    PUSH 0x0
004974f0  8b f8                    MOV EDI,EAX
004974f2  e8 4f ad 00 00           CALL 0x004a2246
004974f7  50                       PUSH EAX
004974f8  e8 f3 82 00 00           CALL 0x0049f7f0
004974fd  68 50 70 4b 00           PUSH 0x4b7050
00497502  6a 00                    PUSH 0x0
00497504  8b d8                    MOV EBX,EAX
00497506  e8 3b ad 00 00           CALL 0x004a2246
0049750b  50                       PUSH EAX
0049750c  e8 df 82 00 00           CALL 0x0049f7f0
00497511  68 50 70 4b 00           PUSH 0x4b7050
00497516  6a 00                    PUSH 0x0
00497518  8b e8                    MOV EBP,EAX
0049751a  e8 27 ad 00 00           CALL 0x004a2246
0049751f  83 c4 2c                 ADD ESP,0x2c
00497522  50                       PUSH EAX
00497523  68 04 01 00 00           PUSH 0x104
00497528  8d 84 24 20 01 00 00     LEA EAX,[ESP + 0x120]
0049752f  50                       PUSH EAX
00497530  8b ce                    MOV ECX,ESI
00497532  e8 f9 f6 ff ff           CALL 0x00496c30
00497537  68 50 70 4b 00           PUSH 0x4b7050
0049753c  6a 00                    PUSH 0x0
0049753e  e8 03 ad 00 00           CALL 0x004a2246
00497543  83 c4 08                 ADD ESP,0x8
00497546  50                       PUSH EAX
00497547  68 04 01 00 00           PUSH 0x104
0049754c  8d 4c 24 18              LEA ECX,[ESP + 0x18]
00497550  51                       PUSH ECX
00497551  8b ce                    MOV ECX,ESI
00497553  e8 d8 f6 ff ff           CALL 0x00496c30
00497558  6a 00                    PUSH 0x0
0049755a  6a 00                    PUSH 0x0
0049755c  8d 54 24 18              LEA EDX,[ESP + 0x18]
00497560  52                       PUSH EDX
00497561  8d 84 24 24 01 00 00     LEA EAX,[ESP + 0x124]
00497568  50                       PUSH EAX
00497569  55                       PUSH EBP
0049756a  53                       PUSH EBX
0049756b  57                       PUSH EDI
0049756c  6a 02                    PUSH 0x2
0049756e  8b ce                    MOV ECX,ESI
00497570  e8 fb fb ff ff           CALL 0x00497170
00497575  5f                       POP EDI
00497576  5d                       POP EBP
00497577  5b                       POP EBX
00497578  5e                       POP ESI
00497579  81 c4 10 02 00 00        ADD ESP,0x210
0049757f  c2 04 00                 RET 0x4
