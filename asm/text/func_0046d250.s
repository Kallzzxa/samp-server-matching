; FUN_0046d250 @ 0x0046d250, 76 bytes
0046d250  83 ec 0c                 SUB ESP,0xc
0046d253  56                       PUSH ESI
0046d254  8b 74 24 14              MOV ESI,dword ptr [ESP + 0x14]
0046d258  8b 06                    MOV EAX,dword ptr [ESI]
0046d25a  33 c9                    XOR ECX,ECX
0046d25c  85 c0                    TEST EAX,EAX
0046d25e  74 1d                    JZ 0x0046d27d
0046d260  8a 06                    MOV AL,byte ptr [ESI]
0046d262  3c 30                    CMP AL,0x30
0046d264  7c 17                    JL 0x0046d27d
0046d266  3c 39                    CMP AL,0x39
0046d268  7f 13                    JG 0x0046d27d
0046d26a  83 f9 0b                 CMP ECX,0xb
0046d26d  7d 0e                    JGE 0x0046d27d
0046d26f  83 c6 04                 ADD ESI,0x4
0046d272  88 44 0c 04              MOV byte ptr [ESP + ECX*0x1 + 0x4],AL
0046d276  8b 06                    MOV EAX,dword ptr [ESI]
0046d278  41                       INC ECX
0046d279  85 c0                    TEST EAX,EAX
0046d27b  75 e3                    JNZ 0x0046d260
0046d27d  8d 44 24 04              LEA EAX,[ESP + 0x4]
0046d281  50                       PUSH EAX
0046d282  c6 44 0c 08 00           MOV byte ptr [ESP + ECX*0x1 + 0x8],0x0
0046d287  e8 64 25 03 00           CALL 0x0049f7f0
0046d28c  8b 4c 24 1c              MOV ECX,dword ptr [ESP + 0x1c]
0046d290  83 c4 04                 ADD ESP,0x4
0046d293  89 01                    MOV dword ptr [ECX],EAX
0046d295  8b c6                    MOV EAX,ESI
0046d297  5e                       POP ESI
0046d298  83 c4 0c                 ADD ESP,0xc
0046d29b  c3                       RET
