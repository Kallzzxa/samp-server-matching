; FUN_0041d630 @ 0x0041d630, 39 bytes
0041d630  57                       PUSH EDI
0041d631  6a 00                    PUSH 0x0
0041d633  50                       PUSH EAX
0041d634  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
0041d638  8b d6                    MOV EDX,ESI
0041d63a  33 ff                    XOR EDI,EDI
0041d63c  e8 5f ca ff ff           CALL 0x0041a0a0
0041d641  89 03                    MOV dword ptr [EBX],EAX
0041d643  8b 0e                    MOV ECX,dword ptr [ESI]
0041d645  89 4b 04                 MOV dword ptr [EBX + 0x4],ECX
0041d648  8b 56 04                 MOV EDX,dword ptr [ESI + 0x4]
0041d64b  8b 06                    MOV EAX,dword ptr [ESI]
0041d64d  83 c4 08                 ADD ESP,0x8
0041d650  03 d0                    ADD EDX,EAX
0041d652  89 53 08                 MOV dword ptr [EBX + 0x8],EDX
0041d655  5f                       POP EDI
0041d656  c3                       RET
