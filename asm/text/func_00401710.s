; FUN_00401710 @ 0x00401710, 178 bytes
00401710  8b 4c 24 04              MOV ECX,dword ptr [ESP + 0x4]
00401714  83 ec 24                 SUB ESP,0x24
00401717  53                       PUSH EBX
00401718  55                       PUSH EBP
00401719  56                       PUSH ESI
0040171a  57                       PUSH EDI
0040171b  8d 44 24 10              LEA EAX,[ESP + 0x10]
0040171f  50                       PUSH EAX
00401720  51                       PUSH ECX
00401721  e8 6a ff ff ff           CALL 0x00401690
00401726  8b 5c 24 18              MOV EBX,dword ptr [ESP + 0x18]
0040172a  83 c4 08                 ADD ESP,0x8
0040172d  4b                       DEC EBX
0040172e  bd 00 00 00 00           MOV EBP,0x0
00401733  78 66                    JS 0x0040179b
00401735  8d 04 2b                 LEA EAX,[EBX + EBP*0x1]
00401738  99                       CDQ
00401739  2b c2                    SUB EAX,EDX
0040173b  8b f8                    MOV EDI,EAX
0040173d  8b 44 24 38              MOV EAX,dword ptr [ESP + 0x38]
00401741  8d 54 24 14              LEA EDX,[ESP + 0x14]
00401745  52                       PUSH EDX
00401746  d1 ff                    SAR EDI,0x1
00401748  57                       PUSH EDI
00401749  50                       PUSH EAX
0040174a  e8 61 ff ff ff           CALL 0x004016b0
0040174f  8b 74 24 48              MOV ESI,dword ptr [ESP + 0x48]
00401753  83 c4 0c                 ADD ESP,0xc
00401756  8d 44 24 14              LEA EAX,[ESP + 0x14]
0040175a  8d 9b 00 00 00 00        LEA EBX,[EBX]
00401760  8a 10                    MOV DL,byte ptr [EAX]
00401762  8a ca                    MOV CL,DL
00401764  3a 16                    CMP DL,byte ptr [ESI]
00401766  75 1c                    JNZ 0x00401784
00401768  84 c9                    TEST CL,CL
0040176a  74 14                    JZ 0x00401780
0040176c  8a 50 01                 MOV DL,byte ptr [EAX + 0x1]
0040176f  8a ca                    MOV CL,DL
00401771  3a 56 01                 CMP DL,byte ptr [ESI + 0x1]
00401774  75 0e                    JNZ 0x00401784
00401776  83 c0 02                 ADD EAX,0x2
00401779  83 c6 02                 ADD ESI,0x2
0040177c  84 c9                    TEST CL,CL
0040177e  75 e0                    JNZ 0x00401760
00401780  33 c0                    XOR EAX,EAX
00401782  eb 05                    JMP 0x00401789
00401784  1b c0                    SBB EAX,EAX
00401786  83 d8 ff                 SBB EAX,-0x1
00401789  85 c0                    TEST EAX,EAX
0040178b  7e 05                    JLE 0x00401792
0040178d  8d 5f ff                 LEA EBX,[EDI + -0x1]
00401790  eb 05                    JMP 0x00401797
00401792  7d 1e                    JGE 0x004017b2
00401794  8d 6f 01                 LEA EBP,[EDI + 0x1]
00401797  3b eb                    CMP EBP,EBX
00401799  7e 9a                    JLE 0x00401735
0040179b  8b 4c 24 40              MOV ECX,dword ptr [ESP + 0x40]
0040179f  5f                       POP EDI
004017a0  5e                       POP ESI
004017a1  5d                       POP EBP
004017a2  c7 01 ff ff ff 7f        MOV dword ptr [ECX],0x7fffffff
004017a8  b8 13 00 00 00           MOV EAX,0x13
004017ad  5b                       POP EBX
004017ae  83 c4 24                 ADD ESP,0x24
004017b1  c3                       RET
004017b2  8b 44 24 40              MOV EAX,dword ptr [ESP + 0x40]
004017b6  89 38                    MOV dword ptr [EAX],EDI
004017b8  5f                       POP EDI
004017b9  5e                       POP ESI
004017ba  5d                       POP EBP
004017bb  33 c0                    XOR EAX,EAX
004017bd  5b                       POP EBX
004017be  83 c4 24                 ADD ESP,0x24
004017c1  c3                       RET
