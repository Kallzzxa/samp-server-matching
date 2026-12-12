; FUN_0048fbd0 @ 0x0048fbd0, 46 bytes
0048fbd0  68 04 64 4b 00           PUSH 0x4b6404
0048fbd5  6a 00                    PUSH 0x0
0048fbd7  e8 6a 26 01 00           CALL 0x004a2246
0048fbdc  83 c4 08                 ADD ESP,0x8
0048fbdf  85 c0                    TEST EAX,EAX
0048fbe1  74 0f                    JZ 0x0048fbf2
0048fbe3  50                       PUSH EAX
0048fbe4  68 ac 23 4b 00           PUSH 0x4b23ac
0048fbe9  e8 b2 23 00 00           CALL 0x00491fa0
0048fbee  83 c4 08                 ADD ESP,0x8
0048fbf1  c3                       RET
0048fbf2  68 04 64 4b 00           PUSH 0x4b6404
0048fbf7  e8 a4 23 00 00           CALL 0x00491fa0
0048fbfc  59                       POP ECX
0048fbfd  c3                       RET
