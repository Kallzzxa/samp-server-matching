; _atol @ 0x0049f768, 136 bytes
0049f768  56                       PUSH ESI
0049f769  57                       PUSH EDI
0049f76a  e8 0e 60 00 00           CALL 0x004a577d
0049f76f  8b 78 64                 MOV EDI,dword ptr [EAX + 0x64]
0049f772  3b 3d 9c c3 4e 00        CMP EDI,dword ptr [0x004ec39c]
0049f778  74 07                    JZ 0x0049f781
0049f77a  e8 8a 5f 00 00           CALL 0x004a5709
0049f77f  8b f8                    MOV EDI,EAX
0049f781  8b 74 24 0c              MOV ESI,dword ptr [ESP + 0xc]
0049f785  83 7f 28 01              CMP dword ptr [EDI + 0x28],0x1
0049f789  0f b6 06                 MOVZX EAX,byte ptr [ESI]
0049f78c  7e 0e                    JLE 0x0049f79c
0049f78e  6a 08                    PUSH 0x8
0049f790  50                       PUSH EAX
0049f791  57                       PUSH EDI
0049f792  e8 6a 5d 00 00           CALL 0x004a5501
0049f797  83 c4 0c                 ADD ESP,0xc
0049f79a  eb 0a                    JMP 0x0049f7a6
0049f79c  8b 4f 48                 MOV ECX,dword ptr [EDI + 0x48]
0049f79f  0f b6 04 41              MOVZX EAX,byte ptr [ECX + EAX*0x2]
0049f7a3  83 e0 08                 AND EAX,0x8
0049f7a6  85 c0                    TEST EAX,EAX
0049f7a8  74 03                    JZ 0x0049f7ad
0049f7aa  46                       INC ESI
0049f7ab  eb d8                    JMP 0x0049f785
0049f7ad  0f b6 0e                 MOVZX ECX,byte ptr [ESI]
0049f7b0  46                       INC ESI
0049f7b1  83 f9 2d                 CMP ECX,0x2d
0049f7b4  8b d1                    MOV EDX,ECX
0049f7b6  74 05                    JZ 0x0049f7bd
0049f7b8  83 f9 2b                 CMP ECX,0x2b
0049f7bb  75 04                    JNZ 0x0049f7c1
0049f7bd  0f b6 0e                 MOVZX ECX,byte ptr [ESI]
0049f7c0  46                       INC ESI
0049f7c1  33 c0                    XOR EAX,EAX
0049f7c3  83 f9 30                 CMP ECX,0x30
0049f7c6  7c 0a                    JL 0x0049f7d2
0049f7c8  83 f9 39                 CMP ECX,0x39
0049f7cb  7f 05                    JG 0x0049f7d2
0049f7cd  83 e9 30                 SUB ECX,0x30
0049f7d0  eb 03                    JMP 0x0049f7d5
0049f7d2  83 c9 ff                 OR ECX,0xffffffff
0049f7d5  83 f9 ff                 CMP ECX,-0x1
0049f7d8  74 0c                    JZ 0x0049f7e6
0049f7da  8d 04 80                 LEA EAX,[EAX + EAX*0x4]
0049f7dd  8d 04 41                 LEA EAX,[ECX + EAX*0x2]
0049f7e0  0f b6 0e                 MOVZX ECX,byte ptr [ESI]
0049f7e3  46                       INC ESI
0049f7e4  eb dd                    JMP 0x0049f7c3
0049f7e6  83 fa 2d                 CMP EDX,0x2d
0049f7e9  5f                       POP EDI
0049f7ea  5e                       POP ESI
0049f7eb  75 02                    JNZ 0x0049f7ef
0049f7ed  f7 d8                    NEG EAX
0049f7ef  c3                       RET
