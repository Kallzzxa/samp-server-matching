; FUN_00434ef0 @ 0x00434ef0, 552 bytes
00434ef0  51                       PUSH ECX
00434ef1  53                       PUSH EBX
00434ef2  8b 5c 24 0c              MOV EBX,dword ptr [ESP + 0xc]
00434ef6  33 c0                    XOR EAX,EAX
00434ef8  57                       PUSH EDI
00434ef9  8b 7b 0c                 MOV EDI,dword ptr [EBX + 0xc]
00434efc  3b f8                    CMP EDI,EAX
00434efe  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
00434f02  89 44 24 08              MOV dword ptr [ESP + 0x8],EAX
00434f06  0f 84 08 02 00 00        JZ 0x00435114
00434f0c  56                       PUSH ESI
00434f0d  8b 74 24 18              MOV ESI,dword ptr [ESP + 0x18]
00434f11  3b f0                    CMP ESI,EAX
00434f13  0f 84 fa 01 00 00        JZ 0x00435113
00434f19  55                       PUSH EBP
00434f1a  0f b6 2e                 MOVZX EBP,byte ptr [ESI]
00434f1d  8d 45 ed                 LEA EAX,[EBP + -0x13]
00434f20  83 f8 7f                 CMP EAX,0x7f
00434f23  0f 87 ac 01 00 00        JA 0x004350d5
00434f29  0f b6 80 3c 51 43 00     MOVZX EAX,byte ptr [EAX + 0x43513c]
00434f30  ff 24 85 18 51 43 00     JMP dword ptr [EAX*0x4 + 0x435118]
00434f37  8b c7                    MOV EAX,EDI
00434f39  e8 52 ff fd ff           CALL 0x00414e90
00434f3e  8b e8                    MOV EBP,EAX
00434f40  8b c3                    MOV EAX,EBX
00434f42  e8 49 9b fd ff           CALL 0x0040ea90
00434f47  8b 4c 24 24              MOV ECX,dword ptr [ESP + 0x24]
00434f4b  8b 56 08                 MOV EDX,dword ptr [ESI + 0x8]
00434f4e  83 f1 08                 XOR ECX,0x8
00434f51  51                       PUSH ECX
00434f52  55                       PUSH EBP
00434f53  52                       PUSH EDX
00434f54  53                       PUSH EBX
00434f55  e8 66 02 00 00           CALL 0x004351c0
00434f5a  8b 44 24 34              MOV EAX,dword ptr [ESP + 0x34]
00434f5e  8b 4c 24 30              MOV ECX,dword ptr [ESP + 0x30]
00434f62  8b 56 0c                 MOV EDX,dword ptr [ESI + 0xc]
00434f65  50                       PUSH EAX
00434f66  51                       PUSH ECX
00434f67  52                       PUSH EDX
00434f68  53                       PUSH EBX
00434f69  e8 82 ff ff ff           CALL 0x00434ef0
00434f6e  83 c4 20                 ADD ESP,0x20
00434f71  8b d5                    MOV EDX,EBP
00434f73  8b cf                    MOV ECX,EDI
00434f75  e8 66 85 fd ff           CALL 0x0040d4e0
00434f7a  b9 01 00 00 00           MOV ECX,0x1
00434f7f  8b c3                    MOV EAX,EBX
00434f81  e8 1a 9b fd ff           CALL 0x0040eaa0
00434f86  e9 73 01 00 00           JMP 0x004350fe
00434f8b  8b 7c 24 24              MOV EDI,dword ptr [ESP + 0x24]
00434f8f  8b 6c 24 20              MOV EBP,dword ptr [ESP + 0x20]
00434f93  8b 46 08                 MOV EAX,dword ptr [ESI + 0x8]
00434f96  57                       PUSH EDI
00434f97  55                       PUSH EBP
00434f98  50                       PUSH EAX
00434f99  53                       PUSH EBX
00434f9a  e8 51 ff ff ff           CALL 0x00434ef0
00434f9f  8b 4e 0c                 MOV ECX,dword ptr [ESI + 0xc]
00434fa2  57                       PUSH EDI
00434fa3  55                       PUSH EBP
00434fa4  51                       PUSH ECX
00434fa5  53                       PUSH EBX
00434fa6  e8 45 ff ff ff           CALL 0x00434ef0
00434fab  83 c4 20                 ADD ESP,0x20
00434fae  e9 4b 01 00 00           JMP 0x004350fe
00434fb3  8b 54 24 24              MOV EDX,dword ptr [ESP + 0x24]
00434fb7  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
00434fbb  8b 4e 08                 MOV ECX,dword ptr [ESI + 0x8]
00434fbe  52                       PUSH EDX
00434fbf  50                       PUSH EAX
00434fc0  51                       PUSH ECX
00434fc1  53                       PUSH EBX
00434fc2  e8 f9 01 00 00           CALL 0x004351c0
00434fc7  83 c4 10                 ADD ESP,0x10
00434fca  e9 2f 01 00 00           JMP 0x004350fe
00434fcf  8b 46 08                 MOV EAX,dword ptr [ESI + 0x8]
00434fd2  8d 54 24 18              LEA EDX,[ESP + 0x18]
00434fd6  52                       PUSH EDX
00434fd7  50                       PUSH EAX
00434fd8  e8 a3 0d fe ff           CALL 0x00415d80
00434fdd  8b 56 0c                 MOV EDX,dword ptr [ESI + 0xc]
00434fe0  8d 4c 24 18              LEA ECX,[ESP + 0x18]
00434fe4  51                       PUSH ECX
00434fe5  52                       PUSH EDX
00434fe6  8b f8                    MOV EDI,EAX
00434fe8  e8 93 0d fe ff           CALL 0x00415d80
00434fed  8b 4c 24 34              MOV ECX,dword ptr [ESP + 0x34]
00434ff1  8b 54 24 30              MOV EDX,dword ptr [ESP + 0x30]
00434ff5  51                       PUSH ECX
00434ff6  8b 4e 08                 MOV ECX,dword ptr [ESI + 0x8]
00434ff9  52                       PUSH EDX
00434ffa  50                       PUSH EAX
00434ffb  8b 46 0c                 MOV EAX,dword ptr [ESI + 0xc]
00434ffe  57                       PUSH EDI
00434fff  55                       PUSH EBP
00435000  53                       PUSH EBX
00435001  e8 ca b1 ff ff           CALL 0x004301d0
00435006  83 c4 28                 ADD ESP,0x28
00435009  e9 f0 00 00 00           JMP 0x004350fe
0043500e  8b 4e 08                 MOV ECX,dword ptr [ESI + 0x8]
00435011  8d 44 24 18              LEA EAX,[ESP + 0x18]
00435015  50                       PUSH EAX
00435016  51                       PUSH ECX
00435017  e8 64 0d fe ff           CALL 0x00415d80
0043501c  8d 54 24 18              LEA EDX,[ESP + 0x18]
00435020  8b f8                    MOV EDI,EAX
00435022  8b 46 0c                 MOV EAX,dword ptr [ESI + 0xc]
00435025  52                       PUSH EDX
00435026  50                       PUSH EAX
00435027  e8 54 0d fe ff           CALL 0x00415d80
0043502c  8b 4c 24 30              MOV ECX,dword ptr [ESP + 0x30]
00435030  33 d2                    XOR EDX,EDX
00435032  68 80 00 00 00           PUSH 0x80
00435037  83 fd 46                 CMP EBP,0x46
0043503a  51                       PUSH ECX
0043503b  8b 4e 08                 MOV ECX,dword ptr [ESI + 0x8]
0043503e  0f 94 c2                 SETZ DL
00435041  50                       PUSH EAX
00435042  8b 46 0c                 MOV EAX,dword ptr [ESI + 0xc]
00435045  57                       PUSH EDI
00435046  83 c2 4b                 ADD EDX,0x4b
00435049  52                       PUSH EDX
0043504a  53                       PUSH EBX
0043504b  e8 80 b1 ff ff           CALL 0x004301d0
00435050  83 c4 28                 ADD ESP,0x28
00435053  e9 a6 00 00 00           JMP 0x004350fe
00435058  8b 4e 08                 MOV ECX,dword ptr [ESI + 0x8]
0043505b  8d 44 24 18              LEA EAX,[ESP + 0x18]
0043505f  50                       PUSH EAX
00435060  51                       PUSH ECX
00435061  e8 1a 0d fe ff           CALL 0x00415d80
00435066  8b c8                    MOV ECX,EAX
00435068  8b 44 24 28              MOV EAX,dword ptr [ESP + 0x28]
0043506c  57                       PUSH EDI
0043506d  8b d5                    MOV EDX,EBP
0043506f  e8 fc fd fd ff           CALL 0x00414e70
00435074  83 c4 0c                 ADD ESP,0xc
00435077  e9 82 00 00 00           JMP 0x004350fe
0043507c  8b 54 24 24              MOV EDX,dword ptr [ESP + 0x24]
00435080  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
00435084  52                       PUSH EDX
00435085  6a 01                    PUSH 0x1
00435087  50                       PUSH EAX
00435088  8b c6                    MOV EAX,ESI
0043508a  8b cb                    MOV ECX,EBX
0043508c  e8 5f 0e fe ff           CALL 0x00415ef0
00435091  83 c4 0c                 ADD ESP,0xc
00435094  eb 68                    JMP 0x004350fe
00435096  8b c7                    MOV EAX,EDI
00435098  e8 f3 fd fd ff           CALL 0x00414e90
0043509d  8b e8                    MOV EBP,EAX
0043509f  8b 44 24 24              MOV EAX,dword ptr [ESP + 0x24]
004350a3  85 c0                    TEST EAX,EAX
004350a5  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
004350a9  75 02                    JNZ 0x004350ad
004350ab  8b c5                    MOV EAX,EBP
004350ad  50                       PUSH EAX
004350ae  55                       PUSH EBP
004350af  56                       PUSH ESI
004350b0  53                       PUSH EBX
004350b1  e8 3a fc ff ff           CALL 0x00434cf0
004350b6  8b 44 24 30              MOV EAX,dword ptr [ESP + 0x30]
004350ba  57                       PUSH EDI
004350bb  33 c9                    XOR ECX,ECX
004350bd  ba 01 00 00 00           MOV EDX,0x1
004350c2  e8 a9 fd fd ff           CALL 0x00414e70
004350c7  83 c4 14                 ADD ESP,0x14
004350ca  8b d5                    MOV EDX,EBP
004350cc  8b cf                    MOV ECX,EDI
004350ce  e8 0d 84 fd ff           CALL 0x0040d4e0
004350d3  eb 29                    JMP 0x004350fe
004350d5  8d 4c 24 18              LEA ECX,[ESP + 0x18]
004350d9  51                       PUSH ECX
004350da  56                       PUSH ESI
004350db  e8 a0 0c fe ff           CALL 0x00415d80
004350e0  8b 4c 24 2c              MOV ECX,dword ptr [ESP + 0x2c]
004350e4  33 d2                    XOR EDX,EDX
004350e6  85 c9                    TEST ECX,ECX
004350e8  8b 4c 24 28              MOV ECX,dword ptr [ESP + 0x28]
004350ec  0f 95 c2                 SETNZ DL
004350ef  52                       PUSH EDX
004350f0  51                       PUSH ECX
004350f1  50                       PUSH EAX
004350f2  6a 1a                    PUSH 0x1a
004350f4  8b c7                    MOV EAX,EDI
004350f6  e8 d5 fc fd ff           CALL 0x00414dd0
004350fb  83 c4 18                 ADD ESP,0x18
004350fe  8b 74 24 18              MOV ESI,dword ptr [ESP + 0x18]
00435102  8b d3                    MOV EDX,EBX
00435104  e8 17 9b fd ff           CALL 0x0040ec20
00435109  8b 74 24 10              MOV ESI,dword ptr [ESP + 0x10]
0043510d  e8 0e 9b fd ff           CALL 0x0040ec20
00435112  5d                       POP EBP
00435113  5e                       POP ESI
00435114  5f                       POP EDI
00435115  5b                       POP EBX
00435116  59                       POP ECX
00435117  c3                       RET
; COMDAT tail: 168 bytes (jump table/funclet) from original .text
; immediately after the inventory range; verified batch 17.
00435118  b3 4f 43 00 8b 4f 43 00 37 4f 43 00 0e 50 43 00 
00435128  7c 50 43 00 96 50 43 00 58 50 43 00 cf 4f 43 00 
00435138  d5 50 43 00 00 08 08 08 08 08 08 08 08 08 08 08 
00435148  08 08 08 08 08 08 08 08 08 08 08 08 08 08 08 08 
00435158  08 08 08 08 08 08 08 08 08 08 08 08 08 08 08 08 
00435168  08 08 08 08 08 01 02 03 04 05 06 06 07 07 07 07 
00435178  07 07 08 08 08 08 08 08 08 08 08 08 08 08 08 08 
00435188  08 08 08 08 08 08 08 08 08 08 08 08 08 08 08 08 
00435198  08 08 08 08 08 08 08 08 08 08 08 08 08 08 08 08 
004351a8  08 08 08 08 08 08 08 08 08 08 08 08 08 08 08 08 
004351b8  08 08 08 03 cc cc cc cc 
