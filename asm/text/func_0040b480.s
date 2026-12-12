; FUN_0040b480 @ 0x0040b480, 31 bytes
0040b480  51                       PUSH ECX
0040b481  53                       PUSH EBX
0040b482  8b 9a a4 00 00 00        MOV EBX,dword ptr [EDX + 0xa4]
0040b488  8d 44 24 04              LEA EAX,[ESP + 0x4]
0040b48c  50                       PUSH EAX
0040b48d  6a 00                    PUSH 0x0
0040b48f  51                       PUSH ECX
0040b490  e8 eb ec ff ff           CALL 0x0040a180
0040b495  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
0040b499  83 c4 0c                 ADD ESP,0xc
0040b49c  5b                       POP EBX
0040b49d  59                       POP ECX
0040b49e  c3                       RET
