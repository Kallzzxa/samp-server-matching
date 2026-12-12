; siglookup @ 0x004afce8, 46 bytes
004afce8  8b 0d 44 c8 4e 00        MOV ECX,dword ptr [0x004ec844]
004afcee  8b c2                    MOV EAX,EDX
004afcf0  57                       PUSH EDI
004afcf1  39 70 04                 CMP dword ptr [EAX + 0x4],ESI
004afcf4  74 0d                    JZ 0x004afd03
004afcf6  8d 3c 49                 LEA EDI,[ECX + ECX*0x2]
004afcf9  83 c0 0c                 ADD EAX,0xc
004afcfc  8d 3c ba                 LEA EDI,[EDX + EDI*0x4]
004afcff  3b c7                    CMP EAX,EDI
004afd01  72 ee                    JC 0x004afcf1
004afd03  8d 0c 49                 LEA ECX,[ECX + ECX*0x2]
004afd06  8d 0c 8a                 LEA ECX,[EDX + ECX*0x4]
004afd09  3b c1                    CMP EAX,ECX
004afd0b  5f                       POP EDI
004afd0c  73 05                    JNC 0x004afd13
004afd0e  39 70 04                 CMP dword ptr [EAX + 0x4],ESI
004afd11  74 02                    JZ 0x004afd15
004afd13  33 c0                    XOR EAX,EAX
004afd15  c3                       RET
