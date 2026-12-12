; FUN_0048c6a0 @ 0x0048c6a0, 209 bytes
0048c6a0  53                       PUSH EBX
0048c6a1  55                       PUSH EBP
0048c6a2  56                       PUSH ESI
0048c6a3  8b f0                    MOV ESI,EAX
0048c6a5  8d 04 76                 LEA EAX,[ESI + ESI*0x2]
0048c6a8  c1 e0 04                 SHL EAX,0x4
0048c6ab  8b 94 08 4c 05 00 00     MOV EDX,dword ptr [EAX + ECX*0x1 + 0x54c]
0048c6b2  8b ac 08 50 05 00 00     MOV EBP,dword ptr [EAX + ECX*0x1 + 0x550]
0048c6b9  03 c1                    ADD EAX,ECX
0048c6bb  57                       PUSH EDI
0048c6bc  89 71 18                 MOV dword ptr [ECX + 0x18],ESI
0048c6bf  90                       NOP
0048c6c0  8d 04 76                 LEA EAX,[ESI + ESI*0x2]
0048c6c3  c1 e0 04                 SHL EAX,0x4
0048c6c6  8d 3c 08                 LEA EDI,[EAX + ECX*0x1]
0048c6c9  8b 87 3c 05 00 00        MOV EAX,dword ptr [EDI + 0x53c]
0048c6cf  85 c0                    TEST EAX,EAX
0048c6d1  74 54                    JZ 0x0048c727
0048c6d3  8d 04 52                 LEA EAX,[EDX + EDX*0x2]
0048c6d6  c1 e0 04                 SHL EAX,0x4
0048c6d9  03 c1                    ADD EAX,ECX
0048c6db  8d 5a ff                 LEA EBX,[EDX + -0x1]
0048c6de  89 98 4c 05 00 00        MOV dword ptr [EAX + 0x54c],EBX
0048c6e4  8d 5c 76 54              LEA EBX,[ESI + ESI*0x2 + 0x54]
0048c6e8  c1 e3 04                 SHL EBX,0x4
0048c6eb  c7 80 50 05 00 00 ff ff ff ff MOV dword ptr [EAX + 0x550],0xffffffff
0048c6f5  c7 80 3c 05 00 00 00 00 00 00 MOV dword ptr [EAX + 0x53c],0x0
0048c6ff  83 3c 0b 00              CMP dword ptr [EBX + ECX*0x1],0x0
0048c703  74 22                    JZ 0x0048c727
0048c705  c7 80 0c 05 00 00 00 00 00 00 MOV dword ptr [EAX + 0x50c],0x0
0048c70f  8b 9f 44 05 00 00        MOV EBX,dword ptr [EDI + 0x544]
0048c715  89 98 1c 05 00 00        MOV dword ptr [EAX + 0x51c],EBX
0048c71b  8b bf 48 05 00 00        MOV EDI,dword ptr [EDI + 0x548]
0048c721  89 b8 20 05 00 00        MOV dword ptr [EAX + 0x520],EDI
0048c727  8d 04 52                 LEA EAX,[EDX + EDX*0x2]
0048c72a  c1 e0 04                 SHL EAX,0x4
0048c72d  8b fa                    MOV EDI,EDX
0048c72f  85 ff                    TEST EDI,EDI
0048c731  8b 94 08 4c 05 00 00     MOV EDX,dword ptr [EAX + ECX*0x1 + 0x54c]
0048c738  8b dd                    MOV EBX,EBP
0048c73a  8b ac 08 50 05 00 00     MOV EBP,dword ptr [EAX + ECX*0x1 + 0x550]
0048c741  89 b4 08 4c 05 00 00     MOV dword ptr [EAX + ECX*0x1 + 0x54c],ESI
0048c748  89 9c 08 50 05 00 00     MOV dword ptr [EAX + ECX*0x1 + 0x550],EBX
0048c74f  8b f7                    MOV ESI,EDI
0048c751  0f 85 69 ff ff ff        JNZ 0x0048c6c0
0048c757  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
0048c75b  8b 91 50 05 00 00        MOV EDX,dword ptr [ECX + 0x550]
0048c761  5f                       POP EDI
0048c762  5e                       POP ESI
0048c763  89 10                    MOV dword ptr [EAX],EDX
0048c765  8b 81 4c 05 00 00        MOV EAX,dword ptr [ECX + 0x54c]
0048c76b  5d                       POP EBP
0048c76c  89 41 1c                 MOV dword ptr [ECX + 0x1c],EAX
0048c76f  5b                       POP EBX
0048c770  c3                       RET
