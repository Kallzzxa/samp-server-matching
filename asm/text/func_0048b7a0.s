; FUN_0048b7a0 @ 0x0048b7a0, 163 bytes
0048b7a0  53                       PUSH EBX
0048b7a1  55                       PUSH EBP
0048b7a2  56                       PUSH ESI
0048b7a3  8b 74 24 10              MOV ESI,dword ptr [ESP + 0x10]
0048b7a7  57                       PUSH EDI
0048b7a8  8b 6e 10                 MOV EBP,dword ptr [ESI + 0x10]
0048b7ab  83 fd 03                 CMP EBP,0x3
0048b7ae  73 09                    JNC 0x0048b7b9
0048b7b0  8b c6                    MOV EAX,ESI
0048b7b2  e8 a9 f9 ff ff           CALL 0x0048b160
0048b7b7  eb 7b                    JMP 0x0048b834
0048b7b9  8b 0e                    MOV ECX,dword ptr [ESI]
0048b7bb  0f b6 11                 MOVZX EDX,byte ptr [ECX]
0048b7be  8b 7c 96 60              MOV EDI,dword ptr [ESI + EDX*0x4 + 0x60]
0048b7c2  0f b6 41 01              MOVZX EAX,byte ptr [ECX + 0x1]
0048b7c6  33 d2                    XOR EDX,EDX
0048b7c8  8a 71 02                 MOV DH,byte ptr [ECX + 0x2]
0048b7cb  8b 4e 24                 MOV ECX,dword ptr [ESI + 0x24]
0048b7ce  33 c7                    XOR EAX,EDI
0048b7d0  8b 7e 2c                 MOV EDI,dword ptr [ESI + 0x2c]
0048b7d3  33 d0                    XOR EDX,EAX
0048b7d5  23 d7                    AND EDX,EDI
0048b7d7  8b 9c 91 00 10 00 00     MOV EBX,dword ptr [ECX + EDX*0x4 + 0x1000]
0048b7de  8b 7e 04                 MOV EDI,dword ptr [ESI + 0x4]
0048b7e1  89 bc 91 00 10 00 00     MOV dword ptr [ECX + EDX*0x4 + 0x1000],EDI
0048b7e8  25 ff 03 00 00           AND EAX,0x3ff
0048b7ed  89 3c 81                 MOV dword ptr [ECX + EAX*0x4],EDI
0048b7f0  8b 46 30                 MOV EAX,dword ptr [ESI + 0x30]
0048b7f3  8b 4e 18                 MOV ECX,dword ptr [ESI + 0x18]
0048b7f6  8b 56 14                 MOV EDX,dword ptr [ESI + 0x14]
0048b7f9  50                       PUSH EAX
0048b7fa  8b 46 28                 MOV EAX,dword ptr [ESI + 0x28]
0048b7fd  51                       PUSH ECX
0048b7fe  8b 0e                    MOV ECX,dword ptr [ESI]
0048b800  52                       PUSH EDX
0048b801  8b 56 04                 MOV EDX,dword ptr [ESI + 0x4]
0048b804  50                       PUSH EAX
0048b805  51                       PUSH ECX
0048b806  52                       PUSH EDX
0048b807  53                       PUSH EBX
0048b808  55                       PUSH EBP
0048b809  e8 22 f8 ff ff           CALL 0x0048b030
0048b80e  8b 5e 14                 MOV EBX,dword ptr [ESI + 0x14]
0048b811  8b 3e                    MOV EDI,dword ptr [ESI]
0048b813  8b 56 04                 MOV EDX,dword ptr [ESI + 0x4]
0048b816  8b 4e 08                 MOV ECX,dword ptr [ESI + 0x8]
0048b819  83 c4 20                 ADD ESP,0x20
0048b81c  43                       INC EBX
0048b81d  47                       INC EDI
0048b81e  42                       INC EDX
0048b81f  8b c2                    MOV EAX,EDX
0048b821  3b c1                    CMP EAX,ECX
0048b823  89 5e 14                 MOV dword ptr [ESI + 0x14],EBX
0048b826  89 3e                    MOV dword ptr [ESI],EDI
0048b828  89 56 04                 MOV dword ptr [ESI + 0x4],EDX
0048b82b  75 07                    JNZ 0x0048b834
0048b82d  8b c6                    MOV EAX,ESI
0048b82f  e8 3c f5 ff ff           CALL 0x0048ad70
0048b834  ff 4c 24 18              DEC dword ptr [ESP + 0x18]
0048b838  0f 85 6a ff ff ff        JNZ 0x0048b7a8
0048b83e  5f                       POP EDI
0048b83f  5e                       POP ESI
0048b840  5d                       POP EBP
0048b841  5b                       POP EBX
0048b842  c3                       RET
