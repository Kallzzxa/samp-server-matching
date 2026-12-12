; FUN_0042f610 @ 0x0042f610, 88 bytes
0042f610  83 ec 24                 SUB ESP,0x24
0042f613  55                       PUSH EBP
0042f614  8b 68 0c                 MOV EBP,dword ptr [EAX + 0xc]
0042f617  89 44 24 04              MOV dword ptr [ESP + 0x4],EAX
0042f61b  8b 07                    MOV EAX,dword ptr [EDI]
0042f61d  56                       PUSH ESI
0042f61e  33 f6                    XOR ESI,ESI
0042f620  85 c0                    TEST EAX,EAX
0042f622  89 4c 24 0c              MOV dword ptr [ESP + 0xc],ECX
0042f626  7e 3a                    JLE 0x0042f662
0042f628  53                       PUSH EBX
0042f629  33 db                    XOR EBX,EBX
0042f62b  eb 03                    JMP 0x0042f630
0042f62d  8d 49 00                 ; alignment pad
0042f630  8b 57 0c                 MOV EDX,dword ptr [EDI + 0xc]
0042f633  8b 04 13                 MOV EAX,dword ptr [EBX + EDX*0x1]
0042f636  6a 00                    PUSH 0x0
0042f638  6a 00                    PUSH 0x0
0042f63a  6a 00                    PUSH 0x0
0042f63c  50                       PUSH EAX
0042f63d  8d 44 24 1c              LEA EAX,[ESP + 0x1c]
0042f641  50                       PUSH EAX
0042f642  e8 89 07 fe ff           CALL 0x0040fdd0
0042f647  6a ff                    PUSH -0x1
0042f649  50                       PUSH EAX
0042f64a  6a 01                    PUSH 0x1
0042f64c  56                       PUSH ESI
0042f64d  8b cd                    MOV ECX,EBP
0042f64f  e8 bc f2 ff ff           CALL 0x0042e910
0042f654  8b 07                    MOV EAX,dword ptr [EDI]
0042f656  83 c4 24                 ADD ESP,0x24
0042f659  46                       INC ESI
0042f65a  83 c3 14                 ADD EBX,0x14
0042f65d  3b f0                    CMP ESI,EAX
0042f65f  7c cf                    JL 0x0042f630
0042f661  5b                       POP EBX
0042f662  5e                       POP ESI
0042f663  5d                       POP EBP
0042f664  83 c4 24                 ADD ESP,0x24
0042f667  c3                       RET
