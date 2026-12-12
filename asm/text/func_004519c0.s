; FUN_004519c0 @ 0x004519c0, 386 bytes
004519c0  83 ec 10                 SUB ESP,0x10
004519c3  53                       PUSH EBX
004519c4  55                       PUSH EBP
004519c5  56                       PUSH ESI
004519c6  8b e9                    MOV EBP,ECX
004519c8  57                       PUSH EDI
004519c9  89 6c 24 1c              MOV dword ptr [ESP + 0x1c],EBP
004519cd  e8 3e cf ff ff           CALL 0x0044e910
004519d2  8b 5c 24 24              MOV EBX,dword ptr [ESP + 0x24]
004519d6  89 44 24 18              MOV dword ptr [ESP + 0x18],EAX
004519da  bf 98 aa 4b 00           MOV EDI,0x4baa98
004519df  8b f3                    MOV ESI,EBX
004519e1  b9 0a 00 00 00           MOV ECX,0xa
004519e6  33 c0                    XOR EAX,EAX
004519e8  f3 a6                    CMPSB.REPE ES:EDI,ESI
004519ea  0f 84 48 01 00 00        JZ 0x00451b38
004519f0  85 db                    TEST EBX,EBX
004519f2  0f 84 40 01 00 00        JZ 0x00451b38
004519f8  80 3b 00                 CMP byte ptr [EBX],0x0
004519fb  0f 84 37 01 00 00        JZ 0x00451b38
00451a01  8b c3                    MOV EAX,EBX
00451a03  8d 50 01                 LEA EDX,[EAX + 0x1]
00451a06  8a 08                    MOV CL,byte ptr [EAX]
00451a08  40                       INC EAX
00451a09  84 c9                    TEST CL,CL
00451a0b  75 f9                    JNZ 0x00451a06
00451a0d  2b c2                    SUB EAX,EDX
00451a0f  83 f8 0f                 CMP EAX,0xf
00451a12  0f 87 20 01 00 00        JA 0x00451b38
00451a18  81 c5 94 03 00 00        ADD EBP,0x394
00451a1e  8b cd                    MOV ECX,EBP
00451a20  33 ff                    XOR EDI,EDI
00451a22  89 6c 24 14              MOV dword ptr [ESP + 0x14],EBP
00451a26  e8 75 0f 01 00           CALL 0x004629a0
00451a2b  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
00451a2f  8b 90 b0 03 00 00        MOV EDX,dword ptr [EAX + 0x3b0]
00451a35  85 d2                    TEST EDX,EDX
00451a37  76 54                    JBE 0x00451a8d
00451a39  8b 80 ac 03 00 00        MOV EAX,dword ptr [EAX + 0x3ac]
00451a3f  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
00451a43  8b e8                    MOV EBP,EAX
00451a45  8b 4d 00                 MOV ECX,dword ptr [EBP]
00451a48  8b 31                    MOV ESI,dword ptr [ECX]
00451a4a  8b c3                    MOV EAX,EBX
00451a4c  8d 64 24 00              LEA ESP,[ESP]
00451a50  8a 18                    MOV BL,byte ptr [EAX]
00451a52  8a cb                    MOV CL,BL
00451a54  3a 1e                    CMP BL,byte ptr [ESI]
00451a56  75 1c                    JNZ 0x00451a74
00451a58  84 c9                    TEST CL,CL
00451a5a  74 14                    JZ 0x00451a70
00451a5c  8a 58 01                 MOV BL,byte ptr [EAX + 0x1]
00451a5f  8a cb                    MOV CL,BL
00451a61  3a 5e 01                 CMP BL,byte ptr [ESI + 0x1]
00451a64  75 0e                    JNZ 0x00451a74
00451a66  83 c0 02                 ADD EAX,0x2
00451a69  83 c6 02                 ADD ESI,0x2
00451a6c  84 c9                    TEST CL,CL
00451a6e  75 e0                    JNZ 0x00451a50
00451a70  33 c0                    XOR EAX,EAX
00451a72  eb 05                    JMP 0x00451a79
00451a74  1b c0                    SBB EAX,EAX
00451a76  83 d8 ff                 SBB EAX,-0x1
00451a79  85 c0                    TEST EAX,EAX
00451a7b  74 39                    JZ 0x00451ab6
00451a7d  8b 5c 24 24              MOV EBX,dword ptr [ESP + 0x24]
00451a81  47                       INC EDI
00451a82  83 c5 04                 ADD EBP,0x4
00451a85  3b fa                    CMP EDI,EDX
00451a87  72 bc                    JC 0x00451a45
00451a89  8b 6c 24 14              MOV EBP,dword ptr [ESP + 0x14]
00451a8d  8b cd                    MOV ECX,EBP
00451a8f  e8 1c 0f 01 00           CALL 0x004629b0
00451a94  6a 08                    PUSH 0x8
00451a96  e8 56 f8 04 00           CALL 0x004a12f1
00451a9b  6a 10                    PUSH 0x10
00451a9d  8b f0                    MOV ESI,EAX
00451a9f  e8 4d f8 04 00           CALL 0x004a12f1
00451aa4  8b 4c 24 30              MOV ECX,dword ptr [ESP + 0x30]
00451aa8  83 c4 08                 ADD ESP,0x8
00451aab  85 c9                    TEST ECX,ECX
00451aad  89 06                    MOV dword ptr [ESI],EAX
00451aaf  75 4d                    JNZ 0x00451afe
00451ab1  89 4e 04                 MOV dword ptr [ESI + 0x4],ECX
00451ab4  eb 51                    JMP 0x00451b07
00451ab6  8b 44 24 28              MOV EAX,dword ptr [ESP + 0x28]
00451aba  85 c0                    TEST EAX,EAX
00451abc  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
00451ac0  75 1d                    JNZ 0x00451adf
00451ac2  8b 04 ba                 MOV EAX,dword ptr [EDX + EDI*0x4]
00451ac5  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
00451ac9  c7 40 04 00 00 00 00     MOV dword ptr [EAX + 0x4],0x0
00451ad0  e8 db 0e 01 00           CALL 0x004629b0
00451ad5  5f                       POP EDI
00451ad6  5e                       POP ESI
00451ad7  5d                       POP EBP
00451ad8  5b                       POP EBX
00451ad9  83 c4 10                 ADD ESP,0x10
00451adc  c2 08 00                 RET 0x8
00451adf  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
00451ae3  03 c8                    ADD ECX,EAX
00451ae5  8b 04 ba                 MOV EAX,dword ptr [EDX + EDI*0x4]
00451ae8  89 48 04                 MOV dword ptr [EAX + 0x4],ECX
00451aeb  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
00451aef  e8 bc 0e 01 00           CALL 0x004629b0
00451af4  5f                       POP EDI
00451af5  5e                       POP ESI
00451af6  5d                       POP EBP
00451af7  5b                       POP EBX
00451af8  83 c4 10                 ADD ESP,0x10
00451afb  c2 08 00                 RET 0x8
00451afe  8b 54 24 18              MOV EDX,dword ptr [ESP + 0x18]
00451b02  03 d1                    ADD EDX,ECX
00451b04  89 56 04                 MOV dword ptr [ESI + 0x4],EDX
00451b07  8b cb                    MOV ECX,EBX
00451b09  8b d0                    MOV EDX,EAX
00451b0b  eb 03                    JMP 0x00451b10
00451b0d  8d 49 00                 ; alignment pad
00451b10  8a 01                    MOV AL,byte ptr [ECX]
00451b12  41                       INC ECX
00451b13  88 02                    MOV byte ptr [EDX],AL
00451b15  42                       INC EDX
00451b16  84 c0                    TEST AL,AL
00451b18  75 f6                    JNZ 0x00451b10
00451b1a  8b cd                    MOV ECX,EBP
00451b1c  e8 7f 0e 01 00           CALL 0x004629a0
00451b21  8b 4c 24 1c              MOV ECX,dword ptr [ESP + 0x1c]
00451b25  56                       PUSH ESI
00451b26  81 c1 ac 03 00 00        ADD ECX,0x3ac
00451b2c  e8 bf 9a 00 00           CALL 0x0045b5f0
00451b31  8b cd                    MOV ECX,EBP
00451b33  e8 78 0e 01 00           CALL 0x004629b0
00451b38  5f                       POP EDI
00451b39  5e                       POP ESI
00451b3a  5d                       POP EBP
00451b3b  5b                       POP EBX
00451b3c  83 c4 10                 ADD ESP,0x10
00451b3f  c2 08 00                 RET 0x8
