; FUN_0041d690 @ 0x0041d690, 48 bytes
0041d690  55                       PUSH EBP
0041d691  8b 6c 24 0c              MOV EBP,dword ptr [ESP + 0xc]
0041d695  8b 45 00                 MOV EAX,dword ptr [EBP]
0041d698  57                       PUSH EDI
0041d699  50                       PUSH EAX
0041d69a  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
0041d69e  51                       PUSH ECX
0041d69f  33 d2                    XOR EDX,EDX
0041d6a1  33 ff                    XOR EDI,EDI
0041d6a3  e8 f8 c9 ff ff           CALL 0x0041a0a0
0041d6a8  89 06                    MOV dword ptr [ESI],EAX
0041d6aa  8b 55 04                 MOV EDX,dword ptr [EBP + 0x4]
0041d6ad  89 56 04                 MOV dword ptr [ESI + 0x4],EDX
0041d6b0  8b 43 04                 MOV EAX,dword ptr [EBX + 0x4]
0041d6b3  8b 0b                    MOV ECX,dword ptr [EBX]
0041d6b5  83 c4 08                 ADD ESP,0x8
0041d6b8  03 c1                    ADD EAX,ECX
0041d6ba  5f                       POP EDI
0041d6bb  89 46 08                 MOV dword ptr [ESI + 0x8],EAX
0041d6be  5d                       POP EBP
0041d6bf  c3                       RET
