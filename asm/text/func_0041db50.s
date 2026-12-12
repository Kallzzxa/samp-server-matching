; FUN_0041db50 @ 0x0041db50, 38 bytes
0041db50  8b 4c 24 04              MOV ECX,dword ptr [ESP + 0x4]
0041db54  53                       PUSH EBX
0041db55  56                       PUSH ESI
0041db56  8b f0                    MOV ESI,EAX
0041db58  8d 44 24 10              LEA EAX,[ESP + 0x10]
0041db5c  50                       PUSH EAX
0041db5d  51                       PUSH ECX
0041db5e  e8 5d ad ff ff           CALL 0x004188c0
0041db63  8b 17                    MOV EDX,dword ptr [EDI]
0041db65  52                       PUSH EDX
0041db66  56                       PUSH ESI
0041db67  8b d8                    MOV EBX,EAX
0041db69  e8 c2 a5 fe ff           CALL 0x00408130
0041db6e  83 c4 10                 ADD ESP,0x10
0041db71  5e                       POP ESI
0041db72  89 1f                    MOV dword ptr [EDI],EBX
0041db74  5b                       POP EBX
0041db75  c3                       RET
