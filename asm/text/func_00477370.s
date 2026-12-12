; FUN_00477370 @ 0x00477370, 97 bytes
00477370  56                       PUSH ESI
00477371  8b 74 24 0c              MOV ESI,dword ptr [ESP + 0xc]
00477375  66 8b 56 04              MOV DX,word ptr [ESI + 0x4]
00477379  66 81 fa e8 03           CMP DX,0x3e8
0047737e  57                       PUSH EDI
0047737f  73 4b                    JNC 0x004773cc
00477381  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
00477387  8b 79 08                 MOV EDI,dword ptr [ECX + 0x8]
0047738a  0f b7 c2                 MOVZX EAX,DX
0047738d  8b 84 87 e4 4d 02 00     MOV EAX,dword ptr [EDI + EAX*0x4 + 0x24de4]
00477394  85 c0                    TEST EAX,EAX
00477396  74 34                    JZ 0x004773cc
00477398  8b 49 24                 MOV ECX,dword ptr [ECX + 0x24]
0047739b  85 c9                    TEST ECX,ECX
0047739d  74 2d                    JZ 0x004773cc
0047739f  66 8b 46 08              MOV AX,word ptr [ESI + 0x8]
004773a3  66 3d 00 04              CMP AX,0x400
004773a7  73 23                    JNC 0x004773cc
004773a9  0f b7 f8                 MOVZX EDI,AX
004773ac  53                       PUSH EBX
004773ad  8b 9c b9 00 40 00 00     MOV EBX,dword ptr [ECX + EDI*0x4 + 0x4000]
004773b4  85 db                    TEST EBX,EBX
004773b6  5b                       POP EBX
004773b7  74 13                    JZ 0x004773cc
004773b9  8b 76 0c                 MOV ESI,dword ptr [ESI + 0xc]
004773bc  56                       PUSH ESI
004773bd  50                       PUSH EAX
004773be  52                       PUSH EDX
004773bf  e8 9c da fe ff           CALL 0x00464e60
004773c4  5f                       POP EDI
004773c5  b8 01 00 00 00           MOV EAX,0x1
004773ca  5e                       POP ESI
004773cb  c3                       RET
004773cc  5f                       POP EDI
004773cd  33 c0                    XOR EAX,EAX
004773cf  5e                       POP ESI
004773d0  c3                       RET
