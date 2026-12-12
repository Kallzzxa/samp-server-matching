; FUN_00413a60 @ 0x00413a60, 106 bytes
00413a60  8b 47 64                 MOV EAX,dword ptr [EDI + 0x64]
00413a63  56                       PUSH ESI
00413a64  33 f6                    XOR ESI,ESI
00413a66  85 c0                    TEST EAX,EAX
00413a68  7e 22                    JLE 0x00413a8c
00413a6a  55                       PUSH EBP
00413a6b  33 ed                    XOR EBP,EBP
00413a6d  8d 49 00                 LEA ECX,[ECX]
00413a70  8b 47 60                 MOV EAX,dword ptr [EDI + 0x60]
00413a73  8b 4c 28 10              MOV ECX,dword ptr [EAX + EBP*0x1 + 0x10]
00413a77  51                       PUSH ECX
00413a78  e8 83 65 ff ff           CALL 0x0040a000
00413a7d  8b 47 64                 MOV EAX,dword ptr [EDI + 0x64]
00413a80  83 c4 04                 ADD ESP,0x4
00413a83  46                       INC ESI
00413a84  83 c5 30                 ADD EBP,0x30
00413a87  3b f0                    CMP ESI,EAX
00413a89  7c e5                    JL 0x00413a70
00413a8b  5d                       POP EBP
00413a8c  8a 47 04                 MOV AL,byte ptr [EDI + 0x4]
00413a8f  84 c0                    TEST AL,AL
00413a91  74 0c                    JZ 0x00413a9f
00413a93  8b 4f 40                 MOV ECX,dword ptr [EDI + 0x40]
00413a96  e8 05 a8 ff ff           CALL 0x0040e2a0
00413a9b  85 c0                    TEST EAX,EAX
00413a9d  74 08                    JZ 0x00413aa7
00413a9f  8b 77 40                 MOV ESI,dword ptr [EDI + 0x40]
00413aa2  e8 09 40 ff ff           CALL 0x00407ab0
00413aa7  8b 57 60                 MOV EDX,dword ptr [EDI + 0x60]
00413aaa  52                       PUSH EDX
00413aab  e8 20 46 ff ff           CALL 0x004080d0
00413ab0  83 c4 04                 ADD ESP,0x4
00413ab3  c7 47 60 00 00 00 00     MOV dword ptr [EDI + 0x60],0x0
00413aba  c7 47 64 00 00 00 00     MOV dword ptr [EDI + 0x64],0x0
00413ac1  c7 47 30 00 00 00 00     MOV dword ptr [EDI + 0x30],0x0
00413ac8  5e                       POP ESI
00413ac9  c3                       RET
