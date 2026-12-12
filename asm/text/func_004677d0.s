; FUN_004677d0 @ 0x004677d0, 135 bytes
004677d0  66 8b 44 24 04           MOV AX,word ptr [ESP + 0x4]
004677d5  66 3d d0 07              CMP AX,0x7d0
004677d9  56                       PUSH ESI
004677da  57                       PUSH EDI
004677db  8b f1                    MOV ESI,ECX
004677dd  73 71                    JNC 0x00467850
004677df  0f b7 f8                 MOVZX EDI,AX
004677e2  8b 84 be 14 20 00 00     MOV EAX,dword ptr [ESI + EDI*0x4 + 0x2014]
004677e9  85 c0                    TEST EAX,EAX
004677eb  74 63                    JZ 0x00467850
004677ed  8b 84 be 54 3f 00 00     MOV EAX,dword ptr [ESI + EDI*0x4 + 0x3f54]
004677f4  85 c0                    TEST EAX,EAX
004677f6  74 58                    JZ 0x00467850
004677f8  8a 80 82 00 00 00        MOV AL,byte ptr [EAX + 0x82]
004677fe  04 70                    ADD AL,0x70
00467800  0f b6 c0                 MOVZX EAX,AL
00467803  8a 0c 30                 MOV CL,byte ptr [EAX + ESI*0x1]
00467806  03 c6                    ADD EAX,ESI
00467808  fe c9                    DEC CL
0046780a  88 08                    MOV byte ptr [EAX],CL
0046780c  53                       PUSH EBX
0046780d  8b 9c be 54 3f 00 00     MOV EBX,dword ptr [ESI + EDI*0x4 + 0x3f54]
00467814  85 db                    TEST EBX,EBX
00467816  c7 84 be 14 20 00 00 00 00 00 00 MOV dword ptr [ESI + EDI*0x4 + 0x2014],0x0
00467821  74 10                    JZ 0x00467833
00467823  8b cb                    MOV ECX,EBX
00467825  e8 16 1d 02 00           CALL 0x00489540
0046782a  53                       PUSH EBX
0046782b  e8 38 9b 03 00           CALL 0x004a1368
00467830  83 c4 04                 ADD ESP,0x4
00467833  8b ce                    MOV ECX,ESI
00467835  c7 84 be 54 3f 00 00 00 00 00 00 MOV dword ptr [ESI + EDI*0x4 + 0x3f54],0x0
00467840  e8 4b fc ff ff           CALL 0x00467490
00467845  5b                       POP EBX
00467846  5f                       POP EDI
00467847  b8 01 00 00 00           MOV EAX,0x1
0046784c  5e                       POP ESI
0046784d  c2 04 00                 RET 0x4
00467850  5f                       POP EDI
00467851  33 c0                    XOR EAX,EAX
00467853  5e                       POP ESI
00467854  c2 04 00                 RET 0x4
