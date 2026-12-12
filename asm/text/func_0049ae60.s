; FUN_0049ae60 @ 0x0049ae60, 95 bytes
0049ae60  53                       PUSH EBX
0049ae61  56                       PUSH ESI
0049ae62  57                       PUSH EDI
0049ae63  8b f9                    MOV EDI,ECX
0049ae65  83 7f 18 10              CMP dword ptr [EDI + 0x18],0x10
0049ae69  8d 5f 04                 LEA EBX,[EDI + 0x4]
0049ae6c  72 04                    JC 0x0049ae72
0049ae6e  8b 03                    MOV EAX,dword ptr [EBX]
0049ae70  eb 02                    JMP 0x0049ae74
0049ae72  8b c3                    MOV EAX,EBX
0049ae74  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
0049ae78  85 c9                    TEST ECX,ECX
0049ae7a  75 04                    JNZ 0x0049ae80
0049ae7c  33 f6                    XOR ESI,ESI
0049ae7e  eb 04                    JMP 0x0049ae84
0049ae80  8b f1                    MOV ESI,ECX
0049ae82  2b f0                    SUB ESI,EAX
0049ae84  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
0049ae88  85 c0                    TEST EAX,EAX
0049ae8a  74 02                    JZ 0x0049ae8e
0049ae8c  2b c1                    SUB EAX,ECX
0049ae8e  50                       PUSH EAX
0049ae8f  56                       PUSH ESI
0049ae90  8b cf                    MOV ECX,EDI
0049ae92  e8 69 eb fc ff           CALL 0x00469a00
0049ae97  83 7f 18 10              CMP dword ptr [EDI + 0x18],0x10
0049ae9b  72 11                    JC 0x0049aeae
0049ae9d  8b 03                    MOV EAX,dword ptr [EBX]
0049ae9f  8d 0c 30                 LEA ECX,[EAX + ESI*0x1]
0049aea2  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
0049aea6  5f                       POP EDI
0049aea7  5e                       POP ESI
0049aea8  89 08                    MOV dword ptr [EAX],ECX
0049aeaa  5b                       POP EBX
0049aeab  c2 0c 00                 RET 0xc
0049aeae  8b c3                    MOV EAX,EBX
0049aeb0  8d 0c 30                 LEA ECX,[EAX + ESI*0x1]
0049aeb3  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
0049aeb7  5f                       POP EDI
0049aeb8  5e                       POP ESI
0049aeb9  89 08                    MOV dword ptr [EAX],ECX
0049aebb  5b                       POP EBX
0049aebc  c2 0c 00                 RET 0xc
