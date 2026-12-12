; FUN_0044ec50 @ 0x0044ec50, 245 bytes
0044ec50  56                       PUSH ESI
0044ec51  8b f1                    MOV ESI,ECX
0044ec53  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
0044ec56  a3 a0 d5 4e 00           MOV [0x004ed5a0],EAX
0044ec5b  57                       PUSH EDI
0044ec5c  8b 7c 24 10              MOV EDI,dword ptr [ESP + 0x10]
0044ec60  33 c0                    XOR EAX,EAX
0044ec62  89 07                    MOV dword ptr [EDI],EAX
0044ec64  39 46 0c                 CMP dword ptr [ESI + 0xc],EAX
0044ec67  c7 46 08 03 00 00 00     MOV dword ptr [ESI + 0x8],0x3
0044ec6e  75 12                    JNZ 0x0044ec82
0044ec70  89 46 08                 MOV dword ptr [ESI + 0x8],EAX
0044ec73  5f                       POP EDI
0044ec74  a3 a0 d5 4e 00           MOV [0x004ed5a0],EAX
0044ec79  b8 a0 d5 4e 00           MOV EAX,0x4ed5a0
0044ec7e  5e                       POP ESI
0044ec7f  c2 08 00                 RET 0x8
0044ec82  8b 0d a0 d5 4e 00        MOV ECX,dword ptr [0x004ed5a0]
0044ec88  8b 11                    MOV EDX,dword ptr [ECX]
0044ec8a  55                       PUSH EBP
0044ec8b  8b 6c 24 10              MOV EBP,dword ptr [ESP + 0x10]
0044ec8f  52                       PUSH EDX
0044ec90  8b cd                    MOV ECX,EBP
0044ec92  e8 39 ff ff ff           CALL 0x0044ebd0
0044ec97  84 c0                    TEST AL,AL
0044ec99  74 15                    JZ 0x0044ecb0
0044ec9b  5d                       POP EBP
0044ec9c  5f                       POP EDI
0044ec9d  c7 46 08 03 00 00 00     MOV dword ptr [ESI + 0x8],0x3
0044eca4  b8 a0 d5 4e 00           MOV EAX,0x4ed5a0
0044eca9  5e                       POP ESI
0044ecaa  c2 08 00                 RET 0x8
0044ecad  8d 49 00                 ; alignment pad
0044ecb0  a1 a0 d5 4e 00           MOV EAX,[0x004ed5a0]
0044ecb5  8b 08                    MOV ECX,dword ptr [EAX]
0044ecb7  51                       PUSH ECX
0044ecb8  8b cd                    MOV ECX,EBP
0044ecba  e8 51 ff ff ff           CALL 0x0044ec10
0044ecbf  84 c0                    TEST AL,AL
0044ecc1  74 19                    JZ 0x0044ecdc
0044ecc3  8b 15 a0 d5 4e 00        MOV EDX,dword ptr [0x004ed5a0]
0044ecc9  89 17                    MOV dword ptr [EDI],EDX
0044eccb  c7 46 08 01 00 00 00     MOV dword ptr [ESI + 0x8],0x1
0044ecd2  a1 a0 d5 4e 00           MOV EAX,[0x004ed5a0]
0044ecd7  8b 40 04                 MOV EAX,dword ptr [EAX + 0x4]
0044ecda  eb 2b                    JMP 0x0044ed07
0044ecdc  8b 0d a0 d5 4e 00        MOV ECX,dword ptr [0x004ed5a0]
0044ece2  8b 11                    MOV EDX,dword ptr [ECX]
0044ece4  52                       PUSH EDX
0044ece5  8b cd                    MOV ECX,EBP
0044ece7  e8 04 ff ff ff           CALL 0x0044ebf0
0044ecec  84 c0                    TEST AL,AL
0044ecee  a1 a0 d5 4e 00           MOV EAX,[0x004ed5a0]
0044ecf3  74 17                    JZ 0x0044ed0c
0044ecf5  89 07                    MOV dword ptr [EDI],EAX
0044ecf7  c7 46 08 02 00 00 00     MOV dword ptr [ESI + 0x8],0x2
0044ecfe  8b 0d a0 d5 4e 00        MOV ECX,dword ptr [0x004ed5a0]
0044ed04  8b 41 08                 MOV EAX,dword ptr [ECX + 0x8]
0044ed07  a3 a0 d5 4e 00           MOV [0x004ed5a0],EAX
0044ed0c  85 c0                    TEST EAX,EAX
0044ed0e  74 19                    JZ 0x0044ed29
0044ed10  8b 10                    MOV EDX,dword ptr [EAX]
0044ed12  52                       PUSH EDX
0044ed13  8b cd                    MOV ECX,EBP
0044ed15  e8 b6 fe ff ff           CALL 0x0044ebd0
0044ed1a  84 c0                    TEST AL,AL
0044ed1c  74 92                    JZ 0x0044ecb0
0044ed1e  5d                       POP EBP
0044ed1f  5f                       POP EDI
0044ed20  b8 a0 d5 4e 00           MOV EAX,0x4ed5a0
0044ed25  5e                       POP ESI
0044ed26  c2 08 00                 RET 0x8
0044ed29  5d                       POP EBP
0044ed2a  c7 46 08 00 00 00 00     MOV dword ptr [ESI + 0x8],0x0
0044ed31  5f                       POP EDI
0044ed32  c7 05 a0 d5 4e 00 00 00 00 00 MOV dword ptr [0x004ed5a0],0x0
0044ed3c  b8 a0 d5 4e 00           MOV EAX,0x4ed5a0
0044ed41  5e                       POP ESI
0044ed42  c2 08 00                 RET 0x8
