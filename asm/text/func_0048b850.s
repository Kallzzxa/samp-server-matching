; FUN_0048b850 @ 0x0048b850, 213 bytes
0048b850  53                       PUSH EBX
0048b851  55                       PUSH EBP
0048b852  56                       PUSH ESI
0048b853  8b 74 24 10              MOV ESI,dword ptr [ESP + 0x10]
0048b857  57                       PUSH EDI
0048b858  eb 06                    JMP 0x0048b860
0048b85a  8d 9b 00 00 00 00        ; alignment pad
0048b860  8b 46 10                 MOV EAX,dword ptr [ESI + 0x10]
0048b863  83 f8 04                 CMP EAX,0x4
0048b866  89 44 24 14              MOV dword ptr [ESP + 0x14],EAX
0048b86a  73 0c                    JNC 0x0048b878
0048b86c  8b c6                    MOV EAX,ESI
0048b86e  e8 ed f8 ff ff           CALL 0x0048b160
0048b873  e9 9e 00 00 00           JMP 0x0048b916
0048b878  8b 0e                    MOV ECX,dword ptr [ESI]
0048b87a  0f b6 11                 MOVZX EDX,byte ptr [ECX]
0048b87d  8b 7c 96 60              MOV EDI,dword ptr [ESI + EDX*0x4 + 0x60]
0048b881  0f b6 41 01              MOVZX EAX,byte ptr [ECX + 0x1]
0048b885  8b 5e 2c                 MOV EBX,dword ptr [ESI + 0x2c]
0048b888  33 d2                    XOR EDX,EDX
0048b88a  8a 71 02                 MOV DH,byte ptr [ECX + 0x2]
0048b88d  0f b6 49 03              MOVZX ECX,byte ptr [ECX + 0x3]
0048b891  8b 4c 8e 60              MOV ECX,dword ptr [ESI + ECX*0x4 + 0x60]
0048b895  33 c7                    XOR EAX,EDI
0048b897  8b f8                    MOV EDI,EAX
0048b899  33 c2                    XOR EAX,EDX
0048b89b  c1 e1 05                 SHL ECX,0x5
0048b89e  33 c8                    XOR ECX,EAX
0048b8a0  8b d0                    MOV EDX,EAX
0048b8a2  8b 46 24                 MOV EAX,dword ptr [ESI + 0x24]
0048b8a5  23 cb                    AND ECX,EBX
0048b8a7  8b ac 88 00 10 04 00     MOV EBP,dword ptr [EAX + ECX*0x4 + 0x41000]
0048b8ae  8b 5e 04                 MOV EBX,dword ptr [ESI + 0x4]
0048b8b1  89 9c 88 00 10 04 00     MOV dword ptr [EAX + ECX*0x4 + 0x41000],EBX
0048b8b8  81 e2 ff ff 00 00        AND EDX,0xffff
0048b8be  89 9c 90 00 10 00 00     MOV dword ptr [EAX + EDX*0x4 + 0x1000],EBX
0048b8c5  81 e7 ff 03 00 00        AND EDI,0x3ff
0048b8cb  89 1c b8                 MOV dword ptr [EAX + EDI*0x4],EBX
0048b8ce  8b 56 30                 MOV EDX,dword ptr [ESI + 0x30]
0048b8d1  8b 46 18                 MOV EAX,dword ptr [ESI + 0x18]
0048b8d4  8b 4e 14                 MOV ECX,dword ptr [ESI + 0x14]
0048b8d7  52                       PUSH EDX
0048b8d8  8b 56 28                 MOV EDX,dword ptr [ESI + 0x28]
0048b8db  50                       PUSH EAX
0048b8dc  8b 06                    MOV EAX,dword ptr [ESI]
0048b8de  51                       PUSH ECX
0048b8df  8b 4e 04                 MOV ECX,dword ptr [ESI + 0x4]
0048b8e2  52                       PUSH EDX
0048b8e3  8b 54 24 24              MOV EDX,dword ptr [ESP + 0x24]
0048b8e7  50                       PUSH EAX
0048b8e8  51                       PUSH ECX
0048b8e9  55                       PUSH EBP
0048b8ea  52                       PUSH EDX
0048b8eb  e8 40 f7 ff ff           CALL 0x0048b030
0048b8f0  8b 5e 14                 MOV EBX,dword ptr [ESI + 0x14]
0048b8f3  8b 3e                    MOV EDI,dword ptr [ESI]
0048b8f5  8b 56 04                 MOV EDX,dword ptr [ESI + 0x4]
0048b8f8  8b 4e 08                 MOV ECX,dword ptr [ESI + 0x8]
0048b8fb  83 c4 20                 ADD ESP,0x20
0048b8fe  43                       INC EBX
0048b8ff  47                       INC EDI
0048b900  42                       INC EDX
0048b901  8b c2                    MOV EAX,EDX
0048b903  3b c1                    CMP EAX,ECX
0048b905  89 5e 14                 MOV dword ptr [ESI + 0x14],EBX
0048b908  89 3e                    MOV dword ptr [ESI],EDI
0048b90a  89 56 04                 MOV dword ptr [ESI + 0x4],EDX
0048b90d  75 07                    JNZ 0x0048b916
0048b90f  8b c6                    MOV EAX,ESI
0048b911  e8 5a f4 ff ff           CALL 0x0048ad70
0048b916  ff 4c 24 18              DEC dword ptr [ESP + 0x18]
0048b91a  0f 85 40 ff ff ff        JNZ 0x0048b860
0048b920  5f                       POP EDI
0048b921  5e                       POP ESI
0048b922  5d                       POP EBP
0048b923  5b                       POP EBX
0048b924  c3                       RET
