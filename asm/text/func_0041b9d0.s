; FUN_0041b9d0 @ 0x0041b9d0, 126 bytes
0041b9d0  53                       PUSH EBX
0041b9d1  8a 5a 22                 MOV BL,byte ptr [EDX + 0x22]
0041b9d4  f6 c3 10                 TEST BL,0x10
0041b9d7  57                       PUSH EDI
0041b9d8  8b f8                    MOV EDI,EAX
0041b9da  74 15                    JZ 0x0041b9f1
0041b9dc  8b 0f                    MOV ECX,dword ptr [EDI]
0041b9de  8b c2                    MOV EAX,EDX
0041b9e0  e8 cb 49 ff ff           CALL 0x004103b0
0041b9e5  8b 40 04                 MOV EAX,dword ptr [EAX + 0x4]
0041b9e8  8b 08                    MOV ECX,dword ptr [EAX]
0041b9ea  8b 41 34                 MOV EAX,dword ptr [ECX + 0x34]
0041b9ed  85 c0                    TEST EAX,EAX
0041b9ef  74 17                    JZ 0x0041ba08
0041b9f1  f6 c3 01                 TEST BL,0x1
0041b9f4  74 2b                    JZ 0x0041ba21
0041b9f6  8b 07                    MOV EAX,dword ptr [EDI]
0041b9f8  f7 40 0c 00 00 01 00     TEST dword ptr [EAX + 0xc],0x10000
0041b9ff  75 20                    JNZ 0x0041ba21
0041ba01  8a 47 13                 MOV AL,byte ptr [EDI + 0x13]
0041ba04  84 c0                    TEST AL,AL
0041ba06  75 19                    JNZ 0x0041ba21
0041ba08  8b 4a 04                 MOV ECX,dword ptr [EDX + 0x4]
0041ba0b  51                       PUSH ECX
0041ba0c  68 80 71 4b 00           PUSH 0x4b7180
0041ba11  e8 ea d0 ff ff           CALL 0x00418b00
0041ba16  83 c4 08                 ADD ESP,0x8
0041ba19  5f                       POP EDI
0041ba1a  b8 01 00 00 00           MOV EAX,0x1
0041ba1f  5b                       POP EBX
0041ba20  c3                       RET
0041ba21  8b 44 24 0c              MOV EAX,dword ptr [ESP + 0xc]
0041ba25  85 c0                    TEST EAX,EAX
0041ba27  75 20                    JNZ 0x0041ba49
0041ba29  8b 42 1c                 MOV EAX,dword ptr [EDX + 0x1c]
0041ba2c  85 c0                    TEST EAX,EAX
0041ba2e  74 19                    JZ 0x0041ba49
0041ba30  8b 52 04                 MOV EDX,dword ptr [EDX + 0x4]
0041ba33  52                       PUSH EDX
0041ba34  68 58 71 4b 00           PUSH 0x4b7158
0041ba39  e8 c2 d0 ff ff           CALL 0x00418b00
0041ba3e  83 c4 08                 ADD ESP,0x8
0041ba41  5f                       POP EDI
0041ba42  b8 01 00 00 00           MOV EAX,0x1
0041ba47  5b                       POP EBX
0041ba48  c3                       RET
0041ba49  5f                       POP EDI
0041ba4a  33 c0                    XOR EAX,EAX
0041ba4c  5b                       POP EBX
0041ba4d  c3                       RET
