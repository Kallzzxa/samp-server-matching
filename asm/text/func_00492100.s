; FUN_00492100 @ 0x00492100, 85 bytes
00492100  a1 30 c4 4f 00           MOV EAX,[0x004fc430]
00492105  81 ec 00 02 00 00        SUB ESP,0x200
0049210b  85 c0                    TEST EAX,EAX
0049210d  74 3f                    JZ 0x0049214e
0049210f  8b 8c 24 04 02 00 00     MOV ECX,dword ptr [ESP + 0x204]
00492116  8d 84 24 08 02 00 00     LEA EAX,[ESP + 0x208]
0049211d  50                       PUSH EAX
0049211e  51                       PUSH ECX
0049211f  8d 54 24 08              LEA EDX,[ESP + 0x8]
00492123  52                       PUSH EDX
00492124  e8 30 12 01 00           CALL 0x004a3359
00492129  8b 0d 30 c4 4f 00        MOV ECX,dword ptr [0x004fc430]
0049212f  8d 44 24 0c              LEA EAX,[ESP + 0xc]
00492133  50                       PUSH EAX
00492134  68 b4 f5 4b 00           PUSH 0x4bf5b4
00492139  51                       PUSH ECX
0049213a  e8 80 08 01 00           CALL 0x004a29bf
0049213f  8b 15 30 c4 4f 00        MOV EDX,dword ptr [0x004fc430]
00492145  52                       PUSH EDX
00492146  e8 e9 d1 00 00           CALL 0x0049f334
0049214b  83 c4 1c                 ADD ESP,0x1c
0049214e  81 c4 00 02 00 00        ADD ESP,0x200
00492154  c3                       RET
