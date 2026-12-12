; FUN_00424ba0 @ 0x00424ba0, 207 bytes
00424ba0  83 ec 10                 SUB ESP,0x10
00424ba3  85 ff                    TEST EDI,EDI
00424ba5  75 06                    JNZ 0x00424bad
00424ba7  33 c0                    XOR EAX,EAX
00424ba9  83 c4 10                 ADD ESP,0x10
00424bac  c3                       RET
00424bad  8b 47 2c                 MOV EAX,dword ptr [EDI + 0x2c]
00424bb0  53                       PUSH EBX
00424bb1  8b 1e                    MOV EBX,dword ptr [ESI]
00424bb3  8b 93 20 02 00 00        MOV EDX,dword ptr [EBX + 0x220]
00424bb9  03 d0                    ADD EDX,EAX
00424bbb  8b c3                    MOV EAX,EBX
00424bbd  e8 ee 52 ff ff           CALL 0x00419eb0
00424bc2  85 c0                    TEST EAX,EAX
00424bc4  74 0a                    JZ 0x00424bd0
00424bc6  b8 01 00 00 00           MOV EAX,0x1
00424bcb  5b                       POP EBX
00424bcc  83 c4 10                 ADD ESP,0x10
00424bcf  c3                       RET
00424bd0  8b 8b 20 02 00 00        MOV ECX,dword ptr [EBX + 0x220]
00424bd6  8b 47 2c                 MOV EAX,dword ptr [EDI + 0x2c]
00424bd9  03 c8                    ADD ECX,EAX
00424bdb  89 8b 20 02 00 00        MOV dword ptr [EBX + 0x220],ECX
00424be1  8b 0e                    MOV ECX,dword ptr [ESI]
00424be3  0f b6 5e 15              MOVZX EBX,byte ptr [ESI + 0x15]
00424be7  8d 54 24 04              LEA EDX,[ESP + 0x4]
00424beb  57                       PUSH EDI
00424bec  52                       PUSH EDX
00424bed  c6 46 15 00              MOV byte ptr [ESI + 0x15],0x0
00424bf1  c7 44 24 0c 90 47 42 00  MOV dword ptr [ESP + 0xc],0x424790
00424bf9  c7 44 24 10 70 6b 42 00  MOV dword ptr [ESP + 0x10],0x426b70
00424c01  89 4c 24 14              MOV dword ptr [ESP + 0x14],ECX
00424c05  89 74 24 18              MOV dword ptr [ESP + 0x18],ESI
00424c09  e8 32 0a ff ff           CALL 0x00415640
00424c0e  8b 06                    MOV EAX,dword ptr [ESI]
00424c10  8b 90 20 02 00 00        MOV EDX,dword ptr [EAX + 0x220]
00424c16  8b 4f 2c                 MOV ECX,dword ptr [EDI + 0x2c]
00424c19  2b d1                    SUB EDX,ECX
00424c1b  89 90 20 02 00 00        MOV dword ptr [EAX + 0x220],EDX
00424c21  8b 46 10                 MOV EAX,dword ptr [ESI + 0x10]
00424c24  83 c4 08                 ADD ESP,0x8
00424c27  85 c0                    TEST EAX,EAX
00424c29  7f 0b                    JG 0x00424c36
00424c2b  8b 54 24 0c              MOV EDX,dword ptr [ESP + 0xc]
00424c2f  8b 42 40                 MOV EAX,dword ptr [EDX + 0x40]
00424c32  85 c0                    TEST EAX,EAX
00424c34  7e 04                    JLE 0x00424c3a
00424c36  80 4f 02 08              OR byte ptr [EDI + 0x2],0x8
00424c3a  8a 46 15                 MOV AL,byte ptr [ESI + 0x15]
00424c3d  84 c0                    TEST AL,AL
00424c3f  74 15                    JZ 0x00424c56
00424c41  80 4f 02 02              OR byte ptr [EDI + 0x2],0x2
00424c45  8a 47 02                 MOV AL,byte ptr [EDI + 0x2]
00424c48  24 08                    AND AL,0x8
00424c4a  2c 08                    SUB AL,0x8
00424c4c  f6 d8                    NEG AL
00424c4e  5b                       POP EBX
00424c4f  1b c0                    SBB EAX,EAX
00424c51  40                       INC EAX
00424c52  83 c4 10                 ADD ESP,0x10
00424c55  c3                       RET
00424c56  85 db                    TEST EBX,EBX
00424c58  74 04                    JZ 0x00424c5e
00424c5a  c6 46 15 01              MOV byte ptr [ESI + 0x15],0x1
00424c5e  8a 47 02                 MOV AL,byte ptr [EDI + 0x2]
00424c61  24 08                    AND AL,0x8
00424c63  2c 08                    SUB AL,0x8
00424c65  f6 d8                    NEG AL
00424c67  5b                       POP EBX
00424c68  1b c0                    SBB EAX,EAX
00424c6a  40                       INC EAX
00424c6b  83 c4 10                 ADD ESP,0x10
00424c6e  c3                       RET
