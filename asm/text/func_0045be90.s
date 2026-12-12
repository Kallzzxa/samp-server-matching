; FUN_0045be90 @ 0x0045be90, 288 bytes
0045be90  53                       PUSH EBX
0045be91  55                       PUSH EBP
0045be92  56                       PUSH ESI
0045be93  8b 74 24 14              MOV ESI,dword ptr [ESP + 0x14]
0045be97  8a 46 0c                 MOV AL,byte ptr [ESI + 0xc]
0045be9a  8b d9                    MOV EBX,ECX
0045be9c  33 c9                    XOR ECX,ECX
0045be9e  66 8b 0e                 MOV CX,word ptr [ESI]
0045bea1  57                       PUSH EDI
0045bea2  8b 7c 24 14              MOV EDI,dword ptr [ESP + 0x14]
0045bea6  8b 2f                    MOV EBP,dword ptr [EDI]
0045bea8  6a 01                    PUSH 0x1
0045beaa  6a 10                    PUSH 0x10
0045beac  8d 54 24 20              LEA EDX,[ESP + 0x20]
0045beb0  89 4c 24 20              MOV dword ptr [ESP + 0x20],ECX
0045beb4  52                       PUSH EDX
0045beb5  8b cf                    MOV ECX,EDI
0045beb7  88 44 24 20              MOV byte ptr [ESP + 0x20],AL
0045bebb  e8 80 20 ff ff           CALL 0x0044df40
0045bec0  8b 83 20 04 00 00        MOV EAX,dword ptr [EBX + 0x420]
0045bec6  6a 01                    PUSH 0x1
0045bec8  50                       PUSH EAX
0045bec9  8d 4c 24 1c              LEA ECX,[ESP + 0x1c]
0045becd  51                       PUSH ECX
0045bece  8b cf                    MOV ECX,EDI
0045bed0  e8 6b 20 ff ff           CALL 0x0044df40
0045bed5  8b 46 0c                 MOV EAX,dword ptr [ESI + 0xc]
0045bed8  83 f8 07                 CMP EAX,0x7
0045bedb  74 0a                    JZ 0x0045bee7
0045bedd  83 f8 0a                 CMP EAX,0xa
0045bee0  74 05                    JZ 0x0045bee7
0045bee2  83 f8 09                 CMP EAX,0x9
0045bee5  75 29                    JNZ 0x0045bf10
0045bee7  6a 01                    PUSH 0x1
0045bee9  6a 05                    PUSH 0x5
0045beeb  8d 56 10                 LEA EDX,[ESI + 0x10]
0045beee  52                       PUSH EDX
0045beef  8b cf                    MOV ECX,EDI
0045bef1  e8 4a 20 ff ff           CALL 0x0044df40
0045bef6  33 c0                    XOR EAX,EAX
0045bef8  66 8b 46 12              MOV AX,word ptr [ESI + 0x12]
0045befc  6a 01                    PUSH 0x1
0045befe  6a 10                    PUSH 0x10
0045bf00  8d 4c 24 20              LEA ECX,[ESP + 0x20]
0045bf04  51                       PUSH ECX
0045bf05  8b cf                    MOV ECX,EDI
0045bf07  89 44 24 24              MOV dword ptr [ESP + 0x24],EAX
0045bf0b  e8 30 20 ff ff           CALL 0x0044df40
0045bf10  8b 56 1c                 MOV EDX,dword ptr [ESI + 0x1c]
0045bf13  85 d2                    TEST EDX,EDX
0045bf15  0f 97 c0                 SETA AL
0045bf18  84 c0                    TEST AL,AL
0045bf1a  8b cf                    MOV ECX,EDI
0045bf1c  0f 84 87 00 00 00        JZ 0x0045bfa9
0045bf22  e8 69 1f ff ff           CALL 0x0044de90
0045bf27  33 d2                    XOR EDX,EDX
0045bf29  66 8b 56 14              MOV DX,word ptr [ESI + 0x14]
0045bf2d  6a 01                    PUSH 0x1
0045bf2f  6a 10                    PUSH 0x10
0045bf31  8d 44 24 20              LEA EAX,[ESP + 0x20]
0045bf35  50                       PUSH EAX
0045bf36  8b cf                    MOV ECX,EDI
0045bf38  89 54 24 24              MOV dword ptr [ESP + 0x24],EDX
0045bf3c  e8 ff 1f ff ff           CALL 0x0044df40
0045bf41  8b 4e 18                 MOV ECX,dword ptr [ESI + 0x18]
0045bf44  6a 01                    PUSH 0x1
0045bf46  6a 20                    PUSH 0x20
0045bf48  8d 54 24 20              LEA EDX,[ESP + 0x20]
0045bf4c  89 4c 24 20              MOV dword ptr [ESP + 0x20],ECX
0045bf50  52                       PUSH EDX
0045bf51  8b cf                    MOV ECX,EDI
0045bf53  e8 28 21 ff ff           CALL 0x0044e080
0045bf58  8b 46 1c                 MOV EAX,dword ptr [ESI + 0x1c]
0045bf5b  6a 01                    PUSH 0x1
0045bf5d  6a 20                    PUSH 0x20
0045bf5f  8d 4c 24 20              LEA ECX,[ESP + 0x20]
0045bf63  51                       PUSH ECX
0045bf64  8b cf                    MOV ECX,EDI
0045bf66  89 44 24 24              MOV dword ptr [ESP + 0x24],EAX
0045bf6a  e8 11 21 ff ff           CALL 0x0044e080
0045bf6f  33 d2                    XOR EDX,EDX
0045bf71  66 8b 56 30              MOV DX,word ptr [ESI + 0x30]
0045bf75  6a 01                    PUSH 0x1
0045bf77  6a 10                    PUSH 0x10
0045bf79  8d 44 24 20              LEA EAX,[ESP + 0x20]
0045bf7d  50                       PUSH EAX
0045bf7e  8b cf                    MOV ECX,EDI
0045bf80  89 54 24 24              MOV dword ptr [ESP + 0x24],EDX
0045bf84  e8 f7 20 ff ff           CALL 0x0044e080
0045bf89  8b 4e 30                 MOV ECX,dword ptr [ESI + 0x30]
0045bf8c  8b 56 34                 MOV EDX,dword ptr [ESI + 0x34]
0045bf8f  83 c1 07                 ADD ECX,0x7
0045bf92  c1 e9 03                 SHR ECX,0x3
0045bf95  51                       PUSH ECX
0045bf96  52                       PUSH EDX
0045bf97  8b cf                    MOV ECX,EDI
0045bf99  e8 d2 20 ff ff           CALL 0x0044e070
0045bf9e  8b 07                    MOV EAX,dword ptr [EDI]
0045bfa0  5f                       POP EDI
0045bfa1  5e                       POP ESI
0045bfa2  2b c5                    SUB EAX,EBP
0045bfa4  5d                       POP EBP
0045bfa5  5b                       POP EBX
0045bfa6  c2 08 00                 RET 0x8
0045bfa9  e8 c2 1e ff ff           CALL 0x0044de70
0045bfae  eb bf                    JMP 0x0045bf6f
