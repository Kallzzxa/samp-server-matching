; FUN_0044e170 @ 0x0044e170, 39 bytes
0044e170  56                       PUSH ESI
0044e171  57                       PUSH EDI
0044e172  8b 7c 24 10              MOV EDI,dword ptr [ESP + 0x10]
0044e176  33 f6                    XOR ESI,ESI
0044e178  85 ff                    TEST EDI,EDI
0044e17a  76 16                    JBE 0x0044e192
0044e17c  53                       PUSH EBX
0044e17d  8b 5c 24 10              MOV EBX,dword ptr [ESP + 0x10]
0044e181  33 c0                    XOR EAX,EAX
0044e183  8a 04 1e                 MOV AL,byte ptr [ESI + EBX*0x1]
0044e186  50                       PUSH EAX
0044e187  e8 a4 ff ff ff           CALL 0x0044e130
0044e18c  46                       INC ESI
0044e18d  3b f7                    CMP ESI,EDI
0044e18f  72 f0                    JC 0x0044e181
0044e191  5b                       POP EBX
0044e192  5f                       POP EDI
0044e193  5e                       POP ESI
0044e194  c2 08 00                 RET 0x8
