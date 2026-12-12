; ___isctype_mt @ 0x004a5501, 119 bytes
004a5501  55                       PUSH EBP
004a5502  8b ec                    MOV EBP,ESP
004a5504  51                       PUSH ECX
004a5505  8b 45 0c                 MOV EAX,dword ptr [EBP + 0xc]
004a5508  8d 48 01                 LEA ECX,[EAX + 0x1]
004a550b  81 f9 00 01 00 00        CMP ECX,0x100
004a5511  8b 4d 08                 MOV ECX,dword ptr [EBP + 0x8]
004a5514  77 09                    JA 0x004a551f
004a5516  8b 49 48                 MOV ECX,dword ptr [ECX + 0x48]
004a5519  0f b7 04 41              MOVZX EAX,word ptr [ECX + EAX*0x2]
004a551d  eb 54                    JMP 0x004a5573
004a551f  56                       PUSH ESI
004a5520  8b d0                    MOV EDX,EAX
004a5522  c1 fa 08                 SAR EDX,0x8
004a5525  57                       PUSH EDI
004a5526  8b 79 48                 MOV EDI,dword ptr [ECX + 0x48]
004a5529  0f b6 f2                 MOVZX ESI,DL
004a552c  f6 44 77 01 80           TEST byte ptr [EDI + ESI*0x2 + 0x1],0x80
004a5531  5f                       POP EDI
004a5532  5e                       POP ESI
004a5533  74 0f                    JZ 0x004a5544
004a5535  6a 02                    PUSH 0x2
004a5537  88 45 fd                 MOV byte ptr [EBP + -0x3],AL
004a553a  88 55 fc                 MOV byte ptr [EBP + -0x4],DL
004a553d  c6 45 fe 00              MOV byte ptr [EBP + -0x2],0x0
004a5541  58                       POP EAX
004a5542  eb 0a                    JMP 0x004a554e
004a5544  88 45 fc                 MOV byte ptr [EBP + -0x4],AL
004a5547  33 c0                    XOR EAX,EAX
004a5549  c6 45 fd 00              MOV byte ptr [EBP + -0x3],0x0
004a554d  40                       INC EAX
004a554e  6a 01                    PUSH 0x1
004a5550  ff 71 14                 PUSH dword ptr [ECX + 0x14]
004a5553  ff 71 04                 PUSH dword ptr [ECX + 0x4]
004a5556  8d 4d 0e                 LEA ECX,[EBP + 0xe]
004a5559  51                       PUSH ECX
004a555a  50                       PUSH EAX
004a555b  8d 45 fc                 LEA EAX,[EBP + -0x4]
004a555e  50                       PUSH EAX
004a555f  6a 01                    PUSH 0x1
004a5561  e8 ed 72 00 00           CALL 0x004ac853
004a5566  83 c4 1c                 ADD ESP,0x1c
004a5569  85 c0                    TEST EAX,EAX
004a556b  75 02                    JNZ 0x004a556f
004a556d  c9                       LEAVE
004a556e  c3                       RET
004a556f  0f b7 45 0e              MOVZX EAX,word ptr [EBP + 0xe]
004a5573  23 45 10                 AND EAX,dword ptr [EBP + 0x10]
004a5576  c9                       LEAVE
004a5577  c3                       RET
