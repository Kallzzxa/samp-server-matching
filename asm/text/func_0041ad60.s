; FUN_0041ad60 @ 0x0041ad60, 98 bytes
0041ad60  85 c0                    TEST EAX,EAX
0041ad62  53                       PUSH EBX
0041ad63  57                       PUSH EDI
0041ad64  8b f9                    MOV EDI,ECX
0041ad66  8b 0f                    MOV ECX,dword ptr [EDI]
0041ad68  74 50                    JZ 0x0041adba
0041ad6a  8b 58 04                 MOV EBX,dword ptr [EAX + 0x4]
0041ad6d  85 db                    TEST EBX,EBX
0041ad6f  76 49                    JBE 0x0041adba
0041ad71  8a 59 7c                 MOV BL,byte ptr [ECX + 0x7c]
0041ad74  84 db                    TEST BL,BL
0041ad76  74 1a                    JZ 0x0041ad92
0041ad78  68 b0 6f 4b 00           PUSH 0x4b6fb0
0041ad7d  e8 7e dd ff ff           CALL 0x00418b00
0041ad82  8b 47 40                 MOV EAX,dword ptr [EDI + 0x40]
0041ad85  83 c4 04                 ADD ESP,0x4
0041ad88  40                       INC EAX
0041ad89  89 47 40                 MOV dword ptr [EDI + 0x40],EAX
0041ad8c  5f                       POP EDI
0041ad8d  83 c8 ff                 OR EAX,0xffffffff
0041ad90  5b                       POP EBX
0041ad91  c3                       RET
0041ad92  89 02                    MOV dword ptr [EDX],EAX
0041ad94  8b c6                    MOV EAX,ESI
0041ad96  e8 b5 b6 ff ff           CALL 0x00416450
0041ad9b  85 c0                    TEST EAX,EAX
0041ad9d  7d 20                    JGE 0x0041adbf
0041ad9f  56                       PUSH ESI
0041ada0  68 9c 6f 4b 00           PUSH 0x4b6f9c
0041ada5  e8 56 dd ff ff           CALL 0x00418b00
0041adaa  8b 47 40                 MOV EAX,dword ptr [EDI + 0x40]
0041adad  83 c4 08                 ADD ESP,0x8
0041adb0  40                       INC EAX
0041adb1  89 47 40                 MOV dword ptr [EDI + 0x40],EAX
0041adb4  5f                       POP EDI
0041adb5  83 c8 ff                 OR EAX,0xffffffff
0041adb8  5b                       POP EBX
0041adb9  c3                       RET
0041adba  8b 41 74                 MOV EAX,dword ptr [ECX + 0x74]
0041adbd  89 32                    MOV dword ptr [EDX],ESI
0041adbf  5f                       POP EDI
0041adc0  5b                       POP EBX
0041adc1  c3                       RET
