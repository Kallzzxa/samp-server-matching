; FUN_0042ac80 @ 0x0042ac80, 87 bytes
0042ac80  53                       PUSH EBX
0042ac81  56                       PUSH ESI
0042ac82  57                       PUSH EDI
0042ac83  8b f8                    MOV EDI,EAX
0042ac85  8a 47 08                 MOV AL,byte ptr [EDI + 0x8]
0042ac88  33 f6                    XOR ESI,ESI
0042ac8a  3c 02                    CMP AL,0x2
0042ac8c  75 43                    JNZ 0x0042acd1
0042ac8e  8b 77 04                 MOV ESI,dword ptr [EDI + 0x4]
0042ac91  e8 2a 16 fe ff           CALL 0x0040c2c0
0042ac96  8a 46 14                 MOV AL,byte ptr [ESI + 0x14]
0042ac99  84 c0                    TEST AL,AL
0042ac9b  74 1a                    JZ 0x0042acb7
0042ac9d  8b c6                    MOV EAX,ESI
0042ac9f  e8 3c fe ff ff           CALL 0x0042aae0
0042aca4  8b d8                    MOV EBX,EAX
0042aca6  85 db                    TEST EBX,EBX
0042aca8  74 0d                    JZ 0x0042acb7
0042acaa  8b c7                    MOV EAX,EDI
0042acac  e8 8f 16 fe ff           CALL 0x0040c340
0042acb1  5f                       POP EDI
0042acb2  5e                       POP ESI
0042acb3  8b c3                    MOV EAX,EBX
0042acb5  5b                       POP EBX
0042acb6  c3                       RET
0042acb7  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
0042acbb  6a 00                    PUSH 0x0
0042acbd  50                       PUSH EAX
0042acbe  8b 06                    MOV EAX,dword ptr [ESI]
0042acc0  e8 5b c4 ff ff           CALL 0x00427120
0042acc5  8b f0                    MOV ESI,EAX
0042acc7  83 c4 08                 ADD ESP,0x8
0042acca  8b c7                    MOV EAX,EDI
0042accc  e8 6f 16 fe ff           CALL 0x0040c340
0042acd1  5f                       POP EDI
0042acd2  8b c6                    MOV EAX,ESI
0042acd4  5e                       POP ESI
0042acd5  5b                       POP EBX
0042acd6  c3                       RET
