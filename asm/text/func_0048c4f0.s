; FUN_0048c4f0 @ 0x0048c4f0, 127 bytes
0048c4f0  8b 06                    MOV EAX,dword ptr [ESI]
0048c4f2  53                       PUSH EBX
0048c4f3  57                       PUSH EDI
0048c4f4  50                       PUSH EAX
0048c4f5  33 ff                    XOR EDI,EDI
0048c4f7  ff 56 08                 CALL dword ptr [ESI + 0x8]
0048c4fa  8b 16                    MOV EDX,dword ptr [ESI]
0048c4fc  8d 8e 34 0f 03 00        LEA ECX,[ESI + 0x30f34]
0048c502  51                       PUSH ECX
0048c503  52                       PUSH EDX
0048c504  89 46 28                 MOV dword ptr [ESI + 0x28],EAX
0048c507  ff 56 10                 CALL dword ptr [ESI + 0x10]
0048c50a  8b d8                    MOV EBX,EAX
0048c50c  83 c4 0c                 ADD ESP,0xc
0048c50f  85 db                    TEST EBX,EBX
0048c511  76 4e                    JBE 0x0048c561
0048c513  8b bc 9e 2c 0f 03 00     MOV EDI,dword ptr [ESI + EBX*0x4 + 0x30f2c]
0048c51a  3b 7e 2c                 CMP EDI,dword ptr [ESI + 0x2c]
0048c51d  75 42                    JNZ 0x0048c561
0048c51f  55                       PUSH EBP
0048c520  8b 6e 28                 MOV EBP,dword ptr [ESI + 0x28]
0048c523  81 fd 11 01 00 00        CMP EBP,0x111
0048c529  76 05                    JBE 0x0048c530
0048c52b  bd 11 01 00 00           MOV EBP,0x111
0048c530  8b 06                    MOV EAX,dword ptr [ESI]
0048c532  50                       PUSH EAX
0048c533  ff 56 0c                 CALL dword ptr [ESI + 0xc]
0048c536  8b 94 9e 30 0f 03 00     MOV EDX,dword ptr [ESI + EBX*0x4 + 0x30f30]
0048c53d  83 c4 04                 ADD ESP,0x4
0048c540  48                       DEC EAX
0048c541  8d 0c 38                 LEA ECX,[EAX + EDI*0x1]
0048c544  83 cf ff                 OR EDI,0xffffffff
0048c547  03 e8                    ADD EBP,EAX
0048c549  2b fa                    SUB EDI,EDX
0048c54b  3b cd                    CMP ECX,EBP
0048c54d  74 0d                    JZ 0x0048c55c
0048c54f  90                       NOP
0048c550  8a 11                    MOV DL,byte ptr [ECX]
0048c552  3a 14 0f                 CMP DL,byte ptr [EDI + ECX*0x1]
0048c555  75 05                    JNZ 0x0048c55c
0048c557  41                       INC ECX
0048c558  3b cd                    CMP ECX,EBP
0048c55a  75 f4                    JNZ 0x0048c550
0048c55c  2b c8                    SUB ECX,EAX
0048c55e  8b f9                    MOV EDI,ECX
0048c560  5d                       POP EBP
0048c561  ff 46 30                 INC dword ptr [ESI + 0x30]
0048c564  8b 44 24 0c              MOV EAX,dword ptr [ESP + 0xc]
0048c568  89 18                    MOV dword ptr [EAX],EBX
0048c56a  8b c7                    MOV EAX,EDI
0048c56c  5f                       POP EDI
0048c56d  5b                       POP EBX
0048c56e  c3                       RET
