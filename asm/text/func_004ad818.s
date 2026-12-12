; __fptostr @ 0x004ad818, 119 bytes
004ad818  55                       PUSH EBP
004ad819  8b ec                    MOV EBP,ESP
004ad81b  8b 55 10                 MOV EDX,dword ptr [EBP + 0x10]
004ad81e  8b 4a 0c                 MOV ECX,dword ptr [EDX + 0xc]
004ad821  53                       PUSH EBX
004ad822  8b 5d 0c                 MOV EBX,dword ptr [EBP + 0xc]
004ad825  85 db                    TEST EBX,EBX
004ad827  56                       PUSH ESI
004ad828  8b 75 08                 MOV ESI,dword ptr [EBP + 0x8]
004ad82b  57                       PUSH EDI
004ad82c  8d 7e 01                 LEA EDI,[ESI + 0x1]
004ad82f  c6 06 30                 MOV byte ptr [ESI],0x30
004ad832  8b c7                    MOV EAX,EDI
004ad834  7e 1f                    JLE 0x004ad855
004ad836  89 5d 08                 MOV dword ptr [EBP + 0x8],EBX
004ad839  33 db                    XOR EBX,EBX
004ad83b  8a 11                    MOV DL,byte ptr [ECX]
004ad83d  84 d2                    TEST DL,DL
004ad83f  74 06                    JZ 0x004ad847
004ad841  0f be d2                 MOVSX EDX,DL
004ad844  41                       INC ECX
004ad845  eb 03                    JMP 0x004ad84a
004ad847  6a 30                    PUSH 0x30
004ad849  5a                       POP EDX
004ad84a  88 10                    MOV byte ptr [EAX],DL
004ad84c  40                       INC EAX
004ad84d  ff 4d 08                 DEC dword ptr [EBP + 0x8]
004ad850  75 e9                    JNZ 0x004ad83b
004ad852  8b 55 10                 MOV EDX,dword ptr [EBP + 0x10]
004ad855  85 db                    TEST EBX,EBX
004ad857  c6 00 00                 MOV byte ptr [EAX],0x0
004ad85a  7c 12                    JL 0x004ad86e
004ad85c  80 39 35                 CMP byte ptr [ECX],0x35
004ad85f  7c 0d                    JL 0x004ad86e
004ad861  eb 03                    JMP 0x004ad866
004ad863  c6 00 30                 MOV byte ptr [EAX],0x30
004ad866  48                       DEC EAX
004ad867  80 38 39                 CMP byte ptr [EAX],0x39
004ad86a  74 f7                    JZ 0x004ad863
004ad86c  fe 00                    INC byte ptr [EAX]
004ad86e  80 3e 31                 CMP byte ptr [ESI],0x31
004ad871  75 05                    JNZ 0x004ad878
004ad873  ff 42 04                 INC dword ptr [EDX + 0x4]
004ad876  eb 12                    JMP 0x004ad88a
004ad878  57                       PUSH EDI
004ad879  e8 12 8a ff ff           CALL 0x004a6290
004ad87e  40                       INC EAX
004ad87f  50                       PUSH EAX
004ad880  57                       PUSH EDI
004ad881  56                       PUSH ESI
004ad882  e8 c9 2f ff ff           CALL 0x004a0850
004ad887  83 c4 10                 ADD ESP,0x10
004ad88a  5f                       POP EDI
004ad88b  5e                       POP ESI
004ad88c  5b                       POP EBX
004ad88d  5d                       POP EBP
004ad88e  c3                       RET
