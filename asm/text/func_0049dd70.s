; FUN_0049dd70 @ 0x0049dd70, 586 bytes
0049dd70  83 ec 08                 SUB ESP,0x8
0049dd73  8b 44 24 0c              MOV EAX,dword ptr [ESP + 0xc]
0049dd77  69 c0 d7 00 00 00        IMUL EAX,EAX,0xd7
0049dd7d  53                       PUSH EBX
0049dd7e  55                       PUSH EBP
0049dd7f  56                       PUSH ESI
0049dd80  8d 34 08                 LEA ESI,[EAX + ECX*0x1]
0049dd83  8a 86 c5 00 00 00        MOV AL,byte ptr [ESI + 0xc5]
0049dd89  3c 01                    CMP AL,0x1
0049dd8b  57                       PUSH EDI
0049dd8c  89 4c 24 14              MOV dword ptr [ESP + 0x14],ECX
0049dd90  0f 85 df 00 00 00        JNZ 0x0049de75
0049dd96  8b 7c 24 20              MOV EDI,dword ptr [ESP + 0x20]
0049dd9a  6a 01                    PUSH 0x1
0049dd9c  6a 08                    PUSH 0x8
0049dd9e  8d 4c 24 24              LEA ECX,[ESP + 0x24]
0049dda2  51                       PUSH ECX
0049dda3  8b cf                    MOV ECX,EDI
0049dda5  88 44 24 28              MOV byte ptr [ESP + 0x28],AL
0049dda9  e8 92 01 fb ff           CALL 0x0044df40
0049ddae  8a 96 c6 00 00 00        MOV DL,byte ptr [ESI + 0xc6]
0049ddb4  6a 01                    PUSH 0x1
0049ddb6  6a 08                    PUSH 0x8
0049ddb8  8d 44 24 28              LEA EAX,[ESP + 0x28]
0049ddbc  50                       PUSH EAX
0049ddbd  8b cf                    MOV ECX,EDI
0049ddbf  88 54 24 2c              MOV byte ptr [ESP + 0x2c],DL
0049ddc3  e8 78 01 fb ff           CALL 0x0044df40
0049ddc8  33 c9                    XOR ECX,ECX
0049ddca  66 8b 8e c7 00 00 00     MOV CX,word ptr [ESI + 0xc7]
0049ddd1  6a 01                    PUSH 0x1
0049ddd3  6a 10                    PUSH 0x10
0049ddd5  8d 54 24 28              LEA EDX,[ESP + 0x28]
0049ddd9  52                       PUSH EDX
0049ddda  89 4c 24 2c              MOV dword ptr [ESP + 0x2c],ECX
0049ddde  8b cf                    MOV ECX,EDI
0049dde0  e8 5b 01 fb ff           CALL 0x0044df40
0049dde5  8d ae cd 00 00 00        LEA EBP,[ESI + 0xcd]
0049ddeb  8b c5                    MOV EAX,EBP
0049dded  8d 48 01                 LEA ECX,[EAX + 0x1]
0049ddf0  8a 10                    MOV DL,byte ptr [EAX]
0049ddf2  40                       INC EAX
0049ddf3  84 d2                    TEST DL,DL
0049ddf5  75 f9                    JNZ 0x0049ddf0
0049ddf7  2b c1                    SUB EAX,ECX
0049ddf9  6a 01                    PUSH 0x1
0049ddfb  8b d8                    MOV EBX,EAX
0049ddfd  6a 08                    PUSH 0x8
0049ddff  8d 44 24 28              LEA EAX,[ESP + 0x28]
0049de03  50                       PUSH EAX
0049de04  8b cf                    MOV ECX,EDI
0049de06  88 5c 24 2c              MOV byte ptr [ESP + 0x2c],BL
0049de0a  e8 31 01 fb ff           CALL 0x0044df40
0049de0f  0f b6 cb                 MOVZX ECX,BL
0049de12  51                       PUSH ECX
0049de13  55                       PUSH EBP
0049de14  8b cf                    MOV ECX,EDI
0049de16  e8 d5 01 fb ff           CALL 0x0044dff0
0049de1b  8d ae 0e 01 00 00        LEA EBP,[ESI + 0x10e]
0049de21  8b c5                    MOV EAX,EBP
0049de23  8d 48 01                 LEA ECX,[EAX + 0x1]
0049de26  8a 10                    MOV DL,byte ptr [EAX]
0049de28  40                       INC EAX
0049de29  84 d2                    TEST DL,DL
0049de2b  75 f9                    JNZ 0x0049de26
0049de2d  6a 01                    PUSH 0x1
0049de2f  2b c1                    SUB EAX,ECX
0049de31  6a 08                    PUSH 0x8
0049de33  8d 54 24 28              LEA EDX,[ESP + 0x28]
0049de37  8b d8                    MOV EBX,EAX
0049de39  52                       PUSH EDX
0049de3a  8b cf                    MOV ECX,EDI
0049de3c  88 5c 24 2c              MOV byte ptr [ESP + 0x2c],BL
0049de40  e8 fb 00 fb ff           CALL 0x0044df40
0049de45  0f b6 c3                 MOVZX EAX,BL
0049de48  50                       PUSH EAX
0049de49  55                       PUSH EBP
0049de4a  8b cf                    MOV ECX,EDI
0049de4c  e8 9f 01 fb ff           CALL 0x0044dff0
0049de51  8b 8e c9 00 00 00        MOV ECX,dword ptr [ESI + 0xc9]
0049de57  6a 01                    PUSH 0x1
0049de59  6a 20                    PUSH 0x20
0049de5b  8d 54 24 28              LEA EDX,[ESP + 0x28]
0049de5f  89 4c 24 28              MOV dword ptr [ESP + 0x28],ECX
0049de63  52                       PUSH EDX
0049de64  8b cf                    MOV ECX,EDI
0049de66  e8 d5 00 fb ff           CALL 0x0044df40
0049de6b  5f                       POP EDI
0049de6c  5e                       POP ESI
0049de6d  5d                       POP EBP
0049de6e  5b                       POP EBX
0049de6f  83 c4 08                 ADD ESP,0x8
0049de72  c2 08 00                 RET 0x8
0049de75  3c 02                    CMP AL,0x2
0049de77  0f 85 33 01 00 00        JNZ 0x0049dfb0
0049de7d  8b 7c 24 20              MOV EDI,dword ptr [ESP + 0x20]
0049de81  6a 01                    PUSH 0x1
0049de83  88 44 24 14              MOV byte ptr [ESP + 0x14],AL
0049de87  6a 08                    PUSH 0x8
0049de89  8d 44 24 18              LEA EAX,[ESP + 0x18]
0049de8d  50                       PUSH EAX
0049de8e  8b cf                    MOV ECX,EDI
0049de90  e8 ab 00 fb ff           CALL 0x0044df40
0049de95  8a 8e c6 00 00 00        MOV CL,byte ptr [ESI + 0xc6]
0049de9b  6a 01                    PUSH 0x1
0049de9d  6a 08                    PUSH 0x8
0049de9f  8d 54 24 28              LEA EDX,[ESP + 0x28]
0049dea3  88 4c 24 28              MOV byte ptr [ESP + 0x28],CL
0049dea7  52                       PUSH EDX
0049dea8  8b cf                    MOV ECX,EDI
0049deaa  e8 91 00 fb ff           CALL 0x0044df40
0049deaf  8a 86 4f 01 00 00        MOV AL,byte ptr [ESI + 0x14f]
0049deb5  6a 01                    PUSH 0x1
0049deb7  6a 08                    PUSH 0x8
0049deb9  8d 4c 24 28              LEA ECX,[ESP + 0x28]
0049debd  51                       PUSH ECX
0049debe  8b cf                    MOV ECX,EDI
0049dec0  88 44 24 2c              MOV byte ptr [ESP + 0x2c],AL
0049dec4  e8 77 00 fb ff           CALL 0x0044df40
0049dec9  8d ae 50 01 00 00        LEA EBP,[ESI + 0x150]
0049decf  8b c5                    MOV EAX,EBP
0049ded1  8d 48 01                 LEA ECX,[EAX + 0x1]
0049ded4  8a 10                    MOV DL,byte ptr [EAX]
0049ded6  40                       INC EAX
0049ded7  84 d2                    TEST DL,DL
0049ded9  75 f9                    JNZ 0x0049ded4
0049dedb  6a 01                    PUSH 0x1
0049dedd  2b c1                    SUB EAX,ECX
0049dedf  6a 08                    PUSH 0x8
0049dee1  8d 54 24 28              LEA EDX,[ESP + 0x28]
0049dee5  8b d8                    MOV EBX,EAX
0049dee7  52                       PUSH EDX
0049dee8  8b cf                    MOV ECX,EDI
0049deea  88 5c 24 2c              MOV byte ptr [ESP + 0x2c],BL
0049deee  e8 4d 00 fb ff           CALL 0x0044df40
0049def3  0f b6 c3                 MOVZX EAX,BL
0049def6  50                       PUSH EAX
0049def7  55                       PUSH EBP
0049def8  8b cf                    MOV ECX,EDI
0049defa  e8 f1 00 fb ff           CALL 0x0044dff0
0049deff  8a 8e 91 01 00 00        MOV CL,byte ptr [ESI + 0x191]
0049df05  6a 01                    PUSH 0x1
0049df07  6a 08                    PUSH 0x8
0049df09  8d 54 24 28              LEA EDX,[ESP + 0x28]
0049df0d  88 4c 24 28              MOV byte ptr [ESP + 0x28],CL
0049df11  52                       PUSH EDX
0049df12  8b cf                    MOV ECX,EDI
0049df14  e8 27 00 fb ff           CALL 0x0044df40
0049df19  8a 86 92 01 00 00        MOV AL,byte ptr [ESI + 0x192]
0049df1f  6a 01                    PUSH 0x1
0049df21  6a 08                    PUSH 0x8
0049df23  8d 4c 24 28              LEA ECX,[ESP + 0x28]
0049df27  51                       PUSH ECX
0049df28  8b cf                    MOV ECX,EDI
0049df2a  88 44 24 2c              MOV byte ptr [ESP + 0x2c],AL
0049df2e  e8 0d 00 fb ff           CALL 0x0044df40
0049df33  8b 96 93 01 00 00        MOV EDX,dword ptr [ESI + 0x193]
0049df39  6a 01                    PUSH 0x1
0049df3b  6a 20                    PUSH 0x20
0049df3d  8d 44 24 28              LEA EAX,[ESP + 0x28]
0049df41  50                       PUSH EAX
0049df42  8b cf                    MOV ECX,EDI
0049df44  89 54 24 2c              MOV dword ptr [ESP + 0x2c],EDX
0049df48  e8 f3 ff fa ff           CALL 0x0044df40
0049df4d  8b 8e 97 01 00 00        MOV ECX,dword ptr [ESI + 0x197]
0049df53  6a 01                    PUSH 0x1
0049df55  6a 20                    PUSH 0x20
0049df57  8d 54 24 28              LEA EDX,[ESP + 0x28]
0049df5b  89 4c 24 28              MOV dword ptr [ESP + 0x28],ECX
0049df5f  52                       PUSH EDX
0049df60  8b cf                    MOV ECX,EDI
0049df62  e8 d9 ff fa ff           CALL 0x0044df40
0049df67  8a 86 9b 01 00 00        MOV AL,byte ptr [ESI + 0x19b]
0049df6d  6a 01                    PUSH 0x1
0049df6f  6a 08                    PUSH 0x8
0049df71  8d 4c 24 28              LEA ECX,[ESP + 0x28]
0049df75  51                       PUSH ECX
0049df76  8b cf                    MOV ECX,EDI
0049df78  88 44 24 2c              MOV byte ptr [ESP + 0x2c],AL
0049df7c  e8 bf ff fa ff           CALL 0x0044df40
0049df81  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
0049df85  8b 54 24 14              MOV EDX,dword ptr [ESP + 0x14]
0049df89  8b 8c 82 35 0e 00 00     MOV ECX,dword ptr [EDX + EAX*0x4 + 0xe35]
0049df90  8b c1                    MOV EAX,ECX
0049df92  8d 70 01                 LEA ESI,[EAX + 0x1]
0049df95  8a 10                    MOV DL,byte ptr [EAX]
0049df97  40                       INC EAX
0049df98  84 d2                    TEST DL,DL
0049df9a  75 f9                    JNZ 0x0049df95
0049df9c  6a 00                    PUSH 0x0
0049df9e  2b c6                    SUB EAX,ESI
0049dfa0  57                       PUSH EDI
0049dfa1  40                       INC EAX
0049dfa2  50                       PUSH EAX
0049dfa3  51                       PUSH ECX
0049dfa4  e8 27 4e fc ff           CALL 0x00462dd0
0049dfa9  8b c8                    MOV ECX,EAX
0049dfab  e8 70 52 fc ff           CALL 0x00463220
0049dfb0  5f                       POP EDI
0049dfb1  5e                       POP ESI
0049dfb2  5d                       POP EBP
0049dfb3  5b                       POP EBX
0049dfb4  83 c4 08                 ADD ESP,0x8
0049dfb7  c2 08 00                 RET 0x8
