; _free @ 0x0049f666, 113 bytes
0049f666  6a 0c                    PUSH 0xc
0049f668  68 b8 03 4c 00           PUSH 0x4c03b8
0049f66d  e8 2e 44 00 00           CALL 0x004a3aa0
0049f672  8b 75 08                 MOV ESI,dword ptr [EBP + 0x8]
0049f675  85 f6                    TEST ESI,ESI
0049f677  74 58                    JZ 0x0049f6d1
0049f679  83 3d 34 c9 51 00 03     CMP dword ptr [0x0051c934],0x3
0049f680  75 40                    JNZ 0x0049f6c2
0049f682  6a 04                    PUSH 0x4
0049f684  e8 e6 43 00 00           CALL 0x004a3a6f
0049f689  59                       POP ECX
0049f68a  83 65 fc 00              AND dword ptr [EBP + -0x4],0x0
0049f68e  56                       PUSH ESI
0049f68f  e8 e7 51 00 00           CALL 0x004a487b
0049f694  59                       POP ECX
0049f695  89 45 e4                 MOV dword ptr [EBP + -0x1c],EAX
0049f698  85 c0                    TEST EAX,EAX
0049f69a  74 09                    JZ 0x0049f6a5
0049f69c  56                       PUSH ESI
0049f69d  50                       PUSH EAX
0049f69e  e8 03 52 00 00           CALL 0x004a48a6
0049f6a3  59                       POP ECX
0049f6a4  59                       POP ECX
0049f6a5  83 4d fc ff              OR dword ptr [EBP + -0x4],0xffffffff
0049f6a9  e8 0b 00 00 00           CALL 0x0049f6b9
0049f6ae  83 7d e4 00              CMP dword ptr [EBP + -0x1c],0x0
0049f6b2  75 1d                    JNZ 0x0049f6d1
0049f6b4  ff 75 08                 PUSH dword ptr [EBP + 0x8]
0049f6b7  eb 0a                    JMP 0x0049f6c3
0049f6b9  6a 04 e8 fa 42 00 00 59 c3 ; alignment pad
0049f6c2  56                       PUSH ESI
0049f6c3  6a 00                    PUSH 0x0
0049f6c5  ff 35 30 c9 51 00        PUSH dword ptr [0x0051c930]
0049f6cb  ff 15 ac 21 4b 00        CALL dword ptr [0x004b21ac]
0049f6d1  e8 05 44 00 00           CALL 0x004a3adb
0049f6d6  c3                       RET
