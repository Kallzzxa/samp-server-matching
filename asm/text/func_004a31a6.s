; __Strftime_mt @ 0x004a31a6, 197 bytes
004a31a6  55                       PUSH EBP
004a31a7  8b ec                    MOV EBP,ESP
004a31a9  51                       PUSH ECX
004a31aa  8b 45 1c                 MOV EAX,dword ptr [EBP + 0x1c]
004a31ad  85 c0                    TEST EAX,EAX
004a31af  57                       PUSH EDI
004a31b0  8b 7d 08                 MOV EDI,dword ptr [EBP + 0x8]
004a31b3  75 03                    JNZ 0x004a31b8
004a31b5  8b 47 4c                 MOV EAX,dword ptr [EDI + 0x4c]
004a31b8  89 45 fc                 MOV dword ptr [EBP + -0x4],EAX
004a31bb  8b 45 10                 MOV EAX,dword ptr [EBP + 0x10]
004a31be  85 c0                    TEST EAX,EAX
004a31c0  0f 84 a2 00 00 00        JZ 0x004a3268
004a31c6  85 c0                    TEST EAX,EAX
004a31c8  53                       PUSH EBX
004a31c9  56                       PUSH ESI
004a31ca  89 45 1c                 MOV dword ptr [EBP + 0x1c],EAX
004a31cd  0f 86 82 00 00 00        JBE 0x004a3255
004a31d3  8b 75 14                 MOV ESI,dword ptr [EBP + 0x14]
004a31d6  8a 06                    MOV AL,byte ptr [ESI]
004a31d8  84 c0                    TEST AL,AL
004a31da  74 65                    JZ 0x004a3241
004a31dc  3c 25                    CMP AL,0x25
004a31de  74 34                    JZ 0x004a3214
004a31e0  8b 57 48                 MOV EDX,dword ptr [EDI + 0x48]
004a31e3  0f b6 c8                 MOVZX ECX,AL
004a31e6  f6 44 4a 01 80           TEST byte ptr [EDX + ECX*0x2 + 0x1],0x80
004a31eb  74 17                    JZ 0x004a3204
004a31ed  83 7d 1c 01              CMP dword ptr [EBP + 0x1c],0x1
004a31f1  76 11                    JBE 0x004a3204
004a31f3  46                       INC ESI
004a31f4  80 3e 00                 CMP byte ptr [ESI],0x0
004a31f7  74 5c                    JZ 0x004a3255
004a31f9  8b 4d 0c                 MOV ECX,dword ptr [EBP + 0xc]
004a31fc  88 01                    MOV byte ptr [ECX],AL
004a31fe  ff 45 0c                 INC dword ptr [EBP + 0xc]
004a3201  ff 4d 1c                 DEC dword ptr [EBP + 0x1c]
004a3204  8a 06                    MOV AL,byte ptr [ESI]
004a3206  8b 4d 0c                 MOV ECX,dword ptr [EBP + 0xc]
004a3209  88 01                    MOV byte ptr [ECX],AL
004a320b  ff 45 0c                 INC dword ptr [EBP + 0xc]
004a320e  46                       INC ESI
004a320f  ff 4d 1c                 DEC dword ptr [EBP + 0x1c]
004a3212  eb 27                    JMP 0x004a323b
004a3214  46                       INC ESI
004a3215  33 c0                    XOR EAX,EAX
004a3217  80 3e 23                 CMP byte ptr [ESI],0x23
004a321a  75 02                    JNZ 0x004a321e
004a321c  40                       INC EAX
004a321d  46                       INC ESI
004a321e  50                       PUSH EAX
004a321f  ff 75 fc                 PUSH dword ptr [EBP + -0x4]
004a3222  8a 06                    MOV AL,byte ptr [ESI]
004a3224  ff 75 18                 PUSH dword ptr [EBP + 0x18]
004a3227  8d 5d 1c                 LEA EBX,[EBP + 0x1c]
004a322a  57                       PUSH EDI
004a322b  8d 4d 0c                 LEA ECX,[EBP + 0xc]
004a322e  e8 83 f8 ff ff           CALL 0x004a2ab6
004a3233  83 c4 10                 ADD ESP,0x10
004a3236  85 c0                    TEST EAX,EAX
004a3238  74 1b                    JZ 0x004a3255
004a323a  46                       INC ESI
004a323b  83 7d 1c 00              CMP dword ptr [EBP + 0x1c],0x0
004a323f  77 95                    JA 0x004a31d6
004a3241  83 7d 1c 00              CMP dword ptr [EBP + 0x1c],0x0
004a3245  76 12                    JBE 0x004a3259
004a3247  8b 45 0c                 MOV EAX,dword ptr [EBP + 0xc]
004a324a  c6 00 00                 MOV byte ptr [EAX],0x0
004a324d  8b 45 10                 MOV EAX,dword ptr [EBP + 0x10]
004a3250  2b 45 1c                 SUB EAX,dword ptr [EBP + 0x1c]
004a3253  eb 11                    JMP 0x004a3266
004a3255  83 7d 1c 00              CMP dword ptr [EBP + 0x1c],0x0
004a3259  75 03                    JNZ 0x004a325e
004a325b  ff 4d 0c                 DEC dword ptr [EBP + 0xc]
004a325e  8b 45 0c                 MOV EAX,dword ptr [EBP + 0xc]
004a3261  c6 00 00                 MOV byte ptr [EAX],0x0
004a3264  33 c0                    XOR EAX,EAX
004a3266  5e                       POP ESI
004a3267  5b                       POP EBX
004a3268  5f                       POP EDI
004a3269  c9                       LEAVE
004a326a  c3                       RET
