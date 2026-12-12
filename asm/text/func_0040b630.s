; FUN_0040b630 @ 0x0040b630, 23 bytes
0040b630  51                       PUSH ECX
0040b631  8b 4c 24 08              MOV ECX,dword ptr [ESP + 0x8]
0040b635  8b 09                    MOV ECX,dword ptr [ECX]
0040b637  83 c8 1e                 OR EAX,0x1e
0040b63a  6a 00                    PUSH 0x0
0040b63c  33 d2                    XOR EDX,EDX
0040b63e  e8 dd c5 ff ff           CALL 0x00407c20
0040b643  83 c4 08                 ADD ESP,0x8
0040b646  c3                       RET
