; FUN_0041d660 @ 0x0041d660, 44 bytes
0041d660  55                       PUSH EBP
0041d661  8b 6c 24 0c              MOV EBP,dword ptr [ESP + 0xc]
0041d665  8b 45 00                 MOV EAX,dword ptr [EBP]
0041d668  57                       PUSH EDI
0041d669  8b 3b                    MOV EDI,dword ptr [EBX]
0041d66b  50                       PUSH EAX
0041d66c  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
0041d670  51                       PUSH ECX
0041d671  33 d2                    XOR EDX,EDX
0041d673  e8 28 ca ff ff           CALL 0x0041a0a0
0041d678  89 06                    MOV dword ptr [ESI],EAX
0041d67a  8b 55 04                 MOV EDX,dword ptr [EBP + 0x4]
0041d67d  83 c4 08                 ADD ESP,0x8
0041d680  89 56 04                 MOV dword ptr [ESI + 0x4],EDX
0041d683  8b 43 08                 MOV EAX,dword ptr [EBX + 0x8]
0041d686  5f                       POP EDI
0041d687  89 46 08                 MOV dword ptr [ESI + 0x8],EAX
0041d68a  5d                       POP EBP
0041d68b  c3                       RET
