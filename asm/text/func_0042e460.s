; FUN_0042e460 @ 0x0042e460, 374 bytes
0042e460  51                       PUSH ECX
0042e461  55                       PUSH EBP
0042e462  8b 6c 24 0c              MOV EBP,dword ptr [ESP + 0xc]
0042e466  56                       PUSH ESI
0042e467  57                       PUSH EDI
0042e468  8b f9                    MOV EDI,ECX
0042e46a  85 ff                    TEST EDI,EDI
0042e46c  8b f0                    MOV ESI,EAX
0042e46e  75 10                    JNZ 0x0042e480
0042e470  53                       PUSH EBX
0042e471  e8 6a ff ff ff           CALL 0x0042e3e0
0042e476  83 c4 04                 ADD ESP,0x4
0042e479  5f                       POP EDI
0042e47a  5e                       POP ESI
0042e47b  33 c0                    XOR EAX,EAX
0042e47d  5d                       POP EBP
0042e47e  59                       POP ECX
0042e47f  c3                       RET
0042e480  8b 43 10                 MOV EAX,dword ptr [EBX + 0x10]
0042e483  85 c0                    TEST EAX,EAX
0042e485  74 09                    JZ 0x0042e490
0042e487  8b 40 48                 MOV EAX,dword ptr [EAX + 0x48]
0042e48a  89 44 24 0c              MOV dword ptr [ESP + 0xc],EAX
0042e48e  eb 0c                    JMP 0x0042e49c
0042e490  c7 44 24 0c 00 ca 9a 3b  MOV dword ptr [ESP + 0xc],0x3b9aca00
0042e498  8b 44 24 0c              MOV EAX,dword ptr [ESP + 0xc]
0042e49c  8a 54 24 18              MOV DL,byte ptr [ESP + 0x18]
0042e4a0  8a ca                    MOV CL,DL
0042e4a2  f6 d9                    NEG CL
0042e4a4  1b c9                    SBB ECX,ECX
0042e4a6  83 e1 f2                 AND ECX,0xfffffff2
0042e4a9  83 c1 10                 ADD ECX,0x10
0042e4ac  85 ed                    TEST EBP,EBP
0042e4ae  89 4c 24 14              MOV dword ptr [ESP + 0x14],ECX
0042e4b2  7d 3b                    JGE 0x0042e4ef
0042e4b4  33 ed                    XOR EBP,EBP
0042e4b6  80 fa 01                 CMP DL,0x1
0042e4b9  75 12                    JNZ 0x0042e4cd
0042e4bb  85 c0                    TEST EAX,EAX
0042e4bd  7c 26                    JL 0x0042e4e5
0042e4bf  90                       NOP
0042e4c0  80 3c 2f 00              CMP byte ptr [EDI + EBP*0x1],0x0
0042e4c4  74 1f                    JZ 0x0042e4e5
0042e4c6  45                       INC EBP
0042e4c7  3b e8                    CMP EBP,EAX
0042e4c9  7e f5                    JLE 0x0042e4c0
0042e4cb  eb 18                    JMP 0x0042e4e5
0042e4cd  85 c0                    TEST EAX,EAX
0042e4cf  7c 14                    JL 0x0042e4e5
0042e4d1  8a 54 2f 01              MOV DL,byte ptr [EDI + EBP*0x1 + 0x1]
0042e4d5  0a 14 2f                 OR DL,byte ptr [EDI + EBP*0x1]
0042e4d8  74 07                    JZ 0x0042e4e1
0042e4da  83 c5 02                 ADD EBP,0x2
0042e4dd  3b e8                    CMP EBP,EAX
0042e4df  7e f0                    JLE 0x0042e4d1
0042e4e1  8a 54 24 18              MOV DL,byte ptr [ESP + 0x18]
0042e4e5  81 c9 00 02 00 00        OR ECX,0x200
0042e4eb  89 4c 24 14              MOV dword ptr [ESP + 0x14],ECX
0042e4ef  83 fe ff                 CMP ESI,-0x1
0042e4f2  75 54                    JNZ 0x0042e548
0042e4f4  f6 c5 02                 TEST CH,0x2
0042e4f7  8b f5                    MOV ESI,EBP
0042e4f9  74 0d                    JZ 0x0042e508
0042e4fb  33 c9                    XOR ECX,ECX
0042e4fd  80 fa 01                 CMP DL,0x1
0042e500  0f 95 c1                 SETNZ CL
0042e503  41                       INC ECX
0042e504  03 cd                    ADD ECX,EBP
0042e506  8b f1                    MOV ESI,ECX
0042e508  3b e8                    CMP EBP,EAX
0042e50a  7e 0a                    JLE 0x0042e516
0042e50c  5f                       POP EDI
0042e50d  5e                       POP ESI
0042e50e  b8 12 00 00 00           MOV EAX,0x12
0042e513  5d                       POP EBP
0042e514  59                       POP ECX
0042e515  c3                       RET
0042e516  53                       PUSH EBX
0042e517  33 c0                    XOR EAX,EAX
0042e519  8b ce                    MOV ECX,ESI
0042e51b  e8 60 66 fe ff           CALL 0x00414b80
0042e520  83 c4 04                 ADD ESP,0x4
0042e523  85 c0                    TEST EAX,EAX
0042e525  74 0a                    JZ 0x0042e531
0042e527  5f                       POP EDI
0042e528  5e                       POP ESI
0042e529  b8 07 00 00 00           MOV EAX,0x7
0042e52e  5d                       POP EBP
0042e52f  59                       POP ECX
0042e530  c3                       RET
0042e531  8b ce                    MOV ECX,ESI
0042e533  8b d1                    MOV EDX,ECX
0042e535  8b f7                    MOV ESI,EDI
0042e537  8b 7b 14                 MOV EDI,dword ptr [EBX + 0x14]
0042e53a  c1 e9 02                 SHR ECX,0x2
0042e53d  f3 a5                    MOVSD.REP ES:EDI,ESI
0042e53f  8b ca                    MOV ECX,EDX
0042e541  83 e1 03                 AND ECX,0x3
0042e544  f3 a4                    MOVSB.REP ES:EDI,ESI
0042e546  eb 3d                    JMP 0x0042e585
0042e548  53                       PUSH EBX
0042e549  e8 02 ed fd ff           CALL 0x0040d250
0042e54e  83 c4 04                 ADD ESP,0x4
0042e551  81 fe 30 81 40 00        CMP ESI,0x408130
0042e557  89 7b 14                 MOV dword ptr [EBX + 0x14],EDI
0042e55a  75 0c                    JNZ 0x0042e568
0042e55c  89 7b 24                 MOV dword ptr [EBX + 0x24],EDI
0042e55f  c7 43 20 00 00 00 00     MOV dword ptr [EBX + 0x20],0x0
0042e566  eb 1d                    JMP 0x0042e585
0042e568  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
0042e56c  89 73 20                 MOV dword ptr [EBX + 0x20],ESI
0042e56f  f7 de                    NEG ESI
0042e571  1b f6                    SBB ESI,ESI
0042e573  81 e6 00 fc ff ff        AND ESI,0xfffffc00
0042e579  81 c6 00 08 00 00        ADD ESI,0x800
0042e57f  0b c6                    OR EAX,ESI
0042e581  89 44 24 14              MOV dword ptr [ESP + 0x14],EAX
0042e585  66 8b 44 24 14           MOV AX,word ptr [ESP + 0x14]
0042e58a  8a 4c 24 18              MOV CL,byte ptr [ESP + 0x18]
0042e58e  84 c9                    TEST CL,CL
0042e590  66 89 43 1c              MOV word ptr [EBX + 0x1c],AX
0042e594  89 6b 18                 MOV dword ptr [EBX + 0x18],EBP
0042e597  b8 01 00 00 00           MOV EAX,0x1
0042e59c  74 03                    JZ 0x0042e5a1
0042e59e  0f b6 c1                 MOVZX EAX,CL
0042e5a1  84 c9                    TEST CL,CL
0042e5a3  0f 94 c1                 SETZ CL
0042e5a6  80 c1 03                 ADD CL,0x3
0042e5a9  3c 01                    CMP AL,0x1
0042e5ab  88 43 1f                 MOV byte ptr [EBX + 0x1f],AL
0042e5ae  88 4b 1e                 MOV byte ptr [EBX + 0x1e],CL
0042e5b1  74 0f                    JZ 0x0042e5c2
0042e5b3  8b f3                    MOV ESI,EBX
0042e5b5  e8 f6 f9 fe ff           CALL 0x0041dfb0
0042e5ba  85 c0                    TEST EAX,EAX
0042e5bc  0f 85 65 ff ff ff        JNZ 0x0042e527
0042e5c2  8b 74 24 0c              MOV ESI,dword ptr [ESP + 0xc]
0042e5c6  33 c0                    XOR EAX,EAX
0042e5c8  3b ee                    CMP EBP,ESI
0042e5ca  0f 9e c0                 SETLE AL
0042e5cd  5f                       POP EDI
0042e5ce  5e                       POP ESI
0042e5cf  5d                       POP EBP
0042e5d0  48                       DEC EAX
0042e5d1  83 e0 12                 AND EAX,0x12
0042e5d4  59                       POP ECX
0042e5d5  c3                       RET
