; FUN_0046de60 @ 0x0046de60, 245 bytes
0046de60  83 ec 08                 SUB ESP,0x8
0046de63  56                       PUSH ESI
0046de64  8b f1                    MOV ESI,ECX
0046de66  8a 46 68                 MOV AL,byte ptr [ESI + 0x68]
0046de69  84 c0                    TEST AL,AL
0046de6b  75 09                    JNZ 0x0046de76
0046de6d  33 c0                    XOR EAX,EAX
0046de6f  5e                       POP ESI
0046de70  83 c4 08                 ADD ESP,0x8
0046de73  c2 08 00                 RET 0x8
0046de76  53                       PUSH EBX
0046de77  55                       PUSH EBP
0046de78  57                       PUSH EDI
0046de79  8b 7c 24 20              MOV EDI,dword ptr [ESP + 0x20]
0046de7d  8b c7                    MOV EAX,EDI
0046de7f  c7 44 24 10 01 00 00 00  MOV dword ptr [ESP + 0x10],0x1
0046de87  8d 50 01                 LEA EDX,[EAX + 0x1]
0046de8a  8d 9b 00 00 00 00        LEA EBX,[EBX]
0046de90  8a 08                    MOV CL,byte ptr [EAX]
0046de92  40                       INC EAX
0046de93  84 c9                    TEST CL,CL
0046de95  75 f9                    JNZ 0x0046de90
0046de97  2b c2                    SUB EAX,EDX
0046de99  8b d8                    MOV EBX,EAX
0046de9b  8d 44 24 20              LEA EAX,[ESP + 0x20]
0046de9f  50                       PUSH EAX
0046dea0  68 c8 bb 4b 00           PUSH 0x4bbbc8
0046dea5  56                       PUSH ESI
0046dea6  e8 65 38 f9 ff           CALL 0x00401710
0046deab  8b 6c 24 28              MOV EBP,dword ptr [ESP + 0x28]
0046deaf  83 c4 0c                 ADD ESP,0xc
0046deb2  85 c0                    TEST EAX,EAX
0046deb4  75 49                    JNZ 0x0046deff
0046deb6  6a 00                    PUSH 0x0
0046deb8  6a 00                    PUSH 0x0
0046deba  57                       PUSH EDI
0046debb  8d 4c 24 28              LEA ECX,[ESP + 0x28]
0046debf  51                       PUSH ECX
0046dec0  8d 54 24 24              LEA EDX,[ESP + 0x24]
0046dec4  52                       PUSH EDX
0046dec5  56                       PUSH ESI
0046dec6  e8 45 57 f9 ff           CALL 0x00403610
0046decb  55                       PUSH EBP
0046decc  56                       PUSH ESI
0046decd  e8 7e 3d f9 ff           CALL 0x00401c50
0046ded2  8b 44 24 40              MOV EAX,dword ptr [ESP + 0x40]
0046ded6  50                       PUSH EAX
0046ded7  8d 4c 24 34              LEA ECX,[ESP + 0x34]
0046dedb  51                       PUSH ECX
0046dedc  56                       PUSH ESI
0046dedd  e8 ae 3d f9 ff           CALL 0x00401c90
0046dee2  8b 54 24 48              MOV EDX,dword ptr [ESP + 0x48]
0046dee6  43                       INC EBX
0046dee7  53                       PUSH EBX
0046dee8  6a 00                    PUSH 0x0
0046deea  52                       PUSH EDX
0046deeb  57                       PUSH EDI
0046deec  e8 5f 54 f9 ff           CALL 0x00403350
0046def1  8b 44 24 50              MOV EAX,dword ptr [ESP + 0x50]
0046def5  50                       PUSH EAX
0046def6  56                       PUSH ESI
0046def7  e8 b4 52 f9 ff           CALL 0x004031b0
0046defc  83 c4 44                 ADD ESP,0x44
0046deff  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
0046df03  85 c0                    TEST EAX,EAX
0046df05  74 40                    JZ 0x0046df47
0046df07  66 81 fd e8 03           CMP BP,0x3e8
0046df0c  73 39                    JNC 0x0046df47
0046df0e  8b 15 38 c4 4f 00        MOV EDX,dword ptr [0x004fc438]
0046df14  8b 72 08                 MOV ESI,dword ptr [EDX + 0x8]
0046df17  0f b7 cd                 MOVZX ECX,BP
0046df1a  8b 84 8e e4 4d 02 00     MOV EAX,dword ptr [ESI + ECX*0x4 + 0x24de4]
0046df21  85 c0                    TEST EAX,EAX
0046df23  74 22                    JZ 0x0046df47
0046df25  8b c7                    MOV EAX,EDI
0046df27  8d 58 01                 LEA EBX,[EAX + 0x1]
0046df2a  8d 9b 00 00 00 00        LEA EBX,[EBX]
0046df30  8a 10                    MOV DL,byte ptr [EAX]
0046df32  40                       INC EAX
0046df33  84 d2                    TEST DL,DL
0046df35  75 f9                    JNZ 0x0046df30
0046df37  8b 8c 8e 84 5d 02 00     MOV ECX,dword ptr [ESI + ECX*0x4 + 0x25d84]
0046df3e  2b c3                    SUB EAX,EBX
0046df40  50                       PUSH EAX
0046df41  57                       PUSH EDI
0046df42  e8 69 6f 01 00           CALL 0x00484eb0
0046df47  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
0046df4b  5f                       POP EDI
0046df4c  5d                       POP EBP
0046df4d  5b                       POP EBX
0046df4e  5e                       POP ESI
0046df4f  83 c4 08                 ADD ESP,0x8
0046df52  c2 08 00                 RET 0x8
