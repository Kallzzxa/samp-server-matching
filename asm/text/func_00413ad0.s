; FUN_00413ad0 @ 0x00413ad0, 88 bytes
00413ad0  51                       PUSH ECX
00413ad1  8b 4e 64                 MOV ECX,dword ptr [ESI + 0x64]
00413ad4  53                       PUSH EBX
00413ad5  33 c0                    XOR EAX,EAX
00413ad7  33 db                    XOR EBX,EBX
00413ad9  85 c9                    TEST ECX,ECX
00413adb  55                       PUSH EBP
00413adc  8b 6c 24 10              MOV EBP,dword ptr [ESP + 0x10]
00413ae0  89 44 24 08              MOV dword ptr [ESP + 0x8],EAX
00413ae4  7e 3e                    JLE 0x00413b24
00413ae6  57                       PUSH EDI
00413ae7  33 ff                    XOR EDI,EDI
00413ae9  8d a4 24 00 00 00 00     LEA ESP,[ESP]
00413af0  8b 46 60                 MOV EAX,dword ptr [ESI + 0x60]
00413af3  8b 4c 38 14              MOV ECX,dword ptr [EAX + EDI*0x1 + 0x14]
00413af7  03 c7                    ADD EAX,EDI
00413af9  3b e9                    CMP EBP,ECX
00413afb  77 17                    JA 0x00413b14
00413afd  8b 40 10                 MOV EAX,dword ptr [EAX + 0x10]
00413b00  55                       PUSH EBP
00413b01  50                       PUSH EAX
00413b02  e8 79 f9 ff ff           CALL 0x00413480
00413b07  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
00413b0b  83 c4 08                 ADD ESP,0x8
00413b0e  0b c8                    OR ECX,EAX
00413b10  89 4c 24 0c              MOV dword ptr [ESP + 0xc],ECX
00413b14  8b 46 64                 MOV EAX,dword ptr [ESI + 0x64]
00413b17  43                       INC EBX
00413b18  83 c7 30                 ADD EDI,0x30
00413b1b  3b d8                    CMP EBX,EAX
00413b1d  7c d1                    JL 0x00413af0
00413b1f  8b 44 24 0c              MOV EAX,dword ptr [ESP + 0xc]
00413b23  5f                       POP EDI
00413b24  5d                       POP EBP
00413b25  5b                       POP EBX
00413b26  59                       POP ECX
00413b27  c3                       RET
