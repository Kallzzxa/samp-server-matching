; FUN_00492380 @ 0x00492380, 151 bytes
00492380  a1 30 c4 4f 00           MOV EAX,[0x004fc430]
00492385  56                       PUSH ESI
00492386  33 f6                    XOR ESI,ESI
00492388  85 c0                    TEST EAX,EAX
0049238a  74 0e                    JZ 0x0049239a
0049238c  50                       PUSH EAX
0049238d  e8 b6 d8 00 00           CALL 0x0049fc48
00492392  83 c4 04                 ADD ESP,0x4
00492395  be 01 00 00 00           MOV ESI,0x1
0049239a  68 34 b5 4b 00           PUSH 0x4bb534
0049239f  68 bc f6 4b 00           PUSH 0x4bf6bc
004923a4  e8 40 d8 00 00           CALL 0x0049fbe9
004923a9  83 c4 08                 ADD ESP,0x8
004923ac  85 c0                    TEST EAX,EAX
004923ae  a3 30 c4 4f 00           MOV [0x004fc430],EAX
004923b3  74 53                    JZ 0x00492408
004923b5  68 04 64 4b 00           PUSH 0x4b6404
004923ba  e8 e1 fb ff ff           CALL 0x00491fa0
004923bf  68 b0 f6 4b 00           PUSH 0x4bf6b0
004923c4  e8 d7 fb ff ff           CALL 0x00491fa0
004923c9  83 c4 08                 ADD ESP,0x8
004923cc  85 f6                    TEST ESI,ESI
004923ce  74 1c                    JZ 0x004923ec
004923d0  68 88 f6 4b 00           PUSH 0x4bf688
004923d5  e8 c6 fb ff ff           CALL 0x00491fa0
004923da  83 c4 04                 ADD ESP,0x4
004923dd  68 b0 f6 4b 00           PUSH 0x4bf6b0
004923e2  e8 b9 fb ff ff           CALL 0x00491fa0
004923e7  83 c4 04                 ADD ESP,0x4
004923ea  5e                       POP ESI
004923eb  c3                       RET
004923ec  68 64 f6 4b 00           PUSH 0x4bf664
004923f1  e8 aa fb ff ff           CALL 0x00491fa0
004923f6  83 c4 04                 ADD ESP,0x4
004923f9  68 b0 f6 4b 00           PUSH 0x4bf6b0
004923fe  e8 9d fb ff ff           CALL 0x00491fa0
00492403  83 c4 04                 ADD ESP,0x4
00492406  5e                       POP ESI
00492407  c3                       RET
00492408  68 38 f6 4b 00           PUSH 0x4bf638
0049240d  e8 8e fb ff ff           CALL 0x00491fa0
00492412  83 c4 04                 ADD ESP,0x4
00492415  5e                       POP ESI
00492416  c3                       RET
