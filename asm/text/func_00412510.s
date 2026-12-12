; FUN_00412510 @ 0x00412510, 146 bytes
00412510  56                       PUSH ESI
00412511  8b f0                    MOV ESI,EAX
00412513  57                       PUSH EDI
00412514  56                       PUSH ESI
00412515  ff 15 50 a1 4c 00        CALL dword ptr [0x004ca150]
0041251b  8b f8                    MOV EDI,EAX
0041251d  83 c4 04                 ADD ESP,0x4
00412520  8b c6                    MOV EAX,ESI
00412522  b9 05 00 00 00           MOV ECX,0x5
00412527  e8 a4 4e ff ff           CALL 0x004073d0
0041252c  a1 40 d5 4e 00           MOV EAX,[0x004ed540]
00412531  85 c0                    TEST EAX,EAX
00412533  74 27                    JZ 0x0041255c
00412535  33 c0                    XOR EAX,EAX
00412537  e8 54 4e ff ff           CALL 0x00407390
0041253c  8b 0d 3c d5 4e 00        MOV ECX,dword ptr [0x004ed53c]
00412542  03 c7                    ADD EAX,EDI
00412544  99                       CDQ
00412545  3b d1                    CMP EDX,ECX
00412547  7c 13                    JL 0x0041255c
00412549  7f 08                    JG 0x00412553
0041254b  3b 05 38 d5 4e 00        CMP EAX,dword ptr [0x004ed538]
00412551  72 09                    JC 0x0041255c
00412553  57                       PUSH EDI
00412554  e8 b7 5a ff ff           CALL 0x00408010
00412559  83 c4 04                 ADD ESP,0x4
0041255c  57                       PUSH EDI
0041255d  ff 15 40 a1 4c 00        CALL dword ptr [0x004ca140]
00412563  8b f0                    MOV ESI,EAX
00412565  83 c4 04                 ADD ESP,0x4
00412568  85 f6                    TEST ESI,ESI
0041256a  75 1f                    JNZ 0x0041258b
0041256c  a1 40 d5 4e 00           MOV EAX,[0x004ed540]
00412571  85 c0                    TEST EAX,EAX
00412573  74 26                    JZ 0x0041259b
00412575  57                       PUSH EDI
00412576  e8 95 5a ff ff           CALL 0x00408010
0041257b  57                       PUSH EDI
0041257c  ff 15 40 a1 4c 00        CALL dword ptr [0x004ca140]
00412582  8b f0                    MOV ESI,EAX
00412584  83 c4 08                 ADD ESP,0x8
00412587  85 f6                    TEST ESI,ESI
00412589  74 10                    JZ 0x0041259b
0041258b  8b c6                    MOV EAX,ESI
0041258d  e8 0e 5b ff ff           CALL 0x004080a0
00412592  33 c9                    XOR ECX,ECX
00412594  8b f8                    MOV EDI,EAX
00412596  e8 05 4e ff ff           CALL 0x004073a0
0041259b  8b c7                    MOV EAX,EDI
0041259d  5f                       POP EDI
0041259e  89 33                    MOV dword ptr [EBX],ESI
004125a0  5e                       POP ESI
004125a1  c3                       RET
