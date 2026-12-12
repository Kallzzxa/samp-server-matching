; FUN_00416a70 @ 0x00416a70, 115 bytes
00416a70  8b 46 28                 MOV EAX,dword ptr [ESI + 0x28]
00416a73  85 c0                    TEST EAX,EAX
00416a75  55                       PUSH EBP
00416a76  8b 6c 24 08              MOV EBP,dword ptr [ESP + 0x8]
00416a7a  57                       PUSH EDI
00416a7b  75 52                    JNZ 0x00416acf
00416a7d  8b c5                    MOV EAX,EBP
00416a7f  e8 1c 4f ff ff           CALL 0x0040b9a0
00416a84  8b f8                    MOV EDI,EAX
00416a86  8b 46 0c                 MOV EAX,dword ptr [ESI + 0xc]
00416a89  40                       INC EAX
00416a8a  50                       PUSH EAX
00416a8b  e8 20 bb ff ff           CALL 0x004125b0
00416a90  83 c4 04                 ADD ESP,0x4
00416a93  85 c0                    TEST EAX,EAX
00416a95  75 07                    JNZ 0x00416a9e
00416a97  c6 47 1e 01              MOV byte ptr [EDI + 0x1e],0x1
00416a9b  5f                       POP EDI
00416a9c  5d                       POP EBP
00416a9d  c3                       RET
00416a9e  8b 56 0c                 MOV EDX,dword ptr [ESI + 0xc]
00416aa1  33 c9                    XOR ECX,ECX
00416aa3  85 d2                    TEST EDX,EDX
00416aa5  7e 1e                    JLE 0x00416ac5
00416aa7  33 ff                    XOR EDI,EDI
00416aa9  8d a4 24 00 00 00 00     LEA ESP,[ESP]
00416ab0  8b 56 10                 MOV EDX,dword ptr [ESI + 0x10]
00416ab3  8a 54 3a 16              MOV DL,byte ptr [EDX + EDI*0x1 + 0x16]
00416ab7  88 14 01                 MOV byte ptr [ECX + EAX*0x1],DL
00416aba  8b 56 0c                 MOV EDX,dword ptr [ESI + 0xc]
00416abd  41                       INC ECX
00416abe  83 c7 18                 ADD EDI,0x18
00416ac1  3b ca                    CMP ECX,EDX
00416ac3  7c eb                    JL 0x00416ab0
00416ac5  8b 4e 0c                 MOV ECX,dword ptr [ESI + 0xc]
00416ac8  c6 04 08 00              MOV byte ptr [EAX + ECX*0x1],0x0
00416acc  89 46 28                 MOV dword ptr [ESI + 0x28],EAX
00416acf  8b 56 28                 MOV EDX,dword ptr [ESI + 0x28]
00416ad2  55                       PUSH EBP
00416ad3  33 c9                    XOR ECX,ECX
00416ad5  83 c8 ff                 OR EAX,0xffffffff
00416ad8  e8 33 e6 ff ff           CALL 0x00415110
00416add  83 c4 04                 ADD ESP,0x4
00416ae0  5f                       POP EDI
00416ae1  5d                       POP EBP
00416ae2  c3                       RET
