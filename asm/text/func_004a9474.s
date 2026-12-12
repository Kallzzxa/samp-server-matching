; ___tolower_mt @ 0x004a9474, 200 bytes
004a9474  55                       PUSH EBP
004a9475  8b ec                    MOV EBP,ESP
004a9477  51                       PUSH ECX
004a9478  53                       PUSH EBX
004a9479  8b 5d 0c                 MOV EBX,dword ptr [EBP + 0xc]
004a947c  56                       PUSH ESI
004a947d  8b 75 08                 MOV ESI,dword ptr [EBP + 0x8]
004a9480  83 7e 14 00              CMP dword ptr [ESI + 0x14],0x0
004a9484  57                       PUSH EDI
004a9485  0f 84 9d 00 00 00        JZ 0x004a9528
004a948b  83 7e 24 00              CMP dword ptr [ESI + 0x24],0x0
004a948f  74 09                    JZ 0x004a949a
004a9491  83 fb 7f                 CMP EBX,0x7f
004a9494  0f 86 8e 00 00 00        JBE 0x004a9528
004a949a  33 ff                    XOR EDI,EDI
004a949c  47                       INC EDI
004a949d  81 fb 00 01 00 00        CMP EBX,0x100
004a94a3  73 1f                    JNC 0x004a94c4
004a94a5  39 7e 28                 CMP dword ptr [ESI + 0x28],EDI
004a94a8  7e 0d                    JLE 0x004a94b7
004a94aa  57                       PUSH EDI
004a94ab  53                       PUSH EBX
004a94ac  56                       PUSH ESI
004a94ad  e8 4f c0 ff ff           CALL 0x004a5501
004a94b2  83 c4 0c                 ADD ESP,0xc
004a94b5  eb 09                    JMP 0x004a94c0
004a94b7  8b 46 48                 MOV EAX,dword ptr [ESI + 0x48]
004a94ba  0f b6 04 58              MOVZX EAX,byte ptr [EAX + EBX*0x2]
004a94be  23 c7                    AND EAX,EDI
004a94c0  85 c0                    TEST EAX,EAX
004a94c2  74 71                    JZ 0x004a9535
004a94c4  8b 56 48                 MOV EDX,dword ptr [ESI + 0x48]
004a94c7  8b c3                    MOV EAX,EBX
004a94c9  c1 f8 08                 SAR EAX,0x8
004a94cc  0f b6 c8                 MOVZX ECX,AL
004a94cf  f6 44 4a 01 80           TEST byte ptr [EDX + ECX*0x2 + 0x1],0x80
004a94d4  74 0f                    JZ 0x004a94e5
004a94d6  6a 02                    PUSH 0x2
004a94d8  88 45 08                 MOV byte ptr [EBP + 0x8],AL
004a94db  88 5d 09                 MOV byte ptr [EBP + 0x9],BL
004a94de  c6 45 0a 00              MOV byte ptr [EBP + 0xa],0x0
004a94e2  58                       POP EAX
004a94e3  eb 09                    JMP 0x004a94ee
004a94e5  88 5d 08                 MOV byte ptr [EBP + 0x8],BL
004a94e8  c6 45 09 00              MOV byte ptr [EBP + 0x9],0x0
004a94ec  8b c7                    MOV EAX,EDI
004a94ee  57                       PUSH EDI
004a94ef  ff 76 04                 PUSH dword ptr [ESI + 0x4]
004a94f2  8d 4d fc                 LEA ECX,[EBP + -0x4]
004a94f5  6a 03                    PUSH 0x3
004a94f7  51                       PUSH ECX
004a94f8  50                       PUSH EAX
004a94f9  8d 45 08                 LEA EAX,[EBP + 0x8]
004a94fc  50                       PUSH EAX
004a94fd  68 00 01 00 00           PUSH 0x100
004a9502  ff 76 14                 PUSH dword ptr [ESI + 0x14]
004a9505  e8 6a 59 00 00           CALL 0x004aee74
004a950a  83 c4 20                 ADD ESP,0x20
004a950d  85 c0                    TEST EAX,EAX
004a950f  74 24                    JZ 0x004a9535
004a9511  3b c7                    CMP EAX,EDI
004a9513  75 06                    JNZ 0x004a951b
004a9515  0f b6 45 fc              MOVZX EAX,byte ptr [EBP + -0x4]
004a9519  eb 1c                    JMP 0x004a9537
004a951b  0f b6 4d fd              MOVZX ECX,byte ptr [EBP + -0x3]
004a951f  33 c0                    XOR EAX,EAX
004a9521  8a 65 fc                 MOV AH,byte ptr [EBP + -0x4]
004a9524  0b c1                    OR EAX,ECX
004a9526  eb 0f                    JMP 0x004a9537
004a9528  83 fb 41                 CMP EBX,0x41
004a952b  7c 08                    JL 0x004a9535
004a952d  83 fb 5a                 CMP EBX,0x5a
004a9530  8d 43 20                 LEA EAX,[EBX + 0x20]
004a9533  7e 02                    JLE 0x004a9537
004a9535  8b c3                    MOV EAX,EBX
004a9537  5f                       POP EDI
004a9538  5e                       POP ESI
004a9539  5b                       POP EBX
004a953a  c9                       LEAVE
004a953b  c3                       RET
