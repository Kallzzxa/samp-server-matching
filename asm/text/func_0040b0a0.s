; FUN_0040b0a0 @ 0x0040b0a0, 39 bytes
0040b0a0  51                       PUSH ECX
0040b0a1  8d 0c 24                 LEA ECX,[ESP]
0040b0a4  e8 f7 de ff ff           CALL 0x00408fa0
0040b0a9  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
0040b0ad  8b 4c 24 0c              MOV ECX,dword ptr [ESP + 0xc]
0040b0b1  50                       PUSH EAX
0040b0b2  8b 44 24 0c              MOV EAX,dword ptr [ESP + 0xc]
0040b0b6  51                       PUSH ECX
0040b0b7  8d 54 24 08              LEA EDX,[ESP + 0x8]
0040b0bb  6a 04                    PUSH 0x4
0040b0bd  52                       PUSH EDX
0040b0be  e8 2d ca ff ff           CALL 0x00407af0
0040b0c3  83 c4 14                 ADD ESP,0x14
0040b0c6  c3                       RET
