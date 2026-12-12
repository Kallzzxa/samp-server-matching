; FUN_0042ad10 @ 0x0042ad10, 177 bytes
0042ad10  51                       PUSH ECX
0042ad11  53                       PUSH EBX
0042ad12  55                       PUSH EBP
0042ad13  56                       PUSH ESI
0042ad14  8b 74 24 14              MOV ESI,dword ptr [ESP + 0x14]
0042ad18  8b 6e 04                 MOV EBP,dword ptr [ESI + 0x4]
0042ad1b  57                       PUSH EDI
0042ad1c  8b fe                    MOV EDI,ESI
0042ad1e  e8 9d 15 fe ff           CALL 0x0040c2c0
0042ad23  6a 00                    PUSH 0x0
0042ad25  33 ff                    XOR EDI,EDI
0042ad27  8b c5                    MOV EAX,EBP
0042ad29  e8 a2 fa ff ff           CALL 0x0042a7d0
0042ad2e  8b d8                    MOV EBX,EAX
0042ad30  83 c4 04                 ADD ESP,0x4
0042ad33  85 db                    TEST EBX,EBX
0042ad35  74 09                    JZ 0x0042ad40
0042ad37  56                       PUSH ESI
0042ad38  e8 e3 d4 ff ff           CALL 0x00428220
0042ad3d  83 c4 04                 ADD ESP,0x4
0042ad40  80 7e 08 02              CMP byte ptr [ESI + 0x8],0x2
0042ad44  75 65                    JNZ 0x0042adab
0042ad46  8b 45 00                 MOV EAX,dword ptr [EBP]
0042ad49  e8 42 c1 ff ff           CALL 0x00426e90
0042ad4e  85 c0                    TEST EAX,EAX
0042ad50  74 02                    JZ 0x0042ad54
0042ad52  8b d8                    MOV EBX,EAX
0042ad54  8d 44 24 10              LEA EAX,[ESP + 0x10]
0042ad58  50                       PUSH EAX
0042ad59  33 c0                    XOR EAX,EAX
0042ad5b  b9 01 00 00 00           MOV ECX,0x1
0042ad60  8b fd                    MOV EDI,EBP
0042ad62  e8 69 8b ff ff           CALL 0x004238d0
0042ad67  83 c4 04                 ADD ESP,0x4
0042ad6a  85 c0                    TEST EAX,EAX
0042ad6c  75 39                    JNZ 0x0042ada7
0042ad6e  8b 7c 24 10              MOV EDI,dword ptr [ESP + 0x10]
0042ad72  8b 47 40                 MOV EAX,dword ptr [EDI + 0x40]
0042ad75  83 c0 1c                 ADD EAX,0x1c
0042ad78  e8 03 e2 fd ff           CALL 0x00408f80
0042ad7d  85 c0                    TEST EAX,EAX
0042ad7f  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
0042ad83  75 18                    JNZ 0x0042ad9d
0042ad85  8b 75 00                 MOV ESI,dword ptr [EBP]
0042ad88  8d 4c 24 10              LEA ECX,[ESP + 0x10]
0042ad8c  51                       PUSH ECX
0042ad8d  e8 7e 92 fe ff           CALL 0x00414010
0042ad92  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
0042ad96  8b 74 24 1c              MOV ESI,dword ptr [ESP + 0x1c]
0042ad9a  83 c4 04                 ADD ESP,0x4
0042ad9d  89 45 28                 MOV dword ptr [EBP + 0x28],EAX
0042ada0  8b c7                    MOV EAX,EDI
0042ada2  e8 69 c8 ff ff           CALL 0x00427610
0042ada7  c6 45 22 01              MOV byte ptr [EBP + 0x22],0x1
0042adab  8b fe                    MOV EDI,ESI
0042adad  e8 ce d3 ff ff           CALL 0x00428180
0042adb2  8b c6                    MOV EAX,ESI
0042adb4  e8 87 15 fe ff           CALL 0x0040c340
0042adb9  5f                       POP EDI
0042adba  5e                       POP ESI
0042adbb  5d                       POP EBP
0042adbc  8b c3                    MOV EAX,EBX
0042adbe  5b                       POP EBX
0042adbf  59                       POP ECX
0042adc0  c3                       RET
