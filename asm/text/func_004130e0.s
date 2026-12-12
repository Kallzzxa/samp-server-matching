; FUN_004130e0 @ 0x004130e0, 386 bytes
004130e0  51                       PUSH ECX
004130e1  8b 54 24 0c              MOV EDX,dword ptr [ESP + 0xc]
004130e5  55                       PUSH EBP
004130e6  56                       PUSH ESI
004130e7  8b 74 24 10              MOV ESI,dword ptr [ESP + 0x10]
004130eb  8a 46 0c                 MOV AL,byte ptr [ESI + 0xc]
004130ee  0f b6 c8                 MOVZX ECX,AL
004130f1  57                       PUSH EDI
004130f2  33 ff                    XOR EDI,EDI
004130f4  3b ca                    CMP ECX,EDX
004130f6  bd 01 00 00 00           MOV EBP,0x1
004130fb  89 7c 24 0c              MOV dword ptr [ESP + 0xc],EDI
004130ff  7c 07                    JL 0x00413108
00413101  5f                       POP EDI
00413102  5e                       POP ESI
00413103  33 c0                    XOR EAX,EAX
00413105  5d                       POP EBP
00413106  59                       POP ECX
00413107  c3                       RET
00413108  84 c0                    TEST AL,AL
0041310a  53                       PUSH EBX
0041310b  8b 1d 84 20 4b 00        MOV EBX,dword ptr [0x004b2084]
00413111  89 4c 24 18              MOV dword ptr [ESP + 0x18],ECX
00413115  74 0d                    JZ 0x00413124
00413117  83 fa 04                 CMP EDX,0x4
0041311a  75 49                    JNZ 0x00413165
0041311c  3c 02                    CMP AL,0x2
0041311e  0f 85 db 00 00 00        JNZ 0x004131ff
00413124  bf 03 00 00 00           MOV EDI,0x3
00413129  8d a4 24 00 00 00 00     LEA ESP,[ESP]
00413130  a1 04 a2 4c 00           MOV EAX,[0x004ca204]
00413135  8b 4e 08                 MOV ECX,dword ptr [ESI + 0x8]
00413138  6a 00                    PUSH 0x0
0041313a  6a 01                    PUSH 0x1
0041313c  6a 00                    PUSH 0x0
0041313e  50                       PUSH EAX
0041313f  51                       PUSH ECX
00413140  4f                       DEC EDI
00413141  ff d3                    CALL EBX
00413143  8b e8                    MOV EBP,EAX
00413145  85 ed                    TEST EBP,EBP
00413147  75 0c                    JNZ 0x00413155
00413149  6a 01                    PUSH 0x1
0041314b  ff 15 38 20 4b 00        CALL dword ptr [0x004b2038]
00413151  85 ff                    TEST EDI,EDI
00413153  7f db                    JG 0x00413130
00413155  85 ed                    TEST EBP,EBP
00413157  8b fd                    MOV EDI,EBP
00413159  75 0a                    JNZ 0x00413165
0041315b  ff 15 68 20 4b 00        CALL dword ptr [0x004b2068]
00413161  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
00413165  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
00413169  83 f8 01                 CMP EAX,0x1
0041316c  75 4f                    JNZ 0x004131bd
0041316e  85 ed                    TEST EBP,EBP
00413170  74 13                    JZ 0x00413185
00413172  e8 c9 fe ff ff           CALL 0x00413040
00413177  8b e8                    MOV EBP,EAX
00413179  85 ed                    TEST EBP,EBP
0041317b  74 6d                    JZ 0x004131ea
0041317d  c7 44 24 18 01 00 00 00  MOV dword ptr [ESP + 0x18],0x1
00413185  85 ff                    TEST EDI,EDI
00413187  74 1d                    JZ 0x004131a6
00413189  83 7c 24 1c 01           CMP dword ptr [ESP + 0x1c],0x1
0041318e  75 16                    JNZ 0x004131a6
00413190  a1 04 a2 4c 00           MOV EAX,[0x004ca204]
00413195  8b 4e 08                 MOV ECX,dword ptr [ESI + 0x8]
00413198  6a 00                    PUSH 0x0
0041319a  6a 01                    PUSH 0x1
0041319c  6a 00                    PUSH 0x0
0041319e  50                       PUSH EAX
0041319f  51                       PUSH ECX
004131a0  ff 15 80 20 4b 00        CALL dword ptr [0x004b2080]
004131a6  85 ed                    TEST EBP,EBP
004131a8  0f 84 9b 00 00 00        JZ 0x00413249
004131ae  8a 4c 24 18              MOV CL,byte ptr [ESP + 0x18]
004131b2  5b                       POP EBX
004131b3  5f                       POP EDI
004131b4  88 4e 0c                 MOV byte ptr [ESI + 0xc],CL
004131b7  5e                       POP ESI
004131b8  33 c0                    XOR EAX,EAX
004131ba  5d                       POP EBP
004131bb  59                       POP ECX
004131bc  c3                       RET
004131bd  83 f8 02                 CMP EAX,0x2
004131c0  75 34                    JNZ 0x004131f6
004131c2  85 ed                    TEST EBP,EBP
004131c4  74 bf                    JZ 0x00413185
004131c6  8b 15 04 a2 4c 00        MOV EDX,dword ptr [0x004ca204]
004131cc  8b 46 08                 MOV EAX,dword ptr [ESI + 0x8]
004131cf  6a 00                    PUSH 0x0
004131d1  6a 01                    PUSH 0x1
004131d3  6a 00                    PUSH 0x0
004131d5  42                       INC EDX
004131d6  52                       PUSH EDX
004131d7  50                       PUSH EAX
004131d8  ff d3                    CALL EBX
004131da  8b e8                    MOV EBP,EAX
004131dc  85 ed                    TEST EBP,EBP
004131de  74 0a                    JZ 0x004131ea
004131e0  c7 44 24 18 02 00 00 00  MOV dword ptr [ESP + 0x18],0x2
004131e8  eb 9b                    JMP 0x00413185
004131ea  ff 15 68 20 4b 00        CALL dword ptr [0x004b2068]
004131f0  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
004131f4  eb 8f                    JMP 0x00413185
004131f6  83 f8 04                 CMP EAX,0x4
004131f9  75 8a                    JNZ 0x00413185
004131fb  85 ed                    TEST EBP,EBP
004131fd  74 86                    JZ 0x00413185
004131ff  8b fe                    MOV EDI,ESI
00413201  c7 44 24 18 03 00 00 00  MOV dword ptr [ESP + 0x18],0x3
00413209  e8 f2 64 ff ff           CALL 0x00409700
0041320e  8b 0d 04 a2 4c 00        MOV ECX,dword ptr [0x004ca204]
00413214  8b 56 08                 MOV EDX,dword ptr [ESI + 0x8]
00413217  6a 00                    PUSH 0x0
00413219  68 fe 01 00 00           PUSH 0x1fe
0041321e  6a 00                    PUSH 0x0
00413220  83 c1 02                 ADD ECX,0x2
00413223  51                       PUSH ECX
00413224  52                       PUSH EDX
00413225  ff d3                    CALL EBX
00413227  8b e8                    MOV EBP,EAX
00413229  85 ed                    TEST EBP,EBP
0041322b  74 0d                    JZ 0x0041323a
0041322d  c7 44 24 18 04 00 00 00  MOV dword ptr [ESP + 0x18],0x4
00413235  e9 6c ff ff ff           JMP 0x004131a6
0041323a  ff 15 68 20 4b 00        CALL dword ptr [0x004b2068]
00413240  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
00413244  e8 f7 fd ff ff           CALL 0x00413040
00413249  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
0041324d  8a 4c 24 18              MOV CL,byte ptr [ESP + 0x18]
00413251  5b                       POP EBX
00413252  5f                       POP EDI
00413253  89 56 10                 MOV dword ptr [ESI + 0x10],EDX
00413256  88 4e 0c                 MOV byte ptr [ESI + 0xc],CL
00413259  5e                       POP ESI
0041325a  b8 05 00 00 00           MOV EAX,0x5
0041325f  5d                       POP EBP
00413260  59                       POP ECX
00413261  c3                       RET
