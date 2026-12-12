; FUN_0042d370 @ 0x0042d370, 59 bytes
0042d370  57                       PUSH EDI
0042d371  8b f8                    MOV EDI,EAX
0042d373  80 7f 43 02              CMP byte ptr [EDI + 0x43],0x2
0042d377  72 11                    JC 0x0042d38a
0042d379  e8 a2 ff ff ff           CALL 0x0042d320
0042d37e  85 c0                    TEST EAX,EAX
0042d380  74 08                    JZ 0x0042d38a
0042d382  c7 06 01 00 00 00        MOV dword ptr [ESI],0x1
0042d388  5f                       POP EDI
0042d389  c3                       RET
0042d38a  80 7f 43 01              CMP byte ptr [EDI + 0x43],0x1
0042d38e  75 11                    JNZ 0x0042d3a1
0042d390  8b 47 50                 MOV EAX,dword ptr [EDI + 0x50]
0042d393  85 c0                    TEST EAX,EAX
0042d395  75 0a                    JNZ 0x0042d3a1
0042d397  c7 06 00 00 00 00        MOV dword ptr [ESI],0x0
0042d39d  33 c0                    XOR EAX,EAX
0042d39f  5f                       POP EDI
0042d3a0  c3                       RET
0042d3a1  c7 06 01 00 00 00        MOV dword ptr [ESI],0x1
0042d3a7  33 c0                    XOR EAX,EAX
0042d3a9  5f                       POP EDI
0042d3aa  c3                       RET
