; FUN_00413b30 @ 0x00413b30, 160 bytes
00413b30  53                       PUSH EBX
00413b31  57                       PUSH EDI
00413b32  8b f8                    MOV EDI,EAX
00413b34  8a 47 04                 MOV AL,byte ptr [EDI + 0x4]
00413b37  33 db                    XOR EBX,EBX
00413b39  3a c3                    CMP AL,BL
00413b3b  0f 85 8c 00 00 00        JNZ 0x00413bcd
00413b41  8b 47 38                 MOV EAX,dword ptr [EDI + 0x38]
00413b44  8b 08                    MOV ECX,dword ptr [EAX]
00413b46  55                       PUSH EBP
00413b47  33 ed                    XOR EBP,EBP
00413b49  3b cb                    CMP ECX,EBX
00413b4b  56                       PUSH ESI
00413b4c  74 07                    JZ 0x00413b55
00413b4e  e8 5d 40 ff ff           CALL 0x00407bb0
00413b53  eb 02                    JMP 0x00413b57
00413b55  33 c0                    XOR EAX,EAX
00413b57  f6 c4 08                 TEST AH,0x8
00413b5a  74 09                    JZ 0x00413b65
00413b5c  8a 47 05                 MOV AL,byte ptr [EDI + 0x5]
00413b5f  24 05                    AND AL,0x5
00413b61  3c 01                    CMP AL,0x1
00413b63  74 08                    JZ 0x00413b6d
00413b65  8b 77 3c                 MOV ESI,dword ptr [EDI + 0x3c]
00413b68  e8 43 3f ff ff           CALL 0x00407ab0
00413b6d  8b 4f 34                 MOV ECX,dword ptr [EDI + 0x34]
00413b70  51                       PUSH ECX
00413b71  e8 8a 64 ff ff           CALL 0x0040a000
00413b76  83 c4 04                 ADD ESP,0x4
00413b79  89 5f 34                 MOV dword ptr [EDI + 0x34],EBX
00413b7c  e8 df fe ff ff           CALL 0x00413a60
00413b81  8b cf                    MOV ECX,EDI
00413b83  88 5f 16                 MOV byte ptr [EDI + 0x16],BL
00413b86  e8 15 79 ff ff           CALL 0x0040b4a0
00413b8b  85 c0                    TEST EAX,EAX
00413b8d  74 0d                    JZ 0x00413b9c
00413b8f  8b b7 ac 00 00 00        MOV ESI,dword ptr [EDI + 0xac]
00413b95  e8 86 85 ff ff           CALL 0x0040c120
00413b9a  eb 13                    JMP 0x00413baf
00413b9c  8b 47 38                 MOV EAX,dword ptr [EDI + 0x38]
00413b9f  33 d2                    XOR EDX,EDX
00413ba1  e8 2a 75 ff ff           CALL 0x0040b0d0
00413ba6  8b e8                    MOV EBP,EAX
00413ba8  3b eb                    CMP EBP,EBX
00413baa  74 03                    JZ 0x00413baf
00413bac  89 6f 24                 MOV dword ptr [EDI + 0x24],EBP
00413baf  39 5f 24                 CMP dword ptr [EDI + 0x24],EBX
00413bb2  74 0e                    JZ 0x00413bc2
00413bb4  3b eb                    CMP EBP,EBX
00413bb6  75 03                    JNZ 0x00413bbb
00413bb8  89 5f 24                 MOV dword ptr [EDI + 0x24],EBX
00413bbb  8b f7                    MOV ESI,EDI
00413bbd  e8 6e fe ff ff           CALL 0x00413a30
00413bc2  5e                       POP ESI
00413bc3  88 5f 12                 MOV byte ptr [EDI + 0x12],BL
00413bc6  88 5f 0e                 MOV byte ptr [EDI + 0xe],BL
00413bc9  88 5f 0f                 MOV byte ptr [EDI + 0xf],BL
00413bcc  5d                       POP EBP
00413bcd  5f                       POP EDI
00413bce  5b                       POP EBX
00413bcf  c3                       RET
