; FUN_0043ac70 @ 0x0043ac70, 389 bytes
0043ac70  83 ec 08                 SUB ESP,0x8
0043ac73  55                       PUSH EBP
0043ac74  56                       PUSH ESI
0043ac75  8b 74 24 14              MOV ESI,dword ptr [ESP + 0x14]
0043ac79  8b 46 18                 MOV EAX,dword ptr [ESI + 0x18]
0043ac7c  33 ed                    XOR EBP,EBP
0043ac7e  85 c0                    TEST EAX,EAX
0043ac80  75 16                    JNZ 0x0043ac98
0043ac82  56                       PUSH ESI
0043ac83  e8 e8 fd ff ff           CALL 0x0043aa70
0043ac88  8b e8                    MOV EBP,EAX
0043ac8a  83 c4 04                 ADD ESP,0x4
0043ac8d  85 ed                    TEST EBP,EBP
0043ac8f  0f 85 58 01 00 00        JNZ 0x0043aded
0043ac95  8b 46 18                 MOV EAX,dword ptr [ESI + 0x18]
0043ac98  8b 30                    MOV ESI,dword ptr [EAX]
0043ac9a  8b 06                    MOV EAX,dword ptr [ESI]
0043ac9c  53                       PUSH EBX
0043ac9d  57                       PUSH EDI
0043ac9e  50                       PUSH EAX
0043ac9f  e8 ac d1 fc ff           CALL 0x00407e50
0043aca4  8b 5c 24 24              MOV EBX,dword ptr [ESP + 0x24]
0043aca8  8b 46 2c                 MOV EAX,dword ptr [ESI + 0x2c]
0043acab  83 c4 04                 ADD ESP,0x4
0043acae  3b c3                    CMP EAX,EBX
0043acb0  0f 8f ff 00 00 00        JG 0x0043adb5
0043acb6  8b 44 24 24              MOV EAX,dword ptr [ESP + 0x24]
0043acba  8d 4c 24 10              LEA ECX,[ESP + 0x10]
0043acbe  51                       PUSH ECX
0043acbf  8d 7e 08                 LEA EDI,[ESI + 0x8]
0043acc2  43                       INC EBX
0043acc3  57                       PUSH EDI
0043acc4  0f af d8                 IMUL EBX,EAX
0043acc7  89 46 28                 MOV dword ptr [ESI + 0x28],EAX
0043acca  e8 d1 e9 fc ff           CALL 0x004096a0
0043accf  8b e8                    MOV EBP,EAX
0043acd1  83 c4 08                 ADD ESP,0x8
0043acd4  85 ed                    TEST EBP,EBP
0043acd6  74 0a                    JZ 0x0043ace2
0043acd8  bd 0a 13 00 00           MOV EBP,0x130a
0043acdd  e9 d3 00 00 00           JMP 0x0043adb5
0043ace2  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
0043ace6  8b c3                    MOV EAX,EBX
0043ace8  99                       CDQ
0043ace9  3b ca                    CMP ECX,EDX
0043aceb  7f 31                    JG 0x0043ad1e
0043aced  7c 08                    JL 0x0043acf7
0043acef  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
0043acf3  3b c8                    CMP ECX,EAX
0043acf5  73 27                    JNC 0x0043ad1e
0043acf7  8b 4c 24 28              MOV ECX,dword ptr [ESP + 0x28]
0043acfb  85 c9                    TEST ECX,ECX
0043acfd  0f 84 b2 00 00 00        JZ 0x0043adb5
0043ad03  52                       PUSH EDX
0043ad04  50                       PUSH EAX
0043ad05  57                       PUSH EDI
0043ad06  e8 f5 e8 fc ff           CALL 0x00409600
0043ad0b  8b e8                    MOV EBP,EAX
0043ad0d  83 c4 0c                 ADD ESP,0xc
0043ad10  85 ed                    TEST EBP,EBP
0043ad12  74 0a                    JZ 0x0043ad1e
0043ad14  bd 0a 13 00 00           MOV EBP,0x130a
0043ad19  e9 97 00 00 00           JMP 0x0043adb5
0043ad1e  8b 7c 24 20              MOV EDI,dword ptr [ESP + 0x20]
0043ad22  8b 46 30                 MOV EAX,dword ptr [ESI + 0x30]
0043ad25  8d 14 fd 08 00 00 00     LEA EDX,[EDI*0x8 + 0x8]
0043ad2c  52                       PUSH EDX
0043ad2d  50                       PUSH EAX
0043ad2e  e8 ad 7b fd ff           CALL 0x004128e0
0043ad33  83 c4 08                 ADD ESP,0x8
0043ad36  85 c0                    TEST EAX,EAX
0043ad38  75 07                    JNZ 0x0043ad41
0043ad3a  bd 0a 0c 00 00           MOV EBP,0xc0a
0043ad3f  eb 74                    JMP 0x0043adb5
0043ad41  89 46 30                 MOV dword ptr [ESI + 0x30],EAX
0043ad44  39 7e 2c                 CMP dword ptr [ESI + 0x2c],EDI
0043ad47  7f 6c                    JG 0x0043adb5
0043ad49  8d a4 24 00 00 00 00     LEA ESP,[ESP]
0043ad50  8b 4e 10                 MOV ECX,dword ptr [ESI + 0x10]
0043ad53  6a 00                    PUSH 0x0
0043ad55  53                       PUSH EBX
0043ad56  6a 00                    PUSH 0x0
0043ad58  6a 04                    PUSH 0x4
0043ad5a  6a 00                    PUSH 0x0
0043ad5c  51                       PUSH ECX
0043ad5d  ff 15 fc 20 4b 00        CALL dword ptr [0x004b20fc]
0043ad63  8b f8                    MOV EDI,EAX
0043ad65  85 ff                    TEST EDI,EDI
0043ad67  74 33                    JZ 0x0043ad9c
0043ad69  53                       PUSH EBX
0043ad6a  6a 00                    PUSH 0x0
0043ad6c  6a 00                    PUSH 0x0
0043ad6e  6a 06                    PUSH 0x6
0043ad70  57                       PUSH EDI
0043ad71  ff 15 f8 20 4b 00        CALL dword ptr [0x004b20f8]
0043ad77  85 c0                    TEST EAX,EAX
0043ad79  74 21                    JZ 0x0043ad9c
0043ad7b  8b 56 2c                 MOV EDX,dword ptr [ESI + 0x2c]
0043ad7e  8b 4e 30                 MOV ECX,dword ptr [ESI + 0x30]
0043ad81  89 44 d1 04              MOV dword ptr [ECX + EDX*0x8 + 0x4],EAX
0043ad85  8b 56 2c                 MOV EDX,dword ptr [ESI + 0x2c]
0043ad88  8b 46 30                 MOV EAX,dword ptr [ESI + 0x30]
0043ad8b  89 3c d0                 MOV dword ptr [EAX + EDX*0x8],EDI
0043ad8e  ff 46 2c                 INC dword ptr [ESI + 0x2c]
0043ad91  8b 4c 24 20              MOV ECX,dword ptr [ESP + 0x20]
0043ad95  39 4e 2c                 CMP dword ptr [ESI + 0x2c],ECX
0043ad98  7e b6                    JLE 0x0043ad50
0043ad9a  eb 19                    JMP 0x0043adb5
0043ad9c  ff 15 68 20 4b 00        CALL dword ptr [0x004b2068]
0043ada2  85 ff                    TEST EDI,EDI
0043ada4  89 46 34                 MOV dword ptr [ESI + 0x34],EAX
0043ada7  bd 0a 00 00 00           MOV EBP,0xa
0043adac  74 07                    JZ 0x0043adb5
0043adae  57                       PUSH EDI
0043adaf  ff 15 60 20 4b 00        CALL dword ptr [0x004b2060]
0043adb5  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
0043adb9  39 46 2c                 CMP dword ptr [ESI + 0x2c],EAX
0043adbc  7e 18                    JLE 0x0043add6
0043adbe  8b 56 30                 MOV EDX,dword ptr [ESI + 0x30]
0043adc1  8b 7c c2 04              MOV EDI,dword ptr [EDX + EAX*0x8 + 0x4]
0043adc5  8b 54 24 2c              MOV EDX,dword ptr [ESP + 0x2c]
0043adc9  8b c8                    MOV ECX,EAX
0043adcb  0f af 4c 24 24           IMUL ECX,dword ptr [ESP + 0x24]
0043add0  03 cf                    ADD ECX,EDI
0043add2  89 0a                    MOV dword ptr [EDX],ECX
0043add4  eb 0a                    JMP 0x0043ade0
0043add6  8b 44 24 2c              MOV EAX,dword ptr [ESP + 0x2c]
0043adda  c7 00 00 00 00 00        MOV dword ptr [EAX],0x0
0043ade0  8b 0e                    MOV ECX,dword ptr [ESI]
0043ade2  51                       PUSH ECX
0043ade3  e8 a8 d0 fc ff           CALL 0x00407e90
0043ade8  83 c4 04                 ADD ESP,0x4
0043adeb  5f                       POP EDI
0043adec  5b                       POP EBX
0043aded  5e                       POP ESI
0043adee  8b c5                    MOV EAX,EBP
0043adf0  5d                       POP EBP
0043adf1  83 c4 08                 ADD ESP,0x8
0043adf4  c3                       RET
