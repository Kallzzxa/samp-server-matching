; FUN_0040edd0 @ 0x0040edd0, 141 bytes
0040edd0  83 ec 08                 SUB ESP,0x8
0040edd3  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
0040edd7  53                       PUSH EBX
0040edd8  55                       PUSH EBP
0040edd9  57                       PUSH EDI
0040edda  33 db                    XOR EBX,EBX
0040eddc  e8 9f 95 ff ff           CALL 0x00408380
0040ede1  8b 7c 24 18              MOV EDI,dword ptr [ESP + 0x18]
0040ede5  89 44 24 0c              MOV dword ptr [ESP + 0xc],EAX
0040ede9  8b 47 04                 MOV EAX,dword ptr [EDI + 0x4]
0040edec  33 ed                    XOR EBP,EBP
0040edee  85 c0                    TEST EAX,EAX
0040edf0  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
0040edf4  7e 5e                    JLE 0x0040ee54
0040edf6  56                       PUSH ESI
0040edf7  83 fd 02                 CMP EBP,0x2
0040edfa  8b f5                    MOV ESI,EBP
0040edfc  7d 03                    JGE 0x0040ee01
0040edfe  83 f6 01                 XOR ESI,0x1
0040ee01  8b 4c 24 24              MOV ECX,dword ptr [ESP + 0x24]
0040ee05  85 c9                    TEST ECX,ECX
0040ee07  74 14                    JZ 0x0040ee1d
0040ee09  8b 57 08                 MOV EDX,dword ptr [EDI + 0x8]
0040ee0c  8b c6                    MOV EAX,ESI
0040ee0e  c1 e0 04                 SHL EAX,0x4
0040ee11  8b 14 10                 MOV EDX,dword ptr [EAX + EDX*0x1]
0040ee14  e8 37 96 ff ff           CALL 0x00408450
0040ee19  85 c0                    TEST EAX,EAX
0040ee1b  75 24                    JNZ 0x0040ee41
0040ee1d  8b 47 08                 MOV EAX,dword ptr [EDI + 0x8]
0040ee20  8b 7c 24 20              MOV EDI,dword ptr [ESP + 0x20]
0040ee24  c1 e6 04                 SHL ESI,0x4
0040ee27  8b 74 06 0c              MOV ESI,dword ptr [ESI + EAX*0x1 + 0xc]
0040ee2b  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
0040ee2f  83 c6 04                 ADD ESI,0x4
0040ee32  e8 39 a3 ff ff           CALL 0x00409170
0040ee37  8b d8                    MOV EBX,EAX
0040ee39  85 db                    TEST EBX,EBX
0040ee3b  75 0d                    JNZ 0x0040ee4a
0040ee3d  8b 7c 24 1c              MOV EDI,dword ptr [ESP + 0x1c]
0040ee41  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
0040ee45  45                       INC EBP
0040ee46  3b e8                    CMP EBP,EAX
0040ee48  7c ad                    JL 0x0040edf7
0040ee4a  5e                       POP ESI
0040ee4b  5f                       POP EDI
0040ee4c  5d                       POP EBP
0040ee4d  8b c3                    MOV EAX,EBX
0040ee4f  5b                       POP EBX
0040ee50  83 c4 08                 ADD ESP,0x8
0040ee53  c3                       RET
0040ee54  5f                       POP EDI
0040ee55  5d                       POP EBP
0040ee56  8b c3                    MOV EAX,EBX
0040ee58  5b                       POP EBX
0040ee59  83 c4 08                 ADD ESP,0x8
0040ee5c  c3                       RET
