; FUN_0041d310 @ 0x0041d310, 299 bytes
0041d310  83 ec 0c                 SUB ESP,0xc
0041d313  33 d2                    XOR EDX,EDX
0041d315  3b c2                    CMP EAX,EDX
0041d317  55                       PUSH EBP
0041d318  8b 6c 24 14              MOV EBP,dword ptr [ESP + 0x14]
0041d31c  89 54 24 04              MOV dword ptr [ESP + 0x4],EDX
0041d320  89 54 24 08              MOV dword ptr [ESP + 0x8],EDX
0041d324  74 12                    JZ 0x0041d338
0041d326  80 38 98                 CMP byte ptr [EAX],0x98
0041d329  75 0d                    JNZ 0x0041d338
0041d32b  8b 40 28                 MOV EAX,dword ptr [EAX + 0x28]
0041d32e  3b c2                    CMP EAX,EDX
0041d330  74 06                    JZ 0x0041d338
0041d332  f6 40 22 10              TEST byte ptr [EAX + 0x22],0x10
0041d336  75 09                    JNZ 0x0041d341
0041d338  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
0041d33c  5d                       POP EBP
0041d33d  83 c4 0c                 ADD ESP,0xc
0041d340  c3                       RET
0041d341  57                       PUSH EDI
0041d342  8b cd                    MOV ECX,EBP
0041d344  e8 67 30 ff ff           CALL 0x004103b0
0041d349  8b 78 08                 MOV EDI,dword ptr [EAX + 0x8]
0041d34c  8b 07                    MOV EAX,dword ptr [EDI]
0041d34e  39 50 48                 CMP dword ptr [EAX + 0x48],EDX
0041d351  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
0041d355  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
0041d359  0f 84 d6 00 00 00        JZ 0x0041d435
0041d35f  53                       PUSH EBX
0041d360  8b 58 18                 MOV EBX,dword ptr [EAX + 0x18]
0041d363  56                       PUSH ESI
0041d364  55                       PUSH EBP
0041d365  e8 06 57 ff ff           CALL 0x00412a70
0041d36a  8b f0                    MOV ESI,EAX
0041d36c  83 c4 04                 ADD ESP,0x4
0041d36f  85 f6                    TEST ESI,ESI
0041d371  74 48                    JZ 0x0041d3bb
0041d373  80 3e 00                 CMP byte ptr [ESI],0x0
0041d376  74 1b                    JZ 0x0041d393
0041d378  eb 06                    JMP 0x0041d380
0041d37a  8d 9b 00 00 00 00        ; alignment pad
0041d380  0f b6 08                 MOVZX ECX,byte ptr [EAX]
0041d383  8a 91 c8 28 4b 00        MOV DL,byte ptr [ECX + 0x4b28c8]
0041d389  88 10                    MOV byte ptr [EAX],DL
0041d38b  8a 48 01                 MOV CL,byte ptr [EAX + 0x1]
0041d38e  40                       INC EAX
0041d38f  84 c9                    TEST CL,CL
0041d391  75 ed                    JNZ 0x0041d380
0041d393  8b 54 24 28              MOV EDX,dword ptr [ESP + 0x28]
0041d397  8d 44 24 14              LEA EAX,[ESP + 0x14]
0041d39b  50                       PUSH EAX
0041d39c  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
0041d3a0  8d 4c 24 14              LEA ECX,[ESP + 0x14]
0041d3a4  51                       PUSH ECX
0041d3a5  56                       PUSH ESI
0041d3a6  52                       PUSH EDX
0041d3a7  57                       PUSH EDI
0041d3a8  ff 50 48                 CALL dword ptr [EAX + 0x48]
0041d3ab  56                       PUSH ESI
0041d3ac  55                       PUSH EBP
0041d3ad  8b f8                    MOV EDI,EAX
0041d3af  e8 7c ad fe ff           CALL 0x00408130
0041d3b4  83 c4 1c                 ADD ESP,0x1c
0041d3b7  85 ff                    TEST EDI,EDI
0041d3b9  75 0c                    JNZ 0x0041d3c7
0041d3bb  8b 44 24 24              MOV EAX,dword ptr [ESP + 0x24]
0041d3bf  5e                       POP ESI
0041d3c0  5b                       POP EBX
0041d3c1  5f                       POP EDI
0041d3c2  5d                       POP EBP
0041d3c3  83 c4 0c                 ADD ESP,0xc
0041d3c6  c3                       RET
0041d3c7  8b 74 24 24              MOV ESI,dword ptr [ESP + 0x24]
0041d3cb  8b 4e 18                 MOV ECX,dword ptr [ESI + 0x18]
0041d3ce  e8 ad af fe ff           CALL 0x00408380
0041d3d3  83 c0 21                 ADD EAX,0x21
0041d3d6  8b d5                    MOV EDX,EBP
0041d3d8  e8 93 a7 ff ff           CALL 0x00417b70
0041d3dd  8b d8                    MOV EBX,EAX
0041d3df  85 db                    TEST EBX,EBX
0041d3e1  75 0a                    JNZ 0x0041d3ed
0041d3e3  8b c6                    MOV EAX,ESI
0041d3e5  5e                       POP ESI
0041d3e6  5b                       POP EBX
0041d3e7  5f                       POP EDI
0041d3e8  5d                       POP EBP
0041d3e9  83 c4 0c                 ADD ESP,0xc
0041d3ec  c3                       RET
0041d3ed  b9 08 00 00 00           MOV ECX,0x8
0041d3f2  8b fb                    MOV EDI,EBX
0041d3f4  f3 a5                    MOVSD.REP ES:EDI,ESI
0041d3f6  8b 4c 24 24              MOV ECX,dword ptr [ESP + 0x24]
0041d3fa  8d 7b 20                 LEA EDI,[EBX + 0x20]
0041d3fd  89 7b 18                 MOV dword ptr [EBX + 0x18],EDI
0041d400  8b 71 18                 MOV ESI,dword ptr [ECX + 0x18]
0041d403  8b ce                    MOV ECX,ESI
0041d405  e8 76 af fe ff           CALL 0x00408380
0041d40a  8b c8                    MOV ECX,EAX
0041d40c  41                       INC ECX
0041d40d  8b d1                    MOV EDX,ECX
0041d40f  c1 e9 02                 SHR ECX,0x2
0041d412  f3 a5                    MOVSD.REP ES:EDI,ESI
0041d414  8b ca                    MOV ECX,EDX
0041d416  83 e1 03                 AND ECX,0x3
0041d419  f3 a4                    MOVSB.REP ES:EDI,ESI
0041d41b  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
0041d41f  89 43 0c                 MOV dword ptr [EBX + 0xc],EAX
0041d422  8a 43 03                 MOV AL,byte ptr [EBX + 0x3]
0041d425  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
0041d429  0c 04                    OR AL,0x4
0041d42b  88 43 03                 MOV byte ptr [EBX + 0x3],AL
0041d42e  5e                       POP ESI
0041d42f  89 4b 04                 MOV dword ptr [EBX + 0x4],ECX
0041d432  8b c3                    MOV EAX,EBX
0041d434  5b                       POP EBX
0041d435  5f                       POP EDI
0041d436  5d                       POP EBP
0041d437  83 c4 0c                 ADD ESP,0xc
0041d43a  c3                       RET
