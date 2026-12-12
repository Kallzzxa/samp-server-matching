; FUN_0045ba30 @ 0x0045ba30, 76 bytes
0045ba30  57                       PUSH EDI
0045ba31  8b f9                    MOV EDI,ECX
0045ba33  8b 07                    MOV EAX,dword ptr [EDI]
0045ba35  85 c0                    TEST EAX,EAX
0045ba37  74 41                    JZ 0x0045ba7a
0045ba39  83 f8 01                 CMP EAX,0x1
0045ba3c  75 0e                    JNZ 0x0045ba4c
0045ba3e  8b 47 04                 MOV EAX,dword ptr [EDI + 0x4]
0045ba41  50                       PUSH EAX
0045ba42  e8 21 59 04 00           CALL 0x004a1368
0045ba47  83 c4 04                 ADD ESP,0x4
0045ba4a  eb 1a                    JMP 0x0045ba66
0045ba4c  56                       PUSH ESI
0045ba4d  8b 77 04                 MOV ESI,dword ptr [EDI + 0x4]
0045ba50  8b c6                    MOV EAX,ESI
0045ba52  8b 76 08                 MOV ESI,dword ptr [ESI + 0x8]
0045ba55  50                       PUSH EAX
0045ba56  e8 0d 59 04 00           CALL 0x004a1368
0045ba5b  8b 47 04                 MOV EAX,dword ptr [EDI + 0x4]
0045ba5e  83 c4 04                 ADD ESP,0x4
0045ba61  3b f0                    CMP ESI,EAX
0045ba63  75 eb                    JNZ 0x0045ba50
0045ba65  5e                       POP ESI
0045ba66  c7 07 00 00 00 00        MOV dword ptr [EDI],0x0
0045ba6c  c7 47 04 00 00 00 00     MOV dword ptr [EDI + 0x4],0x0
0045ba73  c7 47 08 00 00 00 00     MOV dword ptr [EDI + 0x8],0x0
0045ba7a  5f                       POP EDI
0045ba7b  c3                       RET
