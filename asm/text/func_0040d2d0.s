; FUN_0040d2d0 @ 0x0040d2d0, 91 bytes
0040d2d0  83 ec 08                 SUB ESP,0x8
0040d2d3  dd 46 08                 FLD double ptr [ESI + 0x8]
0040d2d6  83 ec 08                 SUB ESP,0x8
0040d2d9  dd 1c 24                 FSTP double ptr [ESP]
0040d2dc  e8 9f ff ff ff           CALL 0x0040d280
0040d2e1  89 56 04                 MOV dword ptr [ESI + 0x4],EDX
0040d2e4  8b 4e 04                 MOV ECX,dword ptr [ESI + 0x4]
0040d2e7  8b d0                    MOV EDX,EAX
0040d2e9  89 54 24 08              MOV dword ptr [ESP + 0x8],EDX
0040d2ed  89 4c 24 0c              MOV dword ptr [ESP + 0xc],ECX
0040d2f1  df 6c 24 08              FILD qword ptr [ESP + 0x8]
0040d2f5  89 06                    MOV dword ptr [ESI],EAX
0040d2f7  dd 46 08                 FLD double ptr [ESI + 0x8]
0040d2fa  83 c4 08                 ADD ESP,0x8
0040d2fd  da e9                    FUCOMPP
0040d2ff  df e0                    FNSTSW AX
0040d301  f6 c4 44                 TEST AH,0x44
0040d304  7a 21                    JP 0x0040d327
0040d306  81 f9 00 00 00 80        CMP ECX,0x80000000
0040d30c  7c 19                    JL 0x0040d327
0040d30e  7f 04                    JG 0x0040d314
0040d310  85 d2                    TEST EDX,EDX
0040d312  76 13                    JBE 0x0040d327
0040d314  81 f9 ff ff ff 7f        CMP ECX,0x7fffffff
0040d31a  7f 0b                    JG 0x0040d327
0040d31c  7c 05                    JL 0x0040d323
0040d31e  83 fa ff                 CMP EDX,-0x1
0040d321  73 04                    JNC 0x0040d327
0040d323  80 4e 1c 04              OR byte ptr [ESI + 0x1c],0x4
0040d327  83 c4 08                 ADD ESP,0x8
0040d32a  c3                       RET
