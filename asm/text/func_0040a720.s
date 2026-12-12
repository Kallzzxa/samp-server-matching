; FUN_0040a720 @ 0x0040a720, 221 bytes
0040a720  53                       PUSH EBX
0040a721  55                       PUSH EBP
0040a722  8b 6c 24 0c              MOV EBP,dword ptr [ESP + 0xc]
0040a726  8b 5d 18                 MOV EBX,dword ptr [EBP + 0x18]
0040a729  d1 e3                    SHL EBX,0x1
0040a72b  81 fb 00 01 00 00        CMP EBX,0x100
0040a731  56                       PUSH ESI
0040a732  57                       PUSH EDI
0040a733  73 05                    JNC 0x0040a73a
0040a735  bb 00 01 00 00           MOV EBX,0x100
0040a73a  a1 ec d2 4e 00           MOV EAX,[0x004ed2ec]
0040a73f  50                       PUSH EAX
0040a740  e8 4b d7 ff ff           CALL 0x00407e90
0040a745  8b 45 18                 MOV EAX,dword ptr [EBP + 0x18]
0040a748  83 c4 04                 ADD ESP,0x4
0040a74b  85 c0                    TEST EAX,EAX
0040a74d  74 05                    JZ 0x0040a754
0040a74f  e8 3c d6 ff ff           CALL 0x00407d90
0040a754  8d 3c 9d 00 00 00 00     LEA EDI,[EBX*0x4 + 0x0]
0040a75b  57                       PUSH EDI
0040a75c  e8 ef 02 03 00           CALL 0x0043aa50
0040a761  8b f0                    MOV ESI,EAX
0040a763  8b 45 18                 MOV EAX,dword ptr [EBP + 0x18]
0040a766  83 c4 04                 ADD ESP,0x4
0040a769  85 c0                    TEST EAX,EAX
0040a76b  74 05                    JZ 0x0040a772
0040a76d  e8 2e d6 ff ff           CALL 0x00407da0
0040a772  8b 0d ec d2 4e 00        MOV ECX,dword ptr [0x004ed2ec]
0040a778  51                       PUSH ECX
0040a779  e8 d2 d6 ff ff           CALL 0x00407e50
0040a77e  83 c4 04                 ADD ESP,0x4
0040a781  85 f6                    TEST ESI,ESI
0040a783  74 65                    JZ 0x0040a7ea
0040a785  8b cf                    MOV ECX,EDI
0040a787  8b d1                    MOV EDX,ECX
0040a789  c1 e9 02                 SHR ECX,0x2
0040a78c  33 c0                    XOR EAX,EAX
0040a78e  8b fe                    MOV EDI,ESI
0040a790  f3 ab                    STOSD.REP ES:EDI
0040a792  8b ca                    MOV ECX,EDX
0040a794  83 e1 03                 AND ECX,0x3
0040a797  f3 aa                    STOSB.REP ES:EDI
0040a799  8b 4d 18                 MOV ECX,dword ptr [EBP + 0x18]
0040a79c  33 c0                    XOR EAX,EAX
0040a79e  85 c9                    TEST ECX,ECX
0040a7a0  89 44 24 14              MOV dword ptr [ESP + 0x14],EAX
0040a7a4  76 32                    JBE 0x0040a7d8
0040a7a6  8b 4d 1c                 MOV ECX,dword ptr [EBP + 0x1c]
0040a7a9  8b 0c 81                 MOV ECX,dword ptr [ECX + EAX*0x4]
0040a7ac  85 c9                    TEST ECX,ECX
0040a7ae  74 1c                    JZ 0x0040a7cc
0040a7b0  8b 01                    MOV EAX,dword ptr [ECX]
0040a7b2  33 d2                    XOR EDX,EDX
0040a7b4  f7 f3                    DIV EBX
0040a7b6  8b 41 04                 MOV EAX,dword ptr [ECX + 0x4]
0040a7b9  85 c0                    TEST EAX,EAX
0040a7bb  8b 3c 96                 MOV EDI,dword ptr [ESI + EDX*0x4]
0040a7be  89 79 04                 MOV dword ptr [ECX + 0x4],EDI
0040a7c1  89 0c 96                 MOV dword ptr [ESI + EDX*0x4],ECX
0040a7c4  8b c8                    MOV ECX,EAX
0040a7c6  75 e8                    JNZ 0x0040a7b0
0040a7c8  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
0040a7cc  8b 4d 18                 MOV ECX,dword ptr [EBP + 0x18]
0040a7cf  40                       INC EAX
0040a7d0  3b c1                    CMP EAX,ECX
0040a7d2  89 44 24 14              MOV dword ptr [ESP + 0x14],EAX
0040a7d6  72 ce                    JC 0x0040a7a6
0040a7d8  8b 55 1c                 MOV EDX,dword ptr [EBP + 0x1c]
0040a7db  52                       PUSH EDX
0040a7dc  e8 ef d8 ff ff           CALL 0x004080d0
0040a7e1  83 c4 04                 ADD ESP,0x4
0040a7e4  89 75 1c                 MOV dword ptr [EBP + 0x1c],ESI
0040a7e7  89 5d 18                 MOV dword ptr [EBP + 0x18],EBX
0040a7ea  8b 75 1c                 MOV ESI,dword ptr [EBP + 0x1c]
0040a7ed  33 c0                    XOR EAX,EAX
0040a7ef  85 f6                    TEST ESI,ESI
0040a7f1  0f 95 c0                 SETNZ AL
0040a7f4  5f                       POP EDI
0040a7f5  5e                       POP ESI
0040a7f6  5d                       POP EBP
0040a7f7  5b                       POP EBX
0040a7f8  48                       DEC EAX
0040a7f9  83 e0 07                 AND EAX,0x7
0040a7fc  c3                       RET
