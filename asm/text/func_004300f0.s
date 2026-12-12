; FUN_004300f0 @ 0x004300f0, 157 bytes
004300f0  55                       PUSH EBP
004300f1  8b 6c 24 08              MOV EBP,dword ptr [ESP + 0x8]
004300f5  56                       PUSH ESI
004300f6  57                       PUSH EDI
004300f7  33 ff                    XOR EDI,EDI
004300f9  85 ed                    TEST EBP,EBP
004300fb  8b f0                    MOV ESI,EAX
004300fd  8b c5                    MOV EAX,EBP
004300ff  74 75                    JZ 0x00430176
00430101  8b 78 14                 MOV EDI,dword ptr [EAX + 0x14]
00430104  85 ff                    TEST EDI,EDI
00430106  75 6e                    JNZ 0x00430176
00430108  8b 50 28                 MOV EDX,dword ptr [EAX + 0x28]
0043010b  85 d2                    TEST EDX,EDX
0043010d  0f b6 08                 MOVZX ECX,byte ptr [EAX]
00430110  74 1d                    JZ 0x0043012f
00430112  81 f9 9a 00 00 00        CMP ECX,0x9a
00430118  74 2b                    JZ 0x00430145
0043011a  81 f9 98 00 00 00        CMP ECX,0x98
00430120  74 23                    JZ 0x00430145
00430122  81 f9 84 00 00 00        CMP ECX,0x84
00430128  74 1b                    JZ 0x00430145
0043012a  83 f9 3c                 CMP ECX,0x3c
0043012d  74 16                    JZ 0x00430145
0043012f  83 f9 25                 CMP ECX,0x25
00430132  74 08                    JZ 0x0043013c
00430134  81 f9 9d 00 00 00        CMP ECX,0x9d
0043013a  75 3a                    JNZ 0x00430176
0043013c  8b 40 08                 MOV EAX,dword ptr [EAX + 0x8]
0043013f  85 c0                    TEST EAX,EAX
00430141  75 be                    JNZ 0x00430101
00430143  eb 31                    JMP 0x00430176
00430145  0f bf 50 1c              MOVSX EDX,word ptr [EAX + 0x1c]
00430149  85 d2                    TEST EDX,EDX
0043014b  7c 29                    JL 0x00430176
0043014d  8b 40 28                 MOV EAX,dword ptr [EAX + 0x28]
00430150  8b 40 10                 MOV EAX,dword ptr [EAX + 0x10]
00430153  8b 0e                    MOV ECX,dword ptr [ESI]
00430155  8d 14 52                 LEA EDX,[EDX + EDX*0x2]
00430158  8b 44 d0 10              MOV EAX,dword ptr [EAX + EDX*0x8 + 0x10]
0043015c  8b 51 08                 MOV EDX,dword ptr [ECX + 0x8]
0043015f  8b 52 0c                 MOV EDX,dword ptr [EDX + 0xc]
00430162  0f b6 52 49              MOVZX EDX,byte ptr [EDX + 0x49]
00430166  52                       PUSH EDX
00430167  33 d2                    XOR EDX,EDX
00430169  e8 72 b5 fe ff           CALL 0x0041b6e0
0043016e  8b f8                    MOV EDI,EAX
00430170  83 c4 04                 ADD ESP,0x4
00430173  89 7d 14                 MOV dword ptr [EBP + 0x14],EDI
00430176  8b c7                    MOV EAX,EDI
00430178  e8 03 ee ff ff           CALL 0x0042ef80
0043017d  85 c0                    TEST EAX,EAX
0043017f  74 06                    JZ 0x00430187
00430181  5f                       POP EDI
00430182  5e                       POP ESI
00430183  33 c0                    XOR EAX,EAX
00430185  5d                       POP EBP
00430186  c3                       RET
00430187  8b c7                    MOV EAX,EDI
00430189  5f                       POP EDI
0043018a  5e                       POP ESI
0043018b  5d                       POP EBP
0043018c  c3                       RET
