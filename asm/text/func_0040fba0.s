; FUN_0040fba0 @ 0x0040fba0, 62 bytes
0040fba0  8a 06                    MOV AL,byte ptr [ESI]
0040fba2  3c 30                    CMP AL,0x30
0040fba4  7c 0b                    JL 0x0040fbb1
0040fba6  3c 32                    CMP AL,0x32
0040fba8  7f 07                    JG 0x0040fbb1
0040fbaa  0f be c0                 MOVSX EAX,AL
0040fbad  83 e8 30                 SUB EAX,0x30
0040fbb0  c3                       RET
0040fbb1  ba dc 6a 4b 00           MOV EDX,0x4b6adc
0040fbb6  8b ce                    MOV ECX,ESI
0040fbb8  e8 93 88 ff ff           CALL 0x00408450
0040fbbd  85 c0                    TEST EAX,EAX
0040fbbf  75 06                    JNZ 0x0040fbc7
0040fbc1  b8 01 00 00 00           MOV EAX,0x1
0040fbc6  c3                       RET
0040fbc7  ba a4 60 4b 00           MOV EDX,0x4b60a4
0040fbcc  8b ce                    MOV ECX,ESI
0040fbce  e8 7d 88 ff ff           CALL 0x00408450
0040fbd3  f7 d8                    NEG EAX
0040fbd5  1b c0                    SBB EAX,EAX
0040fbd7  83 e0 fe                 AND EAX,0xfffffffe
0040fbda  83 c0 02                 ADD EAX,0x2
0040fbdd  c3                       RET
