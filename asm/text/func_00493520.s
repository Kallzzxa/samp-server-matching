; FUN_00493520 @ 0x00493520, 205 bytes
00493520  83 ec 44                 SUB ESP,0x44
00493523  8b 44 24 48              MOV EAX,dword ptr [ESP + 0x48]
00493527  85 c0                    TEST EAX,EAX
00493529  56                       PUSH ESI
0049352a  8b f1                    MOV ESI,ECX
0049352c  c7 44 24 04 00 00 00 00  MOV dword ptr [ESP + 0x4],0x0
00493534  75 7f                    JNZ 0x004935b5
00493536  8b 46 30                 MOV EAX,dword ptr [ESI + 0x30]
00493539  85 c0                    TEST EAX,EAX
0049353b  75 07                    JNZ 0x00493544
0049353d  8b 46 34                 MOV EAX,dword ptr [ESI + 0x34]
00493540  85 c0                    TEST EAX,EAX
00493542  75 03                    JNZ 0x00493547
00493544  ff 4e 2c                 DEC dword ptr [ESI + 0x2c]
00493547  8b ce                    MOV ECX,ESI
00493549  e8 12 ff ff ff           CALL 0x00493460
0049354e  85 c0                    TEST EAX,EAX
00493550  75 09                    JNZ 0x0049355b
00493552  33 c0                    XOR EAX,EAX
00493554  5e                       POP ESI
00493555  83 c4 44                 ADD ESP,0x44
00493558  c2 04 00                 RET 0x4
0049355b  8d 4c 24 04              LEA ECX,[ESP + 0x4]
0049355f  51                       PUSH ECX
00493560  8d 54 24 0c              LEA EDX,[ESP + 0xc]
00493564  52                       PUSH EDX
00493565  68 60 fa 4b 00           PUSH 0x4bfa60
0049356a  50                       PUSH EAX
0049356b  e8 9d ec 00 00           CALL 0x004a220d
00493570  8d 44 24 18              LEA EAX,[ESP + 0x18]
00493574  50                       PUSH EAX
00493575  68 4c fa 4b 00           PUSH 0x4bfa4c
0049357a  68 80 c0 51 00           PUSH 0x51c080
0049357f  e8 8c c1 00 00           CALL 0x0049f710
00493584  68 80 c0 51 00           PUSH 0x51c080
00493589  e8 82 5b fd ff           CALL 0x00469110
0049358e  83 c4 20                 ADD ESP,0x20
00493591  85 c0                    TEST EAX,EAX
00493593  74 bd                    JZ 0x00493552
00493595  8b 46 30                 MOV EAX,dword ptr [ESI + 0x30]
00493598  85 c0                    TEST EAX,EAX
0049359a  75 07                    JNZ 0x004935a3
0049359c  8b 4c 24 04              MOV ECX,dword ptr [ESP + 0x4]
004935a0  89 4e 30                 MOV dword ptr [ESI + 0x30],ECX
004935a3  ff 4e 30                 DEC dword ptr [ESI + 0x30]
004935a6  b8 01 00 00 00           MOV EAX,0x1
004935ab  89 46 34                 MOV dword ptr [ESI + 0x34],EAX
004935ae  5e                       POP ESI
004935af  83 c4 44                 ADD ESP,0x44
004935b2  c2 04 00                 RET 0x4
004935b5  50                       PUSH EAX
004935b6  68 4c fa 4b 00           PUSH 0x4bfa4c
004935bb  68 80 c0 51 00           PUSH 0x51c080
004935c0  e8 4b c1 00 00           CALL 0x0049f710
004935c5  68 80 c0 51 00           PUSH 0x51c080
004935ca  e8 41 5b fd ff           CALL 0x00469110
004935cf  83 c4 10                 ADD ESP,0x10
004935d2  85 c0                    TEST EAX,EAX
004935d4  0f 84 78 ff ff ff        JZ 0x00493552
004935da  c7 46 30 00 00 00 00     MOV dword ptr [ESI + 0x30],0x0
004935e1  b8 01 00 00 00           MOV EAX,0x1
004935e6  5e                       POP ESI
004935e7  83 c4 44                 ADD ESP,0x44
004935ea  c2 04 00                 RET 0x4
