; FUN_004639c0 @ 0x004639c0, 389 bytes
004639c0  51                       PUSH ECX
004639c1  8b 81 6c 02 00 00        MOV EAX,dword ptr [ECX + 0x26c]
004639c7  8b 54 24 0c              MOV EDX,dword ptr [ESP + 0xc]
004639cb  53                       PUSH EBX
004639cc  55                       PUSH EBP
004639cd  56                       PUSH ESI
004639ce  8b 74 24 14              MOV ESI,dword ptr [ESP + 0x14]
004639d2  57                       PUSH EDI
004639d3  c7 44 24 10 08 00 00 00  MOV dword ptr [ESP + 0x10],0x8
004639db  eb 03                    JMP 0x004639e0
004639dd  8d 49 00                 ; alignment pad
004639e0  8b 3e                    MOV EDI,dword ptr [ESI]
004639e2  8b df                    MOV EBX,EDI
004639e4  8b ef                    MOV EBP,EDI
004639e6  c1 eb 05                 SHR EBX,0x5
004639e9  c1 e5 04                 SHL EBP,0x4
004639ec  33 dd                    XOR EBX,EBP
004639ee  03 df                    ADD EBX,EDI
004639f0  8b 2a                    MOV EBP,dword ptr [EDX]
004639f2  8b f8                    MOV EDI,EAX
004639f4  c1 ef 0b                 SHR EDI,0xb
004639f7  83 e7 03                 AND EDI,0x3
004639fa  0f b6 bc 0f 5c 02 00 00  MOVZX EDI,byte ptr [EDI + ECX*0x1 + 0x25c]
00463a02  03 f8                    ADD EDI,EAX
00463a04  33 df                    XOR EBX,EDI
00463a06  2b eb                    SUB EBP,EBX
00463a08  89 2a                    MOV dword ptr [EDX],EBP
00463a0a  2b 81 70 02 00 00        SUB EAX,dword ptr [ECX + 0x270]
00463a10  8b fd                    MOV EDI,EBP
00463a12  8b dd                    MOV EBX,EBP
00463a14  c1 eb 05                 SHR EBX,0x5
00463a17  c1 e5 04                 SHL EBP,0x4
00463a1a  33 dd                    XOR EBX,EBP
00463a1c  03 df                    ADD EBX,EDI
00463a1e  8b f8                    MOV EDI,EAX
00463a20  83 e7 03                 AND EDI,0x3
00463a23  0f b6 bc 0f 5c 02 00 00  MOVZX EDI,byte ptr [EDI + ECX*0x1 + 0x25c]
00463a2b  03 f8                    ADD EDI,EAX
00463a2d  33 df                    XOR EBX,EDI
00463a2f  8b 3e                    MOV EDI,dword ptr [ESI]
00463a31  2b fb                    SUB EDI,EBX
00463a33  8b df                    MOV EBX,EDI
00463a35  8b ef                    MOV EBP,EDI
00463a37  89 3e                    MOV dword ptr [ESI],EDI
00463a39  c1 eb 05                 SHR EBX,0x5
00463a3c  c1 e5 04                 SHL EBP,0x4
00463a3f  33 dd                    XOR EBX,EBP
00463a41  03 df                    ADD EBX,EDI
00463a43  8b 2a                    MOV EBP,dword ptr [EDX]
00463a45  8b f8                    MOV EDI,EAX
00463a47  c1 ef 0b                 SHR EDI,0xb
00463a4a  83 e7 03                 AND EDI,0x3
00463a4d  0f b6 bc 0f 5c 02 00 00  MOVZX EDI,byte ptr [EDI + ECX*0x1 + 0x25c]
00463a55  03 f8                    ADD EDI,EAX
00463a57  33 df                    XOR EBX,EDI
00463a59  2b eb                    SUB EBP,EBX
00463a5b  89 2a                    MOV dword ptr [EDX],EBP
00463a5d  2b 81 70 02 00 00        SUB EAX,dword ptr [ECX + 0x270]
00463a63  8b fd                    MOV EDI,EBP
00463a65  8b dd                    MOV EBX,EBP
00463a67  c1 eb 05                 SHR EBX,0x5
00463a6a  c1 e5 04                 SHL EBP,0x4
00463a6d  33 dd                    XOR EBX,EBP
00463a6f  03 df                    ADD EBX,EDI
00463a71  8b f8                    MOV EDI,EAX
00463a73  83 e7 03                 AND EDI,0x3
00463a76  0f b6 bc 0f 5c 02 00 00  MOVZX EDI,byte ptr [EDI + ECX*0x1 + 0x25c]
00463a7e  03 f8                    ADD EDI,EAX
00463a80  33 df                    XOR EBX,EDI
00463a82  8b 3e                    MOV EDI,dword ptr [ESI]
00463a84  2b fb                    SUB EDI,EBX
00463a86  8b df                    MOV EBX,EDI
00463a88  8b ef                    MOV EBP,EDI
00463a8a  89 3e                    MOV dword ptr [ESI],EDI
00463a8c  c1 eb 05                 SHR EBX,0x5
00463a8f  c1 e5 04                 SHL EBP,0x4
00463a92  33 dd                    XOR EBX,EBP
00463a94  8b 2a                    MOV EBP,dword ptr [EDX]
00463a96  03 df                    ADD EBX,EDI
00463a98  8b f8                    MOV EDI,EAX
00463a9a  c1 ef 0b                 SHR EDI,0xb
00463a9d  83 e7 03                 AND EDI,0x3
00463aa0  0f b6 bc 0f 5c 02 00 00  MOVZX EDI,byte ptr [EDI + ECX*0x1 + 0x25c]
00463aa8  03 f8                    ADD EDI,EAX
00463aaa  33 df                    XOR EBX,EDI
00463aac  2b eb                    SUB EBP,EBX
00463aae  89 2a                    MOV dword ptr [EDX],EBP
00463ab0  2b 81 70 02 00 00        SUB EAX,dword ptr [ECX + 0x270]
00463ab6  8b fd                    MOV EDI,EBP
00463ab8  8b dd                    MOV EBX,EBP
00463aba  c1 eb 05                 SHR EBX,0x5
00463abd  c1 e5 04                 SHL EBP,0x4
00463ac0  33 dd                    XOR EBX,EBP
00463ac2  03 df                    ADD EBX,EDI
00463ac4  8b f8                    MOV EDI,EAX
00463ac6  83 e7 03                 AND EDI,0x3
00463ac9  0f b6 bc 0f 5c 02 00 00  MOVZX EDI,byte ptr [EDI + ECX*0x1 + 0x25c]
00463ad1  03 f8                    ADD EDI,EAX
00463ad3  33 df                    XOR EBX,EDI
00463ad5  8b 3e                    MOV EDI,dword ptr [ESI]
00463ad7  2b fb                    SUB EDI,EBX
00463ad9  8b df                    MOV EBX,EDI
00463adb  8b ef                    MOV EBP,EDI
00463add  89 3e                    MOV dword ptr [ESI],EDI
00463adf  c1 eb 05                 SHR EBX,0x5
00463ae2  c1 e5 04                 SHL EBP,0x4
00463ae5  33 dd                    XOR EBX,EBP
00463ae7  8b 2a                    MOV EBP,dword ptr [EDX]
00463ae9  03 df                    ADD EBX,EDI
00463aeb  8b f8                    MOV EDI,EAX
00463aed  c1 ef 0b                 SHR EDI,0xb
00463af0  83 e7 03                 AND EDI,0x3
00463af3  0f b6 bc 0f 5c 02 00 00  MOVZX EDI,byte ptr [EDI + ECX*0x1 + 0x25c]
00463afb  03 f8                    ADD EDI,EAX
00463afd  33 df                    XOR EBX,EDI
00463aff  2b eb                    SUB EBP,EBX
00463b01  89 2a                    MOV dword ptr [EDX],EBP
00463b03  2b 81 70 02 00 00        SUB EAX,dword ptr [ECX + 0x270]
00463b09  8b fd                    MOV EDI,EBP
00463b0b  8b dd                    MOV EBX,EBP
00463b0d  c1 eb 05                 SHR EBX,0x5
00463b10  c1 e5 04                 SHL EBP,0x4
00463b13  33 dd                    XOR EBX,EBP
00463b15  8b 2e                    MOV EBP,dword ptr [ESI]
00463b17  03 df                    ADD EBX,EDI
00463b19  8b f8                    MOV EDI,EAX
00463b1b  83 e7 03                 AND EDI,0x3
00463b1e  0f b6 bc 0f 5c 02 00 00  MOVZX EDI,byte ptr [EDI + ECX*0x1 + 0x25c]
00463b26  03 f8                    ADD EDI,EAX
00463b28  33 df                    XOR EBX,EDI
00463b2a  8b 7c 24 10              MOV EDI,dword ptr [ESP + 0x10]
00463b2e  2b eb                    SUB EBP,EBX
00463b30  4f                       DEC EDI
00463b31  89 2e                    MOV dword ptr [ESI],EBP
00463b33  89 7c 24 10              MOV dword ptr [ESP + 0x10],EDI
00463b37  0f 85 a3 fe ff ff        JNZ 0x004639e0
00463b3d  5f                       POP EDI
00463b3e  5e                       POP ESI
00463b3f  5d                       POP EBP
00463b40  5b                       POP EBX
00463b41  59                       POP ECX
00463b42  c2 08 00                 RET 0x8
