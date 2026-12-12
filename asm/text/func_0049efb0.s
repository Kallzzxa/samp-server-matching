; FUN_0049efb0 @ 0x0049efb0, 88 bytes
0049efb0  56                       PUSH ESI
0049efb1  57                       PUSH EDI
0049efb2  8b 7c 24 0c              MOV EDI,dword ptr [ESP + 0xc]
0049efb6  57                       PUSH EDI
0049efb7  8b f1                    MOV ESI,ECX
0049efb9  e8 82 fd ff ff           CALL 0x0049ed40
0049efbe  85 c0                    TEST EAX,EAX
0049efc0  7d 0c                    JGE 0x0049efce
0049efc2  57                       PUSH EDI
0049efc3  8b ce                    MOV ECX,ESI
0049efc5  e8 16 fe ff ff           CALL 0x0049ede0
0049efca  85 c0                    TEST EAX,EAX
0049efcc  7c 14                    JL 0x0049efe2
0049efce  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
0049efd2  6b c0 3d                 IMUL EAX,EAX,0x3d
0049efd5  03 c6                    ADD EAX,ESI
0049efd7  85 c9                    TEST ECX,ECX
0049efd9  75 0e                    JNZ 0x0049efe9
0049efdb  8b 48 29                 MOV ECX,dword ptr [EAX + 0x29]
0049efde  85 c9                    TEST ECX,ECX
0049efe0  74 0e                    JZ 0x0049eff0
0049efe2  5f                       POP EDI
0049efe3  33 c0                    XOR EAX,EAX
0049efe5  5e                       POP ESI
0049efe6  c2 0c 00                 RET 0xc
0049efe9  c7 40 29 01 00 00 00     MOV dword ptr [EAX + 0x29],0x1
0049eff0  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
0049eff4  5f                       POP EDI
0049eff5  c7 40 2d 03 00 00 00     MOV dword ptr [EAX + 0x2d],0x3
0049effc  89 48 35                 MOV dword ptr [EAX + 0x35],ECX
0049efff  b8 01 00 00 00           MOV EAX,0x1
0049f004  5e                       POP ESI
0049f005  c2 0c 00                 RET 0xc
