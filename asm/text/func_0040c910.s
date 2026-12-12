; FUN_0040c910 @ 0x0040c910, 49 bytes
0040c910  0f b7 50 0c              MOVZX EDX,word ptr [EAX + 0xc]
0040c914  8b 48 40                 MOV ECX,dword ptr [EAX + 0x40]
0040c917  03 d1                    ADD EDX,ECX
0040c919  56                       PUSH ESI
0040c91a  8b 74 24 08              MOV ESI,dword ptr [ESP + 0x8]
0040c91e  8d 34 72                 LEA ESI,[EDX + ESI*0x2]
0040c921  8b 54 24 0c              MOV EDX,dword ptr [ESP + 0xc]
0040c925  52                       PUSH EDX
0040c926  33 d2                    XOR EDX,EDX
0040c928  8a 36                    MOV DH,byte ptr [ESI]
0040c92a  8a 56 01                 MOV DL,byte ptr [ESI + 0x1]
0040c92d  0f b7 70 12              MOVZX ESI,word ptr [EAX + 0x12]
0040c931  23 d6                    AND EDX,ESI
0040c933  03 d1                    ADD EDX,ECX
0040c935  52                       PUSH EDX
0040c936  50                       PUSH EAX
0040c937  e8 94 fe ff ff           CALL 0x0040c7d0
0040c93c  83 c4 0c                 ADD ESP,0xc
0040c93f  5e                       POP ESI
0040c940  c3                       RET
