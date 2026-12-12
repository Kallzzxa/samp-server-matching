; FUN_0041d8c0 @ 0x0041d8c0, 88 bytes
0041d8c0  53                       PUSH EBX
0041d8c1  8b 5c 24 08              MOV EBX,dword ptr [ESP + 0x8]
0041d8c5  56                       PUSH ESI
0041d8c6  8b 74 24 10              MOV ESI,dword ptr [ESP + 0x10]
0041d8ca  83 c6 07                 ADD ESI,0x7
0041d8cd  83 e6 f8                 AND ESI,0xfffffff8
0041d8d0  57                       PUSH EDI
0041d8d1  8d 46 08                 LEA EAX,[ESI + 0x8]
0041d8d4  50                       PUSH EAX
0041d8d5  8d 4b f8                 LEA ECX,[EBX + -0x8]
0041d8d8  51                       PUSH ECX
0041d8d9  e8 57 37 08 00           CALL 0x004a1035
0041d8de  8b f8                    MOV EDI,EAX
0041d8e0  83 c4 08                 ADD ESP,0x8
0041d8e3  85 ff                    TEST EDI,EDI
0041d8e5  74 11                    JZ 0x0041d8f8
0041d8e7  8b c6                    MOV EAX,ESI
0041d8e9  99                       CDQ
0041d8ea  89 07                    MOV dword ptr [EDI],EAX
0041d8ec  89 57 04                 MOV dword ptr [EDI + 0x4],EDX
0041d8ef  83 c7 08                 ADD EDI,0x8
0041d8f2  8b c7                    MOV EAX,EDI
0041d8f4  5f                       POP EDI
0041d8f5  5e                       POP ESI
0041d8f6  5b                       POP EBX
0041d8f7  c3                       RET
0041d8f8  56                       PUSH ESI
0041d8f9  53                       PUSH EBX
0041d8fa  e8 c1 a4 fe ff           CALL 0x00407dc0
0041d8ff  83 c4 04                 ADD ESP,0x4
0041d902  50                       PUSH EAX
0041d903  68 1c 75 4b 00           PUSH 0x4b751c
0041d908  6a 07                    PUSH 0x7
0041d90a  e8 a1 b1 ff ff           CALL 0x00418ab0
0041d90f  83 c4 10                 ADD ESP,0x10
0041d912  8b c7                    MOV EAX,EDI
0041d914  5f                       POP EDI
0041d915  5e                       POP ESI
0041d916  5b                       POP EBX
0041d917  c3                       RET
