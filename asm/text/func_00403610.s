; FUN_00403610 @ 0x00403610, 133 bytes
00403610  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
00403614  85 c0                    TEST EAX,EAX
00403616  53                       PUSH EBX
00403617  55                       PUSH EBP
00403618  8b 6c 24 18              MOV EBP,dword ptr [ESP + 0x18]
0040361c  56                       PUSH ESI
0040361d  57                       PUSH EDI
0040361e  74 0b                    JZ 0x0040362b
00403620  55                       PUSH EBP
00403621  e8 98 bb 09 00           CALL 0x0049f1be
00403626  83 c4 04                 ADD ESP,0x4
00403629  eb 0e                    JMP 0x00403639
0040362b  8b c5                    MOV EAX,EBP
0040362d  8d 50 01                 LEA EDX,[EAX + 0x1]
00403630  8a 08                    MOV CL,byte ptr [EAX]
00403632  40                       INC EAX
00403633  84 c9                    TEST CL,CL
00403635  75 f9                    JNZ 0x00403630
00403637  2b c2                    SUB EAX,EDX
00403639  8b 5c 24 24              MOV EBX,dword ptr [ESP + 0x24]
0040363d  40                       INC EAX
0040363e  85 db                    TEST EBX,EBX
00403640  74 06                    JZ 0x00403648
00403642  83 c0 03                 ADD EAX,0x3
00403645  c1 e8 02                 SHR EAX,0x2
00403648  8b 74 24 18              MOV ESI,dword ptr [ESP + 0x18]
0040364c  8b 7c 24 14              MOV EDI,dword ptr [ESP + 0x14]
00403650  8d 4c 24 24              LEA ECX,[ESP + 0x24]
00403654  51                       PUSH ECX
00403655  56                       PUSH ESI
00403656  50                       PUSH EAX
00403657  57                       PUSH EDI
00403658  e8 f3 fa ff ff           CALL 0x00403150
0040365d  83 c4 10                 ADD ESP,0x10
00403660  85 c0                    TEST EAX,EAX
00403662  75 2c                    JNZ 0x00403690
00403664  8b 4c 24 1c              MOV ECX,dword ptr [ESP + 0x1c]
00403668  85 c9                    TEST ECX,ECX
0040366a  8b 44 24 24              MOV EAX,dword ptr [ESP + 0x24]
0040366e  74 02                    JZ 0x00403672
00403670  89 01                    MOV dword ptr [ECX],EAX
00403672  8b 54 24 28              MOV EDX,dword ptr [ESP + 0x28]
00403676  68 ff ff ff 7f           PUSH 0x7fffffff
0040367b  52                       PUSH EDX
0040367c  53                       PUSH EBX
0040367d  55                       PUSH EBP
0040367e  50                       PUSH EAX
0040367f  e8 cc fb ff ff           CALL 0x00403250
00403684  8b 06                    MOV EAX,dword ptr [ESI]
00403686  50                       PUSH EAX
00403687  57                       PUSH EDI
00403688  e8 c3 e5 ff ff           CALL 0x00401c50
0040368d  83 c4 1c                 ADD ESP,0x1c
00403690  5f                       POP EDI
00403691  5e                       POP ESI
00403692  5d                       POP EBP
00403693  5b                       POP EBX
00403694  c3                       RET
