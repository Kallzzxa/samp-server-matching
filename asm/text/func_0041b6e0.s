; FUN_0041b6e0 @ 0x0041b6e0, 36 bytes
0041b6e0  85 c0                    TEST EAX,EAX
0041b6e2  74 0c                    JZ 0x0041b6f0
0041b6e4  52                       PUSH EDX
0041b6e5  51                       PUSH ECX
0041b6e6  e8 45 ff ff ff           CALL 0x0041b630
0041b6eb  83 c4 08                 ADD ESP,0x8
0041b6ee  eb 03                    JMP 0x0041b6f3
0041b6f0  8b 41 2c                 MOV EAX,dword ptr [ECX + 0x2c]
0041b6f3  85 c0                    TEST EAX,EAX
0041b6f5  74 0c                    JZ 0x0041b703
0041b6f7  0f b6 4c 24 04           MOVZX ECX,byte ptr [ESP + 0x4]
0041b6fc  8d 0c 89                 LEA ECX,[ECX + ECX*0x4]
0041b6ff  8d 44 88 ec              LEA EAX,[EAX + ECX*0x4 + -0x14]
0041b703  c3                       RET
