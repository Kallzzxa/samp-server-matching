; FUN_004868a0 @ 0x004868a0, 1938 bytes
004868a0  6a ff                    PUSH -0x1
004868a2  68 3b 18 4b 00           PUSH 0x4b183b
004868a7  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
004868ad  50                       PUSH EAX
004868ae  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
004868b5  81 ec 1c 01 00 00        SUB ESP,0x11c
004868bb  55                       PUSH EBP
004868bc  56                       PUSH ESI
004868bd  8b f1                    MOV ESI,ECX
004868bf  8d 4c 24 10              LEA ECX,[ESP + 0x10]
004868c3  e8 d8 6f fc ff           CALL 0x0044d8a0
004868c8  8b 86 dd 2c 00 00        MOV EAX,dword ptr [ESI + 0x2cdd]
004868ce  33 ed                    XOR EBP,EBP
004868d0  3b c5                    CMP EAX,EBP
004868d2  89 ac 24 2c 01 00 00     MOV dword ptr [ESP + 0x12c],EBP
004868d9  74 2b                    JZ 0x00486906
004868db  8d 4c 24 10              LEA ECX,[ESP + 0x10]
004868df  c7 84 24 2c 01 00 00 ff ff ff ff MOV dword ptr [ESP + 0x12c],0xffffffff
004868ea  e8 c1 70 fc ff           CALL 0x0044d9b0
004868ef  5e                       POP ESI
004868f0  5d                       POP EBP
004868f1  8b 8c 24 1c 01 00 00     MOV ECX,dword ptr [ESP + 0x11c]
004868f8  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
004868ff  81 c4 28 01 00 00        ADD ESP,0x128
00486905  c3                       RET
00486906  8a 86 95 2f 00 00        MOV AL,byte ptr [ESI + 0x2f95]
0048690c  3c 01                    CMP AL,0x1
0048690e  57                       PUSH EDI
0048690f  0f 85 8d 02 00 00        JNZ 0x00486ba2
00486915  83 be 55 2d 00 00 01     CMP dword ptr [ESI + 0x2d55],0x1
0048691c  0f 85 80 02 00 00        JNZ 0x00486ba2
00486922  39 ae f9 2c 00 00        CMP dword ptr [ESI + 0x2cf9],EBP
00486928  75 12                    JNZ 0x0048693c
0048692a  66 89 6e 7e              MOV word ptr [ESI + 0x7e],BP
0048692e  66 89 ae 80 00 00 00     MOV word ptr [ESI + 0x80],BP
00486935  66 89 ae 82 00 00 00     MOV word ptr [ESI + 0x82],BP
0048693c  6a 01                    PUSH 0x1
0048693e  6a 08                    PUSH 0x8
00486940  8d 44 24 14              LEA EAX,[ESP + 0x14]
00486944  50                       PUSH EAX
00486945  8d 4c 24 20              LEA ECX,[ESP + 0x20]
00486949  c6 44 24 18 cf           MOV byte ptr [ESP + 0x18],0xcf
0048694e  e8 ed 75 fc ff           CALL 0x0044df40
00486953  33 c9                    XOR ECX,ECX
00486955  66 8b 8e 53 2d 00 00     MOV CX,word ptr [ESI + 0x2d53]
0048695c  6a 01                    PUSH 0x1
0048695e  6a 10                    PUSH 0x10
00486960  8d 54 24 18              LEA EDX,[ESP + 0x18]
00486964  52                       PUSH EDX
00486965  89 4c 24 1c              MOV dword ptr [ESP + 0x1c],ECX
00486969  8d 4c 24 20              LEA ECX,[ESP + 0x20]
0048696d  e8 ce 75 fc ff           CALL 0x0044df40
00486972  66 39 6e 7e              CMP word ptr [ESI + 0x7e],BP
00486976  8d 4c 24 14              LEA ECX,[ESP + 0x14]
0048697a  74 23                    JZ 0x0048699f
0048697c  e8 0f 75 fc ff           CALL 0x0044de90
00486981  33 c0                    XOR EAX,EAX
00486983  66 8b 46 7e              MOV AX,word ptr [ESI + 0x7e]
00486987  6a 01                    PUSH 0x1
00486989  6a 10                    PUSH 0x10
0048698b  8d 4c 24 18              LEA ECX,[ESP + 0x18]
0048698f  51                       PUSH ECX
00486990  8d 4c 24 20              LEA ECX,[ESP + 0x20]
00486994  89 44 24 1c              MOV dword ptr [ESP + 0x1c],EAX
00486998  e8 a3 75 fc ff           CALL 0x0044df40
0048699d  eb 05                    JMP 0x004869a4
0048699f  e8 cc 74 fc ff           CALL 0x0044de70
004869a4  66 39 ae 80 00 00 00     CMP word ptr [ESI + 0x80],BP
004869ab  8d 4c 24 14              LEA ECX,[ESP + 0x14]
004869af  74 26                    JZ 0x004869d7
004869b1  e8 da 74 fc ff           CALL 0x0044de90
004869b6  33 d2                    XOR EDX,EDX
004869b8  66 8b 96 80 00 00 00     MOV DX,word ptr [ESI + 0x80]
004869bf  6a 01                    PUSH 0x1
004869c1  6a 10                    PUSH 0x10
004869c3  8d 44 24 18              LEA EAX,[ESP + 0x18]
004869c7  50                       PUSH EAX
004869c8  8d 4c 24 20              LEA ECX,[ESP + 0x20]
004869cc  89 54 24 1c              MOV dword ptr [ESP + 0x1c],EDX
004869d0  e8 6b 75 fc ff           CALL 0x0044df40
004869d5  eb 05                    JMP 0x004869dc
004869d7  e8 94 74 fc ff           CALL 0x0044de70
004869dc  33 c9                    XOR ECX,ECX
004869de  66 8b 8e 82 00 00 00     MOV CX,word ptr [ESI + 0x82]
004869e5  6a 01                    PUSH 0x1
004869e7  6a 10                    PUSH 0x10
004869e9  8d 54 24 18              LEA EDX,[ESP + 0x18]
004869ed  52                       PUSH EDX
004869ee  89 4c 24 1c              MOV dword ptr [ESP + 0x1c],ECX
004869f2  8d 4c 24 20              LEA ECX,[ESP + 0x20]
004869f6  e8 45 75 fc ff           CALL 0x0044df40
004869fb  6a 0c                    PUSH 0xc
004869fd  8d 86 84 00 00 00        LEA EAX,[ESI + 0x84]
00486a03  50                       PUSH EAX
00486a04  8d 4c 24 1c              LEA ECX,[ESP + 0x1c]
00486a08  e8 e3 75 fc ff           CALL 0x0044dff0
00486a0d  8b 8e 9c 00 00 00        MOV ECX,dword ptr [ESI + 0x9c]
00486a13  8b 96 98 00 00 00        MOV EDX,dword ptr [ESI + 0x98]
00486a19  8b 86 94 00 00 00        MOV EAX,dword ptr [ESI + 0x94]
00486a1f  51                       PUSH ECX
00486a20  8b 8e 90 00 00 00        MOV ECX,dword ptr [ESI + 0x90]
00486a26  52                       PUSH EDX
00486a27  50                       PUSH EAX
00486a28  51                       PUSH ECX
00486a29  8d 4c 24 24              LEA ECX,[ESP + 0x24]
00486a2d  e8 7e da ff ff           CALL 0x004844b0
00486a32  8a 86 a0 00 00 00        MOV AL,byte ptr [ESI + 0xa0]
00486a38  32 c9                    XOR CL,CL
00486a3a  84 c0                    TEST AL,AL
00486a3c  76 21                    JBE 0x00486a5f
00486a3e  3c 64                    CMP AL,0x64
00486a40  73 21                    JNC 0x00486a63
00486a42  0f b6 c8                 MOVZX ECX,AL
00486a45  b8 93 24 49 92           MOV EAX,0x92492493
00486a4a  f7 e9                    IMUL ECX
00486a4c  03 d1                    ADD EDX,ECX
00486a4e  c1 fa 02                 SAR EDX,0x2
00486a51  8b c2                    MOV EAX,EDX
00486a53  c1 e8 1f                 SHR EAX,0x1f
00486a56  03 c2                    ADD EAX,EDX
00486a58  8b c8                    MOV ECX,EAX
00486a5a  c0 e1 04                 SHL CL,0x4
00486a5d  eb 06                    JMP 0x00486a65
00486a5f  3c 64                    CMP AL,0x64
00486a61  72 02                    JC 0x00486a65
00486a63  b1 f0                    MOV CL,0xf0
00486a65  8a 86 a1 00 00 00        MOV AL,byte ptr [ESI + 0xa1]
00486a6b  84 c0                    TEST AL,AL
00486a6d  76 1e                    JBE 0x00486a8d
00486a6f  3c 64                    CMP AL,0x64
00486a71  73 1e                    JNC 0x00486a91
00486a73  0f b6 f8                 MOVZX EDI,AL
00486a76  b8 93 24 49 92           MOV EAX,0x92492493
00486a7b  f7 ef                    IMUL EDI
00486a7d  03 d7                    ADD EDX,EDI
00486a7f  c1 fa 02                 SAR EDX,0x2
00486a82  8b c2                    MOV EAX,EDX
00486a84  c1 e8 1f                 SHR EAX,0x1f
00486a87  03 c2                    ADD EAX,EDX
00486a89  0a c8                    OR CL,AL
00486a8b  eb 07                    JMP 0x00486a94
00486a8d  3c 64                    CMP AL,0x64
00486a8f  72 03                    JC 0x00486a94
00486a91  80 c9 0f                 OR CL,0xf
00486a94  6a 01                    PUSH 0x1
00486a96  88 4c 24 10              MOV byte ptr [ESP + 0x10],CL
00486a9a  6a 08                    PUSH 0x8
00486a9c  8d 4c 24 14              LEA ECX,[ESP + 0x14]
00486aa0  51                       PUSH ECX
00486aa1  8d 4c 24 20              LEA ECX,[ESP + 0x20]
00486aa5  e8 96 74 fc ff           CALL 0x0044df40
00486aaa  8a 96 a2 00 00 00        MOV DL,byte ptr [ESI + 0xa2]
00486ab0  6a 01                    PUSH 0x1
00486ab2  6a 08                    PUSH 0x8
00486ab4  8d 44 24 14              LEA EAX,[ESP + 0x14]
00486ab8  80 e2 3f                 AND DL,0x3f
00486abb  50                       PUSH EAX
00486abc  8d 4c 24 20              LEA ECX,[ESP + 0x20]
00486ac0  88 54 24 18              MOV byte ptr [ESP + 0x18],DL
00486ac4  e8 77 74 fc ff           CALL 0x0044df40
00486ac9  8a 8e a3 00 00 00        MOV CL,byte ptr [ESI + 0xa3]
00486acf  6a 01                    PUSH 0x1
00486ad1  6a 08                    PUSH 0x8
00486ad3  8d 54 24 14              LEA EDX,[ESP + 0x14]
00486ad7  88 4c 24 14              MOV byte ptr [ESP + 0x14],CL
00486adb  52                       PUSH EDX
00486adc  8d 4c 24 20              LEA ECX,[ESP + 0x20]
00486ae0  e8 5b 74 fc ff           CALL 0x0044df40
00486ae5  8b 86 ac 00 00 00        MOV EAX,dword ptr [ESI + 0xac]
00486aeb  8b 8e a8 00 00 00        MOV ECX,dword ptr [ESI + 0xa8]
00486af1  8b 96 a4 00 00 00        MOV EDX,dword ptr [ESI + 0xa4]
00486af7  50                       PUSH EAX
00486af8  51                       PUSH ECX
00486af9  52                       PUSH EDX
00486afa  8d 4c 24 20              LEA ECX,[ESP + 0x20]
00486afe  e8 7d fa ff ff           CALL 0x00486580
00486b03  66 39 ae bc 00 00 00     CMP word ptr [ESI + 0xbc],BP
00486b0a  8d 4c 24 14              LEA ECX,[ESP + 0x14]
00486b0e  74 38                    JZ 0x00486b48
00486b10  e8 7b 73 fc ff           CALL 0x0044de90
00486b15  33 c0                    XOR EAX,EAX
00486b17  66 8b 86 bc 00 00 00     MOV AX,word ptr [ESI + 0xbc]
00486b1e  6a 01                    PUSH 0x1
00486b20  6a 10                    PUSH 0x10
00486b22  8d 4c 24 18              LEA ECX,[ESP + 0x18]
00486b26  51                       PUSH ECX
00486b27  8d 4c 24 20              LEA ECX,[ESP + 0x20]
00486b2b  89 44 24 1c              MOV dword ptr [ESP + 0x1c],EAX
00486b2f  e8 0c 74 fc ff           CALL 0x0044df40
00486b34  6a 0c                    PUSH 0xc
00486b36  8d 96 b0 00 00 00        LEA EDX,[ESI + 0xb0]
00486b3c  52                       PUSH EDX
00486b3d  8d 4c 24 1c              LEA ECX,[ESP + 0x1c]
00486b41  e8 aa 74 fc ff           CALL 0x0044dff0
00486b46  eb 05                    JMP 0x00486b4d
00486b48  e8 23 73 fc ff           CALL 0x0044de70
00486b4d  39 ae be 00 00 00        CMP dword ptr [ESI + 0xbe],EBP
00486b53  8d 4c 24 14              LEA ECX,[ESP + 0x14]
00486b57  74 23                    JZ 0x00486b7c
00486b59  e8 32 73 fc ff           CALL 0x0044de90
00486b5e  8b 86 be 00 00 00        MOV EAX,dword ptr [ESI + 0xbe]
00486b64  6a 01                    PUSH 0x1
00486b66  6a 20                    PUSH 0x20
00486b68  8d 4c 24 18              LEA ECX,[ESP + 0x18]
00486b6c  51                       PUSH ECX
00486b6d  8d 4c 24 20              LEA ECX,[ESP + 0x20]
00486b71  89 44 24 1c              MOV dword ptr [ESP + 0x1c],EAX
00486b75  e8 c6 73 fc ff           CALL 0x0044df40
00486b7a  eb 05                    JMP 0x00486b81
00486b7c  e8 ef 72 fc ff           CALL 0x0044de70
00486b81  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
00486b87  33 d2                    XOR EDX,EDX
00486b89  66 8b 96 53 2d 00 00     MOV DX,word ptr [ESI + 0x2d53]
00486b90  6a 01                    PUSH 0x1
00486b92  8d 44 24 18              LEA EAX,[ESP + 0x18]
00486b96  52                       PUSH EDX
00486b97  50                       PUSH EAX
00486b98  e8 a3 d1 00 00           CALL 0x00493d40
00486b9d  e9 f5 02 00 00           JMP 0x00486e97
00486ba2  3c 02                    CMP AL,0x2
00486ba4  0f 85 40 02 00 00        JNZ 0x00486dea
00486baa  83 be 55 2d 00 00 02     CMP dword ptr [ESI + 0x2d55],0x2
00486bb1  0f 85 33 02 00 00        JNZ 0x00486dea
00486bb7  39 ae f9 2c 00 00        CMP dword ptr [ESI + 0x2cf9],EBP
00486bbd  75 0c                    JNZ 0x00486bcb
00486bbf  66 89 6e 29              MOV word ptr [ESI + 0x29],BP
00486bc3  66 89 6e 2b              MOV word ptr [ESI + 0x2b],BP
00486bc7  66 89 6e 2d              MOV word ptr [ESI + 0x2d],BP
00486bcb  6a 01                    PUSH 0x1
00486bcd  6a 08                    PUSH 0x8
00486bcf  8d 4c 24 14              LEA ECX,[ESP + 0x14]
00486bd3  51                       PUSH ECX
00486bd4  8d 4c 24 20              LEA ECX,[ESP + 0x20]
00486bd8  c6 44 24 18 c8           MOV byte ptr [ESP + 0x18],0xc8
00486bdd  e8 5e 73 fc ff           CALL 0x0044df40
00486be2  33 d2                    XOR EDX,EDX
00486be4  66 8b 96 53 2d 00 00     MOV DX,word ptr [ESI + 0x2d53]
00486beb  6a 01                    PUSH 0x1
00486bed  6a 10                    PUSH 0x10
00486bef  8d 44 24 18              LEA EAX,[ESP + 0x18]
00486bf3  50                       PUSH EAX
00486bf4  8d 4c 24 20              LEA ECX,[ESP + 0x20]
00486bf8  89 54 24 1c              MOV dword ptr [ESP + 0x1c],EDX
00486bfc  e8 3f 73 fc ff           CALL 0x0044df40
00486c01  33 c9                    XOR ECX,ECX
00486c03  66 8b 4e 27              MOV CX,word ptr [ESI + 0x27]
00486c07  6a 01                    PUSH 0x1
00486c09  6a 10                    PUSH 0x10
00486c0b  8d 54 24 18              LEA EDX,[ESP + 0x18]
00486c0f  52                       PUSH EDX
00486c10  89 4c 24 1c              MOV dword ptr [ESP + 0x1c],ECX
00486c14  8d 4c 24 20              LEA ECX,[ESP + 0x20]
00486c18  e8 23 73 fc ff           CALL 0x0044df40
00486c1d  33 c0                    XOR EAX,EAX
00486c1f  66 8b 46 29              MOV AX,word ptr [ESI + 0x29]
00486c23  6a 01                    PUSH 0x1
00486c25  6a 10                    PUSH 0x10
00486c27  8d 4c 24 18              LEA ECX,[ESP + 0x18]
00486c2b  51                       PUSH ECX
00486c2c  8d 4c 24 20              LEA ECX,[ESP + 0x20]
00486c30  89 44 24 1c              MOV dword ptr [ESP + 0x1c],EAX
00486c34  e8 07 73 fc ff           CALL 0x0044df40
00486c39  33 d2                    XOR EDX,EDX
00486c3b  66 8b 56 2b              MOV DX,word ptr [ESI + 0x2b]
00486c3f  6a 01                    PUSH 0x1
00486c41  6a 10                    PUSH 0x10
00486c43  8d 44 24 18              LEA EAX,[ESP + 0x18]
00486c47  50                       PUSH EAX
00486c48  8d 4c 24 20              LEA ECX,[ESP + 0x20]
00486c4c  89 54 24 1c              MOV dword ptr [ESP + 0x1c],EDX
00486c50  e8 eb 72 fc ff           CALL 0x0044df40
00486c55  33 c9                    XOR ECX,ECX
00486c57  66 8b 4e 2d              MOV CX,word ptr [ESI + 0x2d]
00486c5b  6a 01                    PUSH 0x1
00486c5d  6a 10                    PUSH 0x10
00486c5f  8d 54 24 18              LEA EDX,[ESP + 0x18]
00486c63  52                       PUSH EDX
00486c64  89 4c 24 1c              MOV dword ptr [ESP + 0x1c],ECX
00486c68  8d 4c 24 20              LEA ECX,[ESP + 0x20]
00486c6c  e8 cf 72 fc ff           CALL 0x0044df40
00486c71  8b 46 3b                 MOV EAX,dword ptr [ESI + 0x3b]
00486c74  8b 4e 37                 MOV ECX,dword ptr [ESI + 0x37]
00486c77  8b 56 33                 MOV EDX,dword ptr [ESI + 0x33]
00486c7a  50                       PUSH EAX
00486c7b  8b 46 2f                 MOV EAX,dword ptr [ESI + 0x2f]
00486c7e  51                       PUSH ECX
00486c7f  52                       PUSH EDX
00486c80  50                       PUSH EAX
00486c81  8d 4c 24 24              LEA ECX,[ESP + 0x24]
00486c85  e8 26 d8 ff ff           CALL 0x004844b0
00486c8a  6a 0c                    PUSH 0xc
00486c8c  8d 4e 3f                 LEA ECX,[ESI + 0x3f]
00486c8f  51                       PUSH ECX
00486c90  8d 4c 24 1c              LEA ECX,[ESP + 0x1c]
00486c94  e8 57 73 fc ff           CALL 0x0044dff0
00486c99  8b 56 53                 MOV EDX,dword ptr [ESI + 0x53]
00486c9c  8b 46 4f                 MOV EAX,dword ptr [ESI + 0x4f]
00486c9f  8b 4e 4b                 MOV ECX,dword ptr [ESI + 0x4b]
00486ca2  52                       PUSH EDX
00486ca3  50                       PUSH EAX
00486ca4  51                       PUSH ECX
00486ca5  8d 4c 24 20              LEA ECX,[ESP + 0x20]
00486ca9  e8 d2 f8 ff ff           CALL 0x00486580
00486cae  d9 46 57                 FLD float ptr [ESI + 0x57]
00486cb1  e8 8a 98 01 00           CALL 0x004a0540
00486cb6  6a 01                    PUSH 0x1
00486cb8  6a 10                    PUSH 0x10
00486cba  8d 54 24 18              LEA EDX,[ESP + 0x18]
00486cbe  89 44 24 18              MOV dword ptr [ESP + 0x18],EAX
00486cc2  52                       PUSH EDX
00486cc3  8d 4c 24 20              LEA ECX,[ESP + 0x20]
00486cc7  e8 74 72 fc ff           CALL 0x0044df40
00486ccc  8a 46 5b                 MOV AL,byte ptr [ESI + 0x5b]
00486ccf  32 c9                    XOR CL,CL
00486cd1  84 c0                    TEST AL,AL
00486cd3  76 21                    JBE 0x00486cf6
00486cd5  3c 64                    CMP AL,0x64
00486cd7  73 21                    JNC 0x00486cfa
00486cd9  0f b6 c8                 MOVZX ECX,AL
00486cdc  b8 93 24 49 92           MOV EAX,0x92492493
00486ce1  f7 e9                    IMUL ECX
00486ce3  03 d1                    ADD EDX,ECX
00486ce5  c1 fa 02                 SAR EDX,0x2
00486ce8  8b c2                    MOV EAX,EDX
00486cea  c1 e8 1f                 SHR EAX,0x1f
00486ced  03 c2                    ADD EAX,EDX
00486cef  8b c8                    MOV ECX,EAX
00486cf1  c0 e1 04                 SHL CL,0x4
00486cf4  eb 06                    JMP 0x00486cfc
00486cf6  3c 64                    CMP AL,0x64
00486cf8  72 02                    JC 0x00486cfc
00486cfa  b1 f0                    MOV CL,0xf0
00486cfc  8a 46 5c                 MOV AL,byte ptr [ESI + 0x5c]
00486cff  84 c0                    TEST AL,AL
00486d01  76 1e                    JBE 0x00486d21
00486d03  3c 64                    CMP AL,0x64
00486d05  73 1e                    JNC 0x00486d25
00486d07  0f b6 f8                 MOVZX EDI,AL
00486d0a  b8 93 24 49 92           MOV EAX,0x92492493
00486d0f  f7 ef                    IMUL EDI
00486d11  03 d7                    ADD EDX,EDI
00486d13  c1 fa 02                 SAR EDX,0x2
00486d16  8b c2                    MOV EAX,EDX
00486d18  c1 e8 1f                 SHR EAX,0x1f
00486d1b  03 c2                    ADD EAX,EDX
00486d1d  0a c8                    OR CL,AL
00486d1f  eb 07                    JMP 0x00486d28
00486d21  3c 64                    CMP AL,0x64
00486d23  72 03                    JC 0x00486d28
00486d25  80 c9 0f                 OR CL,0xf
00486d28  6a 01                    PUSH 0x1
00486d2a  88 4c 24 10              MOV byte ptr [ESP + 0x10],CL
00486d2e  6a 08                    PUSH 0x8
00486d30  8d 4c 24 14              LEA ECX,[ESP + 0x14]
00486d34  51                       PUSH ECX
00486d35  8d 4c 24 20              LEA ECX,[ESP + 0x20]
00486d39  e8 02 72 fc ff           CALL 0x0044df40
00486d3e  8a 56 5d                 MOV DL,byte ptr [ESI + 0x5d]
00486d41  6a 01                    PUSH 0x1
00486d43  6a 08                    PUSH 0x8
00486d45  8d 44 24 14              LEA EAX,[ESP + 0x14]
00486d49  80 e2 3f                 AND DL,0x3f
00486d4c  50                       PUSH EAX
00486d4d  8d 4c 24 20              LEA ECX,[ESP + 0x20]
00486d51  88 54 24 18              MOV byte ptr [ESP + 0x18],DL
00486d55  e8 e6 71 fc ff           CALL 0x0044df40
00486d5a  8a 46 5e                 MOV AL,byte ptr [ESI + 0x5e]
00486d5d  84 c0                    TEST AL,AL
00486d5f  8d 4c 24 14              LEA ECX,[ESP + 0x14]
00486d63  74 07                    JZ 0x00486d6c
00486d65  e8 26 71 fc ff           CALL 0x0044de90
00486d6a  eb 05                    JMP 0x00486d71
00486d6c  e8 ff 70 fc ff           CALL 0x0044de70
00486d71  8a 46 5f                 MOV AL,byte ptr [ESI + 0x5f]
00486d74  84 c0                    TEST AL,AL
00486d76  8d 4c 24 14              LEA ECX,[ESP + 0x14]
00486d7a  74 07                    JZ 0x00486d83
00486d7c  e8 0f 71 fc ff           CALL 0x0044de90
00486d81  eb 05                    JMP 0x00486d88
00486d83  e8 e8 70 fc ff           CALL 0x0044de70
00486d88  39 6e 62                 CMP dword ptr [ESI + 0x62],EBP
00486d8b  8d 4c 24 14              LEA ECX,[ESP + 0x14]
00486d8f  74 20                    JZ 0x00486db1
00486d91  e8 fa 70 fc ff           CALL 0x0044de90
00486d96  8b 4e 62                 MOV ECX,dword ptr [ESI + 0x62]
00486d99  6a 01                    PUSH 0x1
00486d9b  6a 20                    PUSH 0x20
00486d9d  8d 54 24 18              LEA EDX,[ESP + 0x18]
00486da1  89 4c 24 18              MOV dword ptr [ESP + 0x18],ECX
00486da5  52                       PUSH EDX
00486da6  8d 4c 24 20              LEA ECX,[ESP + 0x20]
00486daa  e8 91 71 fc ff           CALL 0x0044df40
00486daf  eb 05                    JMP 0x00486db6
00486db1  e8 ba 70 fc ff           CALL 0x0044de70
00486db6  66 39 6e 60              CMP word ptr [ESI + 0x60],BP
00486dba  8d 4c 24 14              LEA ECX,[ESP + 0x14]
00486dbe  0f 84 b8 fd ff ff        JZ 0x00486b7c
00486dc4  e8 c7 70 fc ff           CALL 0x0044de90
00486dc9  33 c0                    XOR EAX,EAX
00486dcb  66 8b 46 60              MOV AX,word ptr [ESI + 0x60]
00486dcf  6a 01                    PUSH 0x1
00486dd1  6a 10                    PUSH 0x10
00486dd3  8d 4c 24 18              LEA ECX,[ESP + 0x18]
00486dd7  51                       PUSH ECX
00486dd8  8d 4c 24 20              LEA ECX,[ESP + 0x20]
00486ddc  89 44 24 1c              MOV dword ptr [ESP + 0x1c],EAX
00486de0  e8 5b 71 fc ff           CALL 0x0044df40
00486de5  e9 97 fd ff ff           JMP 0x00486b81
00486dea  3c 03                    CMP AL,0x3
00486dec  0f 85 a5 00 00 00        JNZ 0x00486e97
00486df2  83 be 55 2d 00 00 03     CMP dword ptr [ESI + 0x2d55],0x3
00486df9  0f 85 98 00 00 00        JNZ 0x00486e97
00486dff  39 ae f9 2c 00 00        CMP dword ptr [ESI + 0x2cf9],EBP
00486e05  75 0c                    JNZ 0x00486e13
00486e07  66 89 6e 6c              MOV word ptr [ESI + 0x6c],BP
00486e0b  66 89 6e 6e              MOV word ptr [ESI + 0x6e],BP
00486e0f  66 89 6e 70              MOV word ptr [ESI + 0x70],BP
00486e13  8a 4e 69                 MOV CL,byte ptr [ESI + 0x69]
00486e16  80 e1 3f                 AND CL,0x3f
00486e19  80 f9 2b                 CMP CL,0x2b
00486e1c  53                       PUSH EBX
00486e1d  66 8b 5e 70              MOV BX,word ptr [ESI + 0x70]
00486e21  75 0e                    JNZ 0x00486e31
00486e23  33 d2                    XOR EDX,EDX
00486e25  8a d3                    MOV DL,BL
00486e27  81 e2 fb 00 00 00        AND EDX,0xfb
00486e2d  66 89 56 70              MOV word ptr [ESI + 0x70],DX
00486e31  6a 01                    PUSH 0x1
00486e33  6a 08                    PUSH 0x8
00486e35  8d 44 24 18              LEA EAX,[ESP + 0x18]
00486e39  50                       PUSH EAX
00486e3a  8d 4c 24 24              LEA ECX,[ESP + 0x24]
00486e3e  c6 44 24 1c d3           MOV byte ptr [ESP + 0x1c],0xd3
00486e43  e8 f8 70 fc ff           CALL 0x0044df40
00486e48  33 c9                    XOR ECX,ECX
00486e4a  66 8b 8e 53 2d 00 00     MOV CX,word ptr [ESI + 0x2d53]
00486e51  6a 01                    PUSH 0x1
00486e53  6a 10                    PUSH 0x10
00486e55  8d 54 24 1c              LEA EDX,[ESP + 0x1c]
00486e59  52                       PUSH EDX
00486e5a  89 4c 24 20              MOV dword ptr [ESP + 0x20],ECX
00486e5e  8d 4c 24 24              LEA ECX,[ESP + 0x24]
00486e62  e8 d9 70 fc ff           CALL 0x0044df40
00486e67  6a 18                    PUSH 0x18
00486e69  8d 46 66                 LEA EAX,[ESI + 0x66]
00486e6c  50                       PUSH EAX
00486e6d  8d 4c 24 20              LEA ECX,[ESP + 0x20]
00486e71  e8 7a 71 fc ff           CALL 0x0044dff0
00486e76  33 c9                    XOR ECX,ECX
00486e78  66 8b 8e 53 2d 00 00     MOV CX,word ptr [ESI + 0x2d53]
00486e7f  6a 01                    PUSH 0x1
00486e81  8d 54 24 1c              LEA EDX,[ESP + 0x1c]
00486e85  51                       PUSH ECX
00486e86  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
00486e8c  52                       PUSH EDX
00486e8d  e8 ae ce 00 00           CALL 0x00493d40
00486e92  66 89 5e 70              MOV word ptr [ESI + 0x70],BX
00486e96  5b                       POP EBX
00486e97  39 ae 89 2f 00 00        CMP dword ptr [ESI + 0x2f89],EBP
00486e9d  74 6d                    JZ 0x00486f0c
00486e9f  8d 4c 24 14              LEA ECX,[ESP + 0x14]
00486ea3  e8 28 6b fc ff           CALL 0x0044d9d0
00486ea8  6a 01                    PUSH 0x1
00486eaa  6a 08                    PUSH 0x8
00486eac  8d 44 24 14              LEA EAX,[ESP + 0x14]
00486eb0  50                       PUSH EAX
00486eb1  8d 4c 24 20              LEA ECX,[ESP + 0x20]
00486eb5  c6 44 24 18 cb           MOV byte ptr [ESP + 0x18],0xcb
00486eba  e8 81 70 fc ff           CALL 0x0044df40
00486ebf  33 c9                    XOR ECX,ECX
00486ec1  66 8b 8e 53 2d 00 00     MOV CX,word ptr [ESI + 0x2d53]
00486ec8  6a 01                    PUSH 0x1
00486eca  6a 10                    PUSH 0x10
00486ecc  8d 54 24 18              LEA EDX,[ESP + 0x18]
00486ed0  52                       PUSH EDX
00486ed1  89 4c 24 1c              MOV dword ptr [ESP + 0x1c],ECX
00486ed5  8d 4c 24 20              LEA ECX,[ESP + 0x20]
00486ed9  e8 62 70 fc ff           CALL 0x0044df40
00486ede  6a 1f                    PUSH 0x1f
00486ee0  56                       PUSH ESI
00486ee1  8d 4c 24 1c              LEA ECX,[ESP + 0x1c]
00486ee5  e8 06 71 fc ff           CALL 0x0044dff0
00486eea  33 c0                    XOR EAX,EAX
00486eec  66 8b 86 53 2d 00 00     MOV AX,word ptr [ESI + 0x2d53]
00486ef3  6a 01                    PUSH 0x1
00486ef5  8d 4c 24 18              LEA ECX,[ESP + 0x18]
00486ef9  50                       PUSH EAX
00486efa  51                       PUSH ECX
00486efb  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
00486f01  e8 3a ce 00 00           CALL 0x00493d40
00486f06  89 ae 89 2f 00 00        MOV dword ptr [ESI + 0x2f89],EBP
00486f0c  39 ae 8d 2f 00 00        CMP dword ptr [ESI + 0x2f8d],EBP
00486f12  74 73                    JZ 0x00486f87
00486f14  8d 4c 24 14              LEA ECX,[ESP + 0x14]
00486f18  e8 b3 6a fc ff           CALL 0x0044d9d0
00486f1d  6a 01                    PUSH 0x1
00486f1f  6a 08                    PUSH 0x8
00486f21  8d 54 24 14              LEA EDX,[ESP + 0x14]
00486f25  52                       PUSH EDX
00486f26  8d 4c 24 20              LEA ECX,[ESP + 0x20]
00486f2a  c6 44 24 18 d2           MOV byte ptr [ESP + 0x18],0xd2
00486f2f  e8 0c 70 fc ff           CALL 0x0044df40
00486f34  33 c0                    XOR EAX,EAX
00486f36  66 8b 86 53 2d 00 00     MOV AX,word ptr [ESI + 0x2d53]
00486f3d  6a 01                    PUSH 0x1
00486f3f  6a 10                    PUSH 0x10
00486f41  8d 4c 24 18              LEA ECX,[ESP + 0x18]
00486f45  51                       PUSH ECX
00486f46  8d 4c 24 20              LEA ECX,[ESP + 0x20]
00486f4a  89 44 24 1c              MOV dword ptr [ESP + 0x1c],EAX
00486f4e  e8 ed 6f fc ff           CALL 0x0044df40
00486f53  6a 36                    PUSH 0x36
00486f55  8d 96 17 01 00 00        LEA EDX,[ESI + 0x117]
00486f5b  52                       PUSH EDX
00486f5c  8d 4c 24 1c              LEA ECX,[ESP + 0x1c]
00486f60  e8 8b 70 fc ff           CALL 0x0044dff0
00486f65  33 c0                    XOR EAX,EAX
00486f67  66 8b 86 53 2d 00 00     MOV AX,word ptr [ESI + 0x2d53]
00486f6e  6a 01                    PUSH 0x1
00486f70  8d 4c 24 18              LEA ECX,[ESP + 0x18]
00486f74  50                       PUSH EAX
00486f75  51                       PUSH ECX
00486f76  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
00486f7c  e8 bf cd 00 00           CALL 0x00493d40
00486f81  89 ae 8d 2f 00 00        MOV dword ptr [ESI + 0x2f8d],EBP
00486f87  39 ae 91 2f 00 00        CMP dword ptr [ESI + 0x2f91],EBP
00486f8d  74 77                    JZ 0x00487006
00486f8f  8d 4c 24 14              LEA ECX,[ESP + 0x14]
00486f93  e8 38 6a fc ff           CALL 0x0044d9d0
00486f98  6a 01                    PUSH 0x1
00486f9a  6a 08                    PUSH 0x8
00486f9c  8d 54 24 14              LEA EDX,[ESP + 0x14]
00486fa0  52                       PUSH EDX
00486fa1  8d 4c 24 20              LEA ECX,[ESP + 0x20]
00486fa5  c6 44 24 18 d1           MOV byte ptr [ESP + 0x18],0xd1
00486faa  e8 91 6f fc ff           CALL 0x0044df40
00486faf  33 c0                    XOR EAX,EAX
00486fb1  66 8b 86 53 2d 00 00     MOV AX,word ptr [ESI + 0x2d53]
00486fb8  6a 01                    PUSH 0x1
00486fba  6a 10                    PUSH 0x10
00486fbc  8d 4c 24 18              LEA ECX,[ESP + 0x18]
00486fc0  51                       PUSH ECX
00486fc1  8d 4c 24 20              LEA ECX,[ESP + 0x20]
00486fc5  89 44 24 1c              MOV dword ptr [ESP + 0x1c],EAX
00486fc9  e8 72 6f fc ff           CALL 0x0044df40
00486fce  6a 43                    PUSH 0x43
00486fd0  8d be c2 00 00 00        LEA EDI,[ESI + 0xc2]
00486fd6  57                       PUSH EDI
00486fd7  8d 4c 24 1c              LEA ECX,[ESP + 0x1c]
00486fdb  e8 10 70 fc ff           CALL 0x0044dff0
00486fe0  33 d2                    XOR EDX,EDX
00486fe2  66 8b 96 53 2d 00 00     MOV DX,word ptr [ESI + 0x2d53]
00486fe9  33 c0                    XOR EAX,EAX
00486feb  66 8b 07                 MOV AX,word ptr [EDI]
00486fee  8d 4c 24 14              LEA ECX,[ESP + 0x14]
00486ff2  52                       PUSH EDX
00486ff3  50                       PUSH EAX
00486ff4  51                       PUSH ECX
00486ff5  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
00486ffb  e8 50 ce 00 00           CALL 0x00493e50
00487000  89 ae 91 2f 00 00        MOV dword ptr [ESI + 0x2f91],EBP
00487006  8d 4c 24 14              LEA ECX,[ESP + 0x14]
0048700a  c7 84 24 30 01 00 00 ff ff ff ff MOV dword ptr [ESP + 0x130],0xffffffff
00487015  e8 96 69 fc ff           CALL 0x0044d9b0
0048701a  8b 8c 24 28 01 00 00     MOV ECX,dword ptr [ESP + 0x128]
00487021  5f                       POP EDI
00487022  5e                       POP ESI
00487023  5d                       POP EBP
00487024  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
0048702b  81 c4 28 01 00 00        ADD ESP,0x128
00487031  c3                       RET
