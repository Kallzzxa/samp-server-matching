; FUN_00419210 @ 0x00419210, 125 bytes
00419210  53                       PUSH EBX
00419211  55                       PUSH EBP
00419212  8b 6c 24 0c              MOV EBP,dword ptr [ESP + 0xc]
00419216  56                       PUSH ESI
00419217  8b 75 10                 MOV ESI,dword ptr [EBP + 0x10]
0041921a  80 7e 05 02              CMP byte ptr [ESI + 0x5],0x2
0041921e  57                       PUSH EDI
0041921f  74 58                    JZ 0x00419279
00419221  8b c6                    MOV EAX,ESI
00419223  e8 a8 ff ff ff           CALL 0x004191d0
00419228  85 c0                    TEST EAX,EAX
0041922a  75 5c                    JNZ 0x00419288
0041922c  8b be 84 00 00 00        MOV EDI,dword ptr [ESI + 0x84]
00419232  8b 45 00                 MOV EAX,dword ptr [EBP]
00419235  8b 4e 40                 MOV ECX,dword ptr [ESI + 0x40]
00419238  83 c7 04                 ADD EDI,0x4
0041923b  0f af 7e 30              IMUL EDI,dword ptr [ESI + 0x30]
0041923f  33 db                    XOR EBX,EBX
00419241  53                       PUSH EBX
00419242  89 44 24 18              MOV dword ptr [ESP + 0x18],EAX
00419246  8b 45 0c                 MOV EAX,dword ptr [EBP + 0xc]
00419249  57                       PUSH EDI
0041924a  51                       PUSH ECX
0041924b  e8 50 1e ff ff           CALL 0x0040b0a0
00419250  83 c4 0c                 ADD ESP,0xc
00419253  85 c0                    TEST EAX,EAX
00419255  75 31                    JNZ 0x00419288
00419257  8b 96 84 00 00 00        MOV EDX,dword ptr [ESI + 0x84]
0041925d  83 c7 04                 ADD EDI,0x4
00419260  13 d8                    ADC EBX,EAX
00419262  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
00419266  53                       PUSH EBX
00419267  57                       PUSH EDI
00419268  52                       PUSH EDX
00419269  50                       PUSH EAX
0041926a  8b 46 40                 MOV EAX,dword ptr [ESI + 0x40]
0041926d  e8 7e e8 fe ff           CALL 0x00407af0
00419272  83 c4 10                 ADD ESP,0x10
00419275  85 c0                    TEST EAX,EAX
00419277  75 0f                    JNZ 0x00419288
00419279  ff 46 30                 INC dword ptr [ESI + 0x30]
0041927c  8b 4d 0c                 MOV ECX,dword ptr [EBP + 0xc]
0041927f  51                       PUSH ECX
00419280  e8 4b a8 ff ff           CALL 0x00413ad0
00419285  83 c4 04                 ADD ESP,0x4
00419288  5f                       POP EDI
00419289  5e                       POP ESI
0041928a  5d                       POP EBP
0041928b  5b                       POP EBX
0041928c  c3                       RET
