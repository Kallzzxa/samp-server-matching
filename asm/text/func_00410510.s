; FUN_00410510 @ 0x00410510, 90 bytes
00410510  53                       PUSH EBX
00410511  56                       PUSH ESI
00410512  8b f1                    MOV ESI,ECX
00410514  8b 4e 08                 MOV ECX,dword ptr [ESI + 0x8]
00410517  c1 e0 04                 SHL EAX,0x4
0041051a  8b 14 01                 MOV EDX,dword ptr [ECX + EAX*0x1]
0041051d  8b 44 24 0c              MOV EAX,dword ptr [ESP + 0xc]
00410521  57                       PUSH EDI
00410522  52                       PUSH EDX
00410523  50                       PUSH EAX
00410524  56                       PUSH ESI
00410525  33 db                    XOR EBX,EBX
00410527  e8 a4 e8 ff ff           CALL 0x0040edd0
0041052c  8b f8                    MOV EDI,EAX
0041052e  83 c4 0c                 ADD ESP,0xc
00410531  85 ff                    TEST EDI,EDI
00410533  74 2f                    JZ 0x00410564
00410535  8b 47 34                 MOV EAX,dword ptr [EDI + 0x34]
00410538  85 c0                    TEST EAX,EAX
0041053a  74 28                    JZ 0x00410564
0041053c  56                       PUSH ESI
0041053d  e8 be fe ff ff           CALL 0x00410400
00410542  8b f0                    MOV ESI,EAX
00410544  8b 4e 04                 MOV ECX,dword ptr [ESI + 0x4]
00410547  8b 46 08                 MOV EAX,dword ptr [ESI + 0x8]
0041054a  8b 11                    MOV EDX,dword ptr [ECX]
0041054c  50                       PUSH EAX
0041054d  ff 52 14                 CALL dword ptr [EDX + 0x14]
00410550  8b d8                    MOV EBX,EAX
00410552  83 c4 08                 ADD ESP,0x8
00410555  85 db                    TEST EBX,EBX
00410557  75 0b                    JNZ 0x00410564
00410559  89 46 08                 MOV dword ptr [ESI + 0x8],EAX
0041055c  89 47 34                 MOV dword ptr [EDI + 0x34],EAX
0041055f  e8 6c fe ff ff           CALL 0x004103d0
00410564  5f                       POP EDI
00410565  5e                       POP ESI
00410566  8b c3                    MOV EAX,EBX
00410568  5b                       POP EBX
00410569  c3                       RET
