; FUN_0040b060 @ 0x0040b060, 57 bytes
0040b060  51                       PUSH ECX
0040b061  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
0040b065  8b 4c 24 0c              MOV ECX,dword ptr [ESP + 0xc]
0040b069  56                       PUSH ESI
0040b06a  50                       PUSH EAX
0040b06b  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
0040b06f  51                       PUSH ECX
0040b070  8d 54 24 0c              LEA EDX,[ESP + 0xc]
0040b074  6a 04                    PUSH 0x4
0040b076  52                       PUSH EDX
0040b077  e8 54 ca ff ff           CALL 0x00407ad0
0040b07c  8b f0                    MOV ESI,EAX
0040b07e  83 c4 10                 ADD ESP,0x10
0040b081  85 f6                    TEST ESI,ESI
0040b083  75 0f                    JNZ 0x0040b094
0040b085  8d 44 24 04              LEA EAX,[ESP + 0x4]
0040b089  e8 f2 de ff ff           CALL 0x00408f80
0040b08e  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
0040b092  89 01                    MOV dword ptr [ECX],EAX
0040b094  8b c6                    MOV EAX,ESI
0040b096  5e                       POP ESI
0040b097  59                       POP ECX
0040b098  c3                       RET
