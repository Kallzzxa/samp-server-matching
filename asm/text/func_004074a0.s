; FUN_004074a0 @ 0x004074a0, 222 bytes
004074a0  51                       PUSH ECX
004074a1  53                       PUSH EBX
004074a2  55                       PUSH EBP
004074a3  8b 6c 24 10              MOV EBP,dword ptr [ESP + 0x10]
004074a7  56                       PUSH ESI
004074a8  8b f0                    MOV ESI,EAX
004074aa  0f b6 06                 MOVZX EAX,byte ptr [ESI]
004074ad  8a 88 c8 29 4b 00        MOV CL,byte ptr [EAX + 0x4b29c8]
004074b3  bb 01 00 00 00           MOV EBX,0x1
004074b8  84 cb                    TEST BL,CL
004074ba  57                       PUSH EDI
004074bb  74 12                    JZ 0x004074cf
004074bd  8d 49 00                 LEA ECX,[ECX]
004074c0  0f b6 4e 01              MOVZX ECX,byte ptr [ESI + 0x1]
004074c4  8a 81 c8 29 4b 00        MOV AL,byte ptr [ECX + 0x4b29c8]
004074ca  46                       INC ESI
004074cb  84 c3                    TEST BL,AL
004074cd  75 f1                    JNZ 0x004074c0
004074cf  c7 45 1c 00 00 00 00     MOV dword ptr [EBP + 0x1c],0x0
004074d6  0f be 06                 MOVSX EAX,byte ptr [ESI]
004074d9  83 f8 2d                 CMP EAX,0x2d
004074dc  75 05                    JNZ 0x004074e3
004074de  83 cf ff                 OR EDI,0xffffffff
004074e1  eb 07                    JMP 0x004074ea
004074e3  83 f8 2b                 CMP EAX,0x2b
004074e6  75 4b                    JNZ 0x00407533
004074e8  8b fb                    MOV EDI,EBX
004074ea  8d 54 24 10              LEA EDX,[ESP + 0x10]
004074ee  52                       PUSH EDX
004074ef  6a 00                    PUSH 0x0
004074f1  6a 3b                    PUSH 0x3b
004074f3  6a 00                    PUSH 0x0
004074f5  6a 02                    PUSH 0x2
004074f7  8d 44 24 2c              LEA EAX,[ESP + 0x2c]
004074fb  50                       PUSH EAX
004074fc  6a 3a                    PUSH 0x3a
004074fe  6a 0e                    PUSH 0xe
00407500  6a 00                    PUSH 0x0
00407502  46                       INC ESI
00407503  6a 02                    PUSH 0x2
00407505  56                       PUSH ESI
00407506  e8 e5 fe ff ff           CALL 0x004073f0
0040750b  83 c4 2c                 ADD ESP,0x2c
0040750e  83 f8 02                 CMP EAX,0x2
00407511  74 08                    JZ 0x0040751b
00407513  5f                       POP EDI
00407514  5e                       POP ESI
00407515  5d                       POP EBP
00407516  8b c3                    MOV EAX,EBX
00407518  5b                       POP EBX
00407519  59                       POP ECX
0040751a  c3                       RET
0040751b  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
0040751f  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
00407523  6b c9 3c                 IMUL ECX,ECX,0x3c
00407526  03 c8                    ADD ECX,EAX
00407528  83 c6 05                 ADD ESI,0x5
0040752b  0f af cf                 IMUL ECX,EDI
0040752e  89 4d 1c                 MOV dword ptr [EBP + 0x1c],ECX
00407531  eb 1a                    JMP 0x0040754d
00407533  83 f8 5a                 CMP EAX,0x5a
00407536  74 14                    JZ 0x0040754c
00407538  83 f8 7a                 CMP EAX,0x7a
0040753b  74 0f                    JZ 0x0040754c
0040753d  33 d2                    XOR EDX,EDX
0040753f  85 c0                    TEST EAX,EAX
00407541  0f 95 c2                 SETNZ DL
00407544  5f                       POP EDI
00407545  5e                       POP ESI
00407546  5d                       POP EBP
00407547  5b                       POP EBX
00407548  8b c2                    MOV EAX,EDX
0040754a  59                       POP ECX
0040754b  c3                       RET
0040754c  46                       INC ESI
0040754d  0f b6 06                 MOVZX EAX,byte ptr [ESI]
00407550  84 98 c8 29 4b 00        TEST byte ptr [EAX + 0x4b29c8],BL
00407556  74 17                    JZ 0x0040756f
00407558  eb 06                    JMP 0x00407560
0040755a  8d 9b 00 00 00 00        ; alignment pad
00407560  0f b6 4e 01              MOVZX ECX,byte ptr [ESI + 0x1]
00407564  8a 81 c8 29 4b 00        MOV AL,byte ptr [ECX + 0x4b29c8]
0040756a  46                       INC ESI
0040756b  84 c3                    TEST BL,AL
0040756d  75 f1                    JNZ 0x00407560
0040756f  8a 0e                    MOV CL,byte ptr [ESI]
00407571  5f                       POP EDI
00407572  5e                       POP ESI
00407573  33 c0                    XOR EAX,EAX
00407575  84 c9                    TEST CL,CL
00407577  5d                       POP EBP
00407578  0f 95 c0                 SETNZ AL
0040757b  5b                       POP EBX
0040757c  59                       POP ECX
0040757d  c3                       RET
