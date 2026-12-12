; __cftoe2 @ 0x004a70c3, 174 bytes
004a70c3  55                       PUSH EBP
004a70c4  8b ec                    MOV EBP,ESP
004a70c6  80 7d 10 00              CMP byte ptr [EBP + 0x10],0x0
004a70ca  56                       PUSH ESI
004a70cb  8b f0                    MOV ESI,EAX
004a70cd  74 1d                    JZ 0x004a70ec
004a70cf  33 c0                    XOR EAX,EAX
004a70d1  39 45 08                 CMP dword ptr [EBP + 0x8],EAX
004a70d4  57                       PUSH EDI
004a70d5  0f 9f c0                 SETG AL
004a70d8  33 c9                    XOR ECX,ECX
004a70da  83 3e 2d                 CMP dword ptr [ESI],0x2d
004a70dd  0f 94 c1                 SETZ CL
004a70e0  8b f8                    MOV EDI,EAX
004a70e2  03 cb                    ADD ECX,EBX
004a70e4  8b c1                    MOV EAX,ECX
004a70e6  e8 bb ff ff ff           CALL 0x004a70a6
004a70eb  5f                       POP EDI
004a70ec  83 3e 2d                 CMP dword ptr [ESI],0x2d
004a70ef  8b c3                    MOV EAX,EBX
004a70f1  75 06                    JNZ 0x004a70f9
004a70f3  c6 03 2d                 MOV byte ptr [EBX],0x2d
004a70f6  8d 43 01                 LEA EAX,[EBX + 0x1]
004a70f9  83 7d 08 00              CMP dword ptr [EBP + 0x8],0x0
004a70fd  7e 11                    JLE 0x004a7110
004a70ff  8d 48 01                 LEA ECX,[EAX + 0x1]
004a7102  8a 11                    MOV DL,byte ptr [ECX]
004a7104  88 10                    MOV byte ptr [EAX],DL
004a7106  8b c1                    MOV EAX,ECX
004a7108  8a 0d 74 ca 4e 00        MOV CL,byte ptr [0x004eca74]
004a710e  88 08                    MOV byte ptr [EAX],CL
004a7110  33 c9                    XOR ECX,ECX
004a7112  38 4d 10                 CMP byte ptr [EBP + 0x10],CL
004a7115  68 c4 0a 4c 00           PUSH 0x4c0ac4
004a711a  0f 94 c1                 SETZ CL
004a711d  03 c8                    ADD ECX,EAX
004a711f  03 4d 08                 ADD ECX,dword ptr [EBP + 0x8]
004a7122  51                       PUSH ECX
004a7123  e8 c8 f7 ff ff           CALL 0x004a68f0
004a7128  83 7d 0c 00              CMP dword ptr [EBP + 0xc],0x0
004a712c  59                       POP ECX
004a712d  59                       POP ECX
004a712e  8b c8                    MOV ECX,EAX
004a7130  74 03                    JZ 0x004a7135
004a7132  c6 01 45                 MOV byte ptr [ECX],0x45
004a7135  8b 46 0c                 MOV EAX,dword ptr [ESI + 0xc]
004a7138  41                       INC ECX
004a7139  80 38 30                 CMP byte ptr [EAX],0x30
004a713c  74 2e                    JZ 0x004a716c
004a713e  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
004a7141  48                       DEC EAX
004a7142  79 05                    JNS 0x004a7149
004a7144  f7 d8                    NEG EAX
004a7146  c6 01 2d                 MOV byte ptr [ECX],0x2d
004a7149  41                       INC ECX
004a714a  83 f8 64                 CMP EAX,0x64
004a714d  7c 0a                    JL 0x004a7159
004a714f  99                       CDQ
004a7150  6a 64                    PUSH 0x64
004a7152  5e                       POP ESI
004a7153  f7 fe                    IDIV ESI
004a7155  00 01                    ADD byte ptr [ECX],AL
004a7157  8b c2                    MOV EAX,EDX
004a7159  41                       INC ECX
004a715a  83 f8 0a                 CMP EAX,0xa
004a715d  7c 0a                    JL 0x004a7169
004a715f  99                       CDQ
004a7160  6a 0a                    PUSH 0xa
004a7162  5e                       POP ESI
004a7163  f7 fe                    IDIV ESI
004a7165  00 01                    ADD byte ptr [ECX],AL
004a7167  8b c2                    MOV EAX,EDX
004a7169  00 41 01                 ADD byte ptr [ECX + 0x1],AL
004a716c  8b c3                    MOV EAX,EBX
004a716e  5e                       POP ESI
004a716f  5d                       POP EBP
004a7170  c3                       RET
