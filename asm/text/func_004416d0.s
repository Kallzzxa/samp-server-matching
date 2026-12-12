; FUN_004416d0 @ 0x004416d0, 250 bytes
004416d0  51                       PUSH ECX
004416d1  53                       PUSH EBX
004416d2  57                       PUSH EDI
004416d3  8b 7c 24 10              MOV EDI,dword ptr [ESP + 0x10]
004416d7  33 db                    XOR EBX,EBX
004416d9  8b c7                    MOV EAX,EDI
004416db  89 5c 24 08              MOV dword ptr [ESP + 0x8],EBX
004416df  e8 1c 87 fd ff           CALL 0x00419e00
004416e4  85 c0                    TEST EAX,EAX
004416e6  74 12                    JZ 0x004416fa
004416e8  5f                       POP EDI
004416e9  5b                       POP EBX
004416ea  83 c4 04                 ADD ESP,0x4
004416ed  c7 44 24 04 fb de 00 00  MOV dword ptr [ESP + 0x4],0xdefb
004416f5  e9 c6 c0 fd ff           JMP 0x0041d7c0
004416fa  55                       PUSH EBP
004416fb  56                       PUSH ESI
004416fc  8b 37                    MOV ESI,dword ptr [EDI]
004416fe  8b 46 44                 MOV EAX,dword ptr [ESI + 0x44]
00441701  50                       PUSH EAX
00441702  e8 49 67 fc ff           CALL 0x00407e50
00441707  83 c4 04                 ADD ESP,0x4
0044170a  8b c7                    MOV EAX,EDI
0044170c  e8 4f fe ff ff           CALL 0x00441560
00441711  8b e8                    MOV EBP,EAX
00441713  83 fd 11                 CMP EBP,0x11
00441716  0f 85 91 00 00 00        JNZ 0x004417ad
0044171c  8d 64 24 00              LEA ESP,[ESP]
00441720  8b cb                    MOV ECX,EBX
00441722  43                       INC EBX
00441723  83 f9 05                 CMP ECX,0x5
00441726  7d 2c                    JGE 0x00441754
00441728  e8 d3 49 ff ff           CALL 0x00436100
0044172d  8b e8                    MOV EBP,EAX
0044172f  85 ed                    TEST EBP,EBP
00441731  89 6c 24 10              MOV dword ptr [ESP + 0x10],EBP
00441735  75 25                    JNZ 0x0044175c
00441737  57                       PUSH EDI
00441738  e8 73 2c ff ff           CALL 0x004343b0
0044173d  83 c4 04                 ADD ESP,0x4
00441740  8b c7                    MOV EAX,EDI
00441742  c6 47 62 00              MOV byte ptr [EDI + 0x62],0x0
00441746  e8 15 fe ff ff           CALL 0x00441560
0044174b  8b e8                    MOV EBP,EAX
0044174d  83 fd 11                 CMP EBP,0x11
00441750  74 ce                    JZ 0x00441720
00441752  eb 59                    JMP 0x004417ad
00441754  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
00441758  85 c0                    TEST EAX,EAX
0044175a  74 51                    JZ 0x004417ad
0044175c  8a 47 68                 MOV AL,byte ptr [EDI + 0x68]
0044175f  84 c0                    TEST AL,AL
00441761  74 4a                    JZ 0x004417ad
00441763  8b 86 d0 00 00 00        MOV EAX,dword ptr [ESI + 0xd0]
00441769  85 c0                    TEST EAX,EAX
0044176b  74 40                    JZ 0x004417ad
0044176d  50                       PUSH EAX
0044176e  e8 3d e8 fd ff           CALL 0x0041ffb0
00441773  8b 57 5c                 MOV EDX,dword ptr [EDI + 0x5c]
00441776  52                       PUSH EDX
00441777  56                       PUSH ESI
00441778  8b d8                    MOV EBX,EAX
0044177a  e8 b1 69 fc ff           CALL 0x00408130
0044177f  8a 46 1e                 MOV AL,byte ptr [ESI + 0x1e]
00441782  83 c4 0c                 ADD ESP,0xc
00441785  84 c0                    TEST AL,AL
00441787  75 15                    JNZ 0x0044179e
00441789  56                       PUSH ESI
0044178a  e8 e1 12 fd ff           CALL 0x00412a70
0044178f  89 47 5c                 MOV dword ptr [EDI + 0x5c],EAX
00441792  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
00441796  83 c4 04                 ADD ESP,0x4
00441799  89 47 58                 MOV dword ptr [EDI + 0x58],EAX
0044179c  eb 0f                    JMP 0x004417ad
0044179e  bd 07 00 00 00           MOV EBP,0x7
004417a3  c7 47 5c 00 00 00 00     MOV dword ptr [EDI + 0x5c],0x0
004417aa  89 6f 58                 MOV dword ptr [EDI + 0x58],EBP
004417ad  8b cd                    MOV ECX,EBP
004417af  e8 0c 29 ff ff           CALL 0x004340c0
004417b4  8b 4e 44                 MOV ECX,dword ptr [ESI + 0x44]
004417b7  51                       PUSH ECX
004417b8  8b f8                    MOV EDI,EAX
004417ba  e8 d1 66 fc ff           CALL 0x00407e90
004417bf  83 c4 04                 ADD ESP,0x4
004417c2  5e                       POP ESI
004417c3  5d                       POP EBP
004417c4  8b c7                    MOV EAX,EDI
004417c6  5f                       POP EDI
004417c7  5b                       POP EBX
004417c8  59                       POP ECX
004417c9  c3                       RET
