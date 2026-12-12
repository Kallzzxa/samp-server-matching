; FUN_00483aa0 @ 0x00483aa0, 224 bytes
00483aa0  a1 38 c4 4f 00           MOV EAX,[0x004fc438]
00483aa5  55                       PUSH EBP
00483aa6  8b 68 0c                 MOV EBP,dword ptr [EAX + 0xc]
00483aa9  56                       PUSH ESI
00483aaa  8b f1                    MOV ESI,ECX
00483aac  8a 86 b5 30 00 00        MOV AL,byte ptr [ESI + 0x30b5]
00483ab2  84 c0                    TEST AL,AL
00483ab4  0f 85 c1 00 00 00        JNZ 0x00483b7b
00483aba  53                       PUSH EBX
00483abb  8b 5c 24 10              MOV EBX,dword ptr [ESP + 0x10]
00483abf  57                       PUSH EDI
00483ac0  0f b7 fb                 MOVZX EDI,BX
00483ac3  8a 84 37 3d 05 00 00     MOV AL,byte ptr [EDI + ESI*0x1 + 0x53d]
00483aca  84 c0                    TEST AL,AL
00483acc  0f 85 a7 00 00 00        JNZ 0x00483b79
00483ad2  81 be c9 2c 00 00 bc 02 00 00 CMP dword ptr [ESI + 0x2cc9],0x2bc
00483adc  0f 8f 97 00 00 00        JG 0x00483b79
00483ae2  66 81 fb d0 07           CMP BX,0x7d0
00483ae7  72 04                    JC 0x00483aed
00483ae9  33 c9                    XOR ECX,ECX
00483aeb  eb 07                    JMP 0x00483af4
00483aed  8b 8c bd 54 3f 00 00     MOV ECX,dword ptr [EBP + EDI*0x4 + 0x3f54]
00483af4  8a 44 24 18              MOV AL,byte ptr [ESP + 0x18]
00483af8  84 c0                    TEST AL,AL
00483afa  74 2e                    JZ 0x00483b2a
00483afc  d9 05 fc bc 4e 00        FLD float ptr [0x004ebcfc]
00483b02  8b 96 01 2d 00 00        MOV EDX,dword ptr [ESI + 0x2d01]
00483b08  d8 0d fc bc 4e 00        FMUL float ptr [0x004ebcfc]
00483b0e  8b 86 fd 2c 00 00        MOV EAX,dword ptr [ESI + 0x2cfd]
00483b14  52                       PUSH EDX
00483b15  50                       PUSH EAX
00483b16  d9 5c 24 20              FSTP float ptr [ESP + 0x20]
00483b1a  e8 81 5e 00 00           CALL 0x004899a0
00483b1f  d8 5c 24 18              FCOMP float ptr [ESP + 0x18]
00483b23  df e0                    FNSTSW AX
00483b25  f6 c4 41                 TEST AH,0x41
00483b28  7a 4f                    JP 0x00483b79
00483b2a  33 c9                    XOR ECX,ECX
00483b2c  66 8b 8e 53 2d 00 00     MOV CX,word ptr [ESI + 0x2d53]
00483b33  51                       PUSH ECX
00483b34  8b cd                    MOV ECX,EBP
00483b36  53                       PUSH EBX
00483b37  e8 24 3d fe ff           CALL 0x00467860
00483b3c  fe 84 37 3d 05 00 00     INC byte ptr [EDI + ESI*0x1 + 0x53d]
00483b43  ff 86 c9 2c 00 00        INC dword ptr [ESI + 0x2cc9]
00483b49  a1 38 c4 4f 00           MOV EAX,[0x004fc438]
00483b4e  8b 48 04                 MOV ECX,dword ptr [EAX + 0x4]
00483b51  85 c9                    TEST ECX,ECX
00483b53  8b 18                    MOV EBX,dword ptr [EAX]
00483b55  74 0e                    JZ 0x00483b65
00483b57  0f b7 96 53 2d 00 00     MOVZX EDX,word ptr [ESI + 0x2d53]
00483b5e  52                       PUSH EDX
00483b5f  57                       PUSH EDI
00483b60  e8 3b 85 fe ff           CALL 0x0046c0a0
00483b65  85 db                    TEST EBX,EBX
00483b67  74 10                    JZ 0x00483b79
00483b69  0f b7 86 53 2d 00 00     MOVZX EAX,word ptr [ESI + 0x2d53]
00483b70  50                       PUSH EAX
00483b71  8b cb                    MOV ECX,EBX
00483b73  57                       PUSH EDI
00483b74  e8 27 b1 fe ff           CALL 0x0046eca0
00483b79  5f                       POP EDI
00483b7a  5b                       POP EBX
00483b7b  5e                       POP ESI
00483b7c  5d                       POP EBP
00483b7d  c2 08 00                 RET 0x8
