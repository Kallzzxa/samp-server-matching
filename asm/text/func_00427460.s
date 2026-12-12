; FUN_00427460 @ 0x00427460, 202 bytes
00427460  51                       PUSH ECX
00427461  56                       PUSH ESI
00427462  8b f0                    MOV ESI,EAX
00427464  83 3b 00                 CMP dword ptr [EBX],0x0
00427467  57                       PUSH EDI
00427468  8b f9                    MOV EDI,ECX
0042746a  0f 85 b6 00 00 00        JNZ 0x00427526
00427470  85 f6                    TEST ESI,ESI
00427472  75 13                    JNZ 0x00427487
00427474  68 9c ad 00 00           PUSH 0xad9c
00427479  e8 12 63 ff ff           CALL 0x0041d790
0042747e  83 c4 04                 ADD ESP,0x4
00427481  5f                       POP EDI
00427482  89 03                    MOV dword ptr [EBX],EAX
00427484  5e                       POP ESI
00427485  59                       POP ECX
00427486  c3                       RET
00427487  55                       PUSH EBP
00427488  56                       PUSH ESI
00427489  e8 b2 52 fe ff           CALL 0x0040c740
0042748e  8b e8                    MOV EBP,EAX
00427490  6a 00                    PUSH 0x0
00427492  8d 44 24 14              LEA EAX,[ESP + 0x14]
00427496  50                       PUSH EAX
00427497  8b 07                    MOV EAX,dword ptr [EDI]
00427499  55                       PUSH EBP
0042749a  e8 51 c0 ff ff           CALL 0x004234f0
0042749f  83 c4 10                 ADD ESP,0x10
004274a2  85 c0                    TEST EAX,EAX
004274a4  74 07                    JZ 0x004274ad
004274a6  5d                       POP EBP
004274a7  5f                       POP EDI
004274a8  89 03                    MOV dword ptr [EBX],EAX
004274aa  5e                       POP ESI
004274ab  59                       POP ECX
004274ac  c3                       RET
004274ad  2b f5                    SUB ESI,EBP
004274af  8b 6c 24 0c              MOV EBP,dword ptr [ESP + 0xc]
004274b3  4e                       DEC ESI
004274b4  8d 34 b6                 LEA ESI,[ESI + ESI*0x4]
004274b7  85 f6                    TEST ESI,ESI
004274b9  7d 1d                    JGE 0x004274d8
004274bb  68 a7 ad 00 00           PUSH 0xada7
004274c0  e8 cb 62 ff ff           CALL 0x0041d790
004274c5  83 c4 04                 ADD ESP,0x4
004274c8  55                       PUSH EBP
004274c9  89 03                    MOV dword ptr [EBX],EAX
004274cb  e8 b0 fb ff ff           CALL 0x00427080
004274d0  83 c4 04                 ADD ESP,0x4
004274d3  5d                       POP EBP
004274d4  5f                       POP EDI
004274d5  5e                       POP ESI
004274d6  59                       POP ECX
004274d7  c3                       RET
004274d8  8b c5                    MOV EAX,EBP
004274da  e8 c1 44 fe ff           CALL 0x0040b9a0
004274df  8a 4c 24 14              MOV CL,byte ptr [ESP + 0x14]
004274e3  8b f8                    MOV EDI,EAX
004274e5  3a 0c 37                 CMP CL,byte ptr [EDI + ESI*0x1]
004274e8  75 0f                    JNZ 0x004274f9
004274ea  8d 44 37 01              LEA EAX,[EDI + ESI*0x1 + 0x1]
004274ee  e8 8d 1a fe ff           CALL 0x00408f80
004274f3  3b 44 24 18              CMP EAX,dword ptr [ESP + 0x18]
004274f7  74 23                    JZ 0x0042751c
004274f9  55                       PUSH EBP
004274fa  e8 51 c1 ff ff           CALL 0x00423650
004274ff  83 c4 04                 ADD ESP,0x4
00427502  85 c0                    TEST EAX,EAX
00427504  89 03                    MOV dword ptr [EBX],EAX
00427506  75 14                    JNZ 0x0042751c
00427508  8a 54 24 14              MOV DL,byte ptr [ESP + 0x14]
0042750c  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
00427510  8d 4c 37 01              LEA ECX,[EDI + ESI*0x1 + 0x1]
00427514  88 14 37                 MOV byte ptr [EDI + ESI*0x1],DL
00427517  e8 84 1a fe ff           CALL 0x00408fa0
0042751c  55                       PUSH EBP
0042751d  e8 5e fb ff ff           CALL 0x00427080
00427522  83 c4 04                 ADD ESP,0x4
00427525  5d                       POP EBP
00427526  5f                       POP EDI
00427527  5e                       POP ESI
00427528  59                       POP ECX
00427529  c3                       RET
