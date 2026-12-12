; FUN_0042add0 @ 0x0042add0, 122 bytes
0042add0  51                       PUSH ECX
0042add1  66 8b 4f 5c              MOV CX,word ptr [EDI + 0x5c]
0042add5  66 83 f9 13              CMP CX,0x13
0042add9  8b 47 04                 MOV EAX,dword ptr [EDI + 0x4]
0042addc  53                       PUSH EBX
0042addd  0f bf d9                 MOVSX EBX,CX
0042ade0  7c 10                    JL 0x0042adf2
0042ade2  68 72 ba 00 00           PUSH 0xba72
0042ade7  e8 a4 29 ff ff           CALL 0x0041d790
0042adec  83 c4 04                 ADD ESP,0x4
0042adef  5b                       POP EBX
0042adf0  59                       POP ECX
0042adf1  c3                       RET
0042adf2  8b 4c 24 0c              MOV ECX,dword ptr [ESP + 0xc]
0042adf6  56                       PUSH ESI
0042adf7  8d 74 24 08              LEA ESI,[ESP + 0x8]
0042adfb  e8 10 fa ff ff           CALL 0x0042a810
0042ae00  33 c9                    XOR ECX,ECX
0042ae02  3b c1                    CMP EAX,ECX
0042ae04  5e                       POP ESI
0042ae05  75 40                    JNZ 0x0042ae47
0042ae07  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
0042ae0b  89 44 9f 64              MOV dword ptr [EDI + EBX*0x4 + 0x64],EAX
0042ae0f  66 89 8c 5f b2 00 00 00  MOV word ptr [EDI + EBX*0x2 + 0xb2],CX
0042ae17  66 ff 47 5c              INC word ptr [EDI + 0x5c]
0042ae1b  66 89 4f 3e              MOV word ptr [EDI + 0x3e],CX
0042ae1f  88 4f 42                 MOV byte ptr [EDI + 0x42],CL
0042ae22  66 83 78 10 01           CMP word ptr [EAX + 0x10],0x1
0042ae27  72 11                    JC 0x0042ae3a
0042ae29  8b 4c 9f 60              MOV ECX,dword ptr [EDI + EBX*0x4 + 0x60]
0042ae2d  8a 50 02                 MOV DL,byte ptr [EAX + 0x2]
0042ae30  3a 51 02                 CMP DL,byte ptr [ECX + 0x2]
0042ae33  75 05                    JNZ 0x0042ae3a
0042ae35  33 c0                    XOR EAX,EAX
0042ae37  5b                       POP EBX
0042ae38  59                       POP ECX
0042ae39  c3                       RET
0042ae3a  68 7d ba 00 00           PUSH 0xba7d
0042ae3f  e8 4c 29 ff ff           CALL 0x0041d790
0042ae44  83 c4 04                 ADD ESP,0x4
0042ae47  5b                       POP EBX
0042ae48  59                       POP ECX
0042ae49  c3                       RET
