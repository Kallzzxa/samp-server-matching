; FUN_0040b8c0 @ 0x0040b8c0, 39 bytes
0040b8c0  51                       PUSH ECX
0040b8c1  53                       PUSH EBX
0040b8c2  8b 9a a4 00 00 00        MOV EBX,dword ptr [EDX + 0xa4]
0040b8c8  8d 44 24 04              LEA EAX,[ESP + 0x4]
0040b8cc  50                       PUSH EAX
0040b8cd  6a 00                    PUSH 0x0
0040b8cf  51                       PUSH ECX
0040b8d0  c7 44 24 10 00 00 00 00  MOV dword ptr [ESP + 0x10],0x0
0040b8d8  e8 a3 e8 ff ff           CALL 0x0040a180
0040b8dd  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
0040b8e1  83 c4 0c                 ADD ESP,0xc
0040b8e4  5b                       POP EBX
0040b8e5  59                       POP ECX
0040b8e6  c3                       RET
