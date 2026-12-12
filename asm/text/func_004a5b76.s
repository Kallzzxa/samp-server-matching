; __filbuf @ 0x004a5b76, 225 bytes
004a5b76  56                       PUSH ESI
004a5b77  8b 74 24 08              MOV ESI,dword ptr [ESP + 0x8]
004a5b7b  8b 46 0c                 MOV EAX,dword ptr [ESI + 0xc]
004a5b7e  a8 83                    TEST AL,0x83
004a5b80  0f 84 cc 00 00 00        JZ 0x004a5c52
004a5b86  a8 40                    TEST AL,0x40
004a5b88  0f 85 c4 00 00 00        JNZ 0x004a5c52
004a5b8e  a8 02                    TEST AL,0x2
004a5b90  74 0b                    JZ 0x004a5b9d
004a5b92  83 c8 20                 OR EAX,0x20
004a5b95  89 46 0c                 MOV dword ptr [ESI + 0xc],EAX
004a5b98  e9 b5 00 00 00           JMP 0x004a5c52
004a5b9d  83 c8 01                 OR EAX,0x1
004a5ba0  66 a9 0c 01              TEST AX,0x10c
004a5ba4  89 46 0c                 MOV dword ptr [ESI + 0xc],EAX
004a5ba7  75 09                    JNZ 0x004a5bb2
004a5ba9  56                       PUSH ESI
004a5baa  e8 a4 fe ff ff           CALL 0x004a5a53
004a5baf  59                       POP ECX
004a5bb0  eb 05                    JMP 0x004a5bb7
004a5bb2  8b 46 08                 MOV EAX,dword ptr [ESI + 0x8]
004a5bb5  89 06                    MOV dword ptr [ESI],EAX
004a5bb7  ff 76 18                 PUSH dword ptr [ESI + 0x18]
004a5bba  ff 76 08                 PUSH dword ptr [ESI + 0x8]
004a5bbd  ff 76 10                 PUSH dword ptr [ESI + 0x10]
004a5bc0  e8 73 0c 00 00           CALL 0x004a6838
004a5bc5  83 c4 0c                 ADD ESP,0xc
004a5bc8  85 c0                    TEST EAX,EAX
004a5bca  89 46 04                 MOV dword ptr [ESI + 0x4],EAX
004a5bcd  74 72                    JZ 0x004a5c41
004a5bcf  83 f8 ff                 CMP EAX,-0x1
004a5bd2  74 6d                    JZ 0x004a5c41
004a5bd4  8b 56 0c                 MOV EDX,dword ptr [ESI + 0xc]
004a5bd7  f6 c2 82                 TEST DL,0x82
004a5bda  75 3a                    JNZ 0x004a5c16
004a5bdc  8b 4e 10                 MOV ECX,dword ptr [ESI + 0x10]
004a5bdf  83 f9 ff                 CMP ECX,-0x1
004a5be2  57                       PUSH EDI
004a5be3  74 17                    JZ 0x004a5bfc
004a5be5  8b f9                    MOV EDI,ECX
004a5be7  c1 ff 05                 SAR EDI,0x5
004a5bea  8b 3c bd 40 c9 51 00     MOV EDI,dword ptr [EDI*0x4 + 0x51c940]
004a5bf1  83 e1 1f                 AND ECX,0x1f
004a5bf4  8d 0c c9                 LEA ECX,[ECX + ECX*0x8]
004a5bf7  8d 3c 8f                 LEA EDI,[EDI + ECX*0x4]
004a5bfa  eb 05                    JMP 0x004a5c01
004a5bfc  bf 08 c3 4e 00           MOV EDI,0x4ec308
004a5c01  8a 4f 04                 MOV CL,byte ptr [EDI + 0x4]
004a5c04  80 e1 82                 AND CL,0x82
004a5c07  80 f9 82                 CMP CL,0x82
004a5c0a  5f                       POP EDI
004a5c0b  75 09                    JNZ 0x004a5c16
004a5c0d  81 ca 00 20 00 00        OR EDX,0x2000
004a5c13  89 56 0c                 MOV dword ptr [ESI + 0xc],EDX
004a5c16  81 7e 18 00 02 00 00     CMP dword ptr [ESI + 0x18],0x200
004a5c1d  75 14                    JNZ 0x004a5c33
004a5c1f  8b 4e 0c                 MOV ECX,dword ptr [ESI + 0xc]
004a5c22  f6 c1 08                 TEST CL,0x8
004a5c25  74 0c                    JZ 0x004a5c33
004a5c27  f6 c5 04                 TEST CH,0x4
004a5c2a  75 07                    JNZ 0x004a5c33
004a5c2c  c7 46 18 00 10 00 00     MOV dword ptr [ESI + 0x18],0x1000
004a5c33  8b 0e                    MOV ECX,dword ptr [ESI]
004a5c35  48                       DEC EAX
004a5c36  89 46 04                 MOV dword ptr [ESI + 0x4],EAX
004a5c39  0f b6 01                 MOVZX EAX,byte ptr [ECX]
004a5c3c  41                       INC ECX
004a5c3d  89 0e                    MOV dword ptr [ESI],ECX
004a5c3f  5e                       POP ESI
004a5c40  c3                       RET
004a5c41  f7 d8                    NEG EAX
004a5c43  1b c0                    SBB EAX,EAX
004a5c45  83 e0 10                 AND EAX,0x10
004a5c48  83 c0 10                 ADD EAX,0x10
004a5c4b  09 46 0c                 OR dword ptr [ESI + 0xc],EAX
004a5c4e  83 66 04 00              AND dword ptr [ESI + 0x4],0x0
004a5c52  83 c8 ff                 OR EAX,0xffffffff
004a5c55  5e                       POP ESI
004a5c56  c3                       RET
