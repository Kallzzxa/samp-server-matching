; FUN_00468a50 @ 0x00468a50, 472 bytes
00468a50  51                       PUSH ECX
00468a51  56                       PUSH ESI
00468a52  8b f1                    MOV ESI,ECX
00468a54  0f b7 4e 08              MOVZX ECX,word ptr [ESI + 0x8]
00468a58  51                       PUSH ECX
00468a59  8d 46 0e                 LEA EAX,[ESI + 0xe]
00468a5c  50                       PUSH EAX
00468a5d  8b ce                    MOV ECX,ESI
00468a5f  e8 7c fe ff ff           CALL 0x004688e0
00468a64  84 c0                    TEST AL,AL
00468a66  0f 84 b9 01 00 00        JZ 0x00468c25
00468a6c  8b 46 0a                 MOV EAX,dword ptr [ESI + 0xa]
00468a6f  48                       DEC EAX
00468a70  53                       PUSH EBX
00468a71  55                       PUSH EBP
00468a72  57                       PUSH EDI
00468a73  0f 84 20 01 00 00        JZ 0x00468b99
00468a79  48                       DEC EAX
00468a7a  74 6e                    JZ 0x00468aea
00468a7c  48                       DEC EAX
00468a7d  0f 85 7f 01 00 00        JNZ 0x00468c02
00468a83  8d 86 0f 01 00 00        LEA EAX,[ESI + 0x10f]
00468a89  8d 50 01                 LEA EDX,[EAX + 0x1]
00468a8c  8d 64 24 00              LEA ESP,[ESP]
00468a90  8a 08                    MOV CL,byte ptr [EAX]
00468a92  40                       INC EAX
00468a93  84 c9                    TEST CL,CL
00468a95  75 f9                    JNZ 0x00468a90
00468a97  2b c2                    SUB EAX,EDX
00468a99  8b e8                    MOV EBP,EAX
00468a9b  8d 46 0e                 LEA EAX,[ESI + 0xe]
00468a9e  8d 50 01                 LEA EDX,[EAX + 0x1]
00468aa1  8a 08                    MOV CL,byte ptr [EAX]
00468aa3  40                       INC EAX
00468aa4  84 c9                    TEST CL,CL
00468aa6  75 f9                    JNZ 0x00468aa1
00468aa8  2b c2                    SUB EAX,EDX
00468aaa  8d 96 11 31 00 00        LEA EDX,[ESI + 0x3111]
00468ab0  8b ca                    MOV ECX,EDX
00468ab2  8d 79 01                 LEA EDI,[ECX + 0x1]
00468ab5  8a 19                    MOV BL,byte ptr [ECX]
00468ab7  41                       INC ECX
00468ab8  84 db                    TEST BL,BL
00468aba  75 f9                    JNZ 0x00468ab5
00468abc  2b cf                    SUB ECX,EDI
00468abe  03 c8                    ADD ECX,EAX
00468ac0  8d 44 29 4f              LEA EAX,[ECX + EBP*0x1 + 0x4f]
00468ac4  3d 00 40 00 00           CMP EAX,0x4000
00468ac9  0f 8f 53 01 00 00        JG 0x00468c22
00468acf  8d 46 0e                 LEA EAX,[ESI + 0xe]
00468ad2  50                       PUSH EAX
00468ad3  52                       PUSH EDX
00468ad4  68 d0 b6 4b 00           PUSH 0x4bb6d0
00468ad9  8d 86 0f 01 00 00        LEA EAX,[ESI + 0x10f]
00468adf  50                       PUSH EAX
00468ae0  68 80 b6 4b 00           PUSH 0x4bb680
00468ae5  e9 09 01 00 00           JMP 0x00468bf3
00468aea  8d 86 10 11 00 00        LEA EAX,[ESI + 0x1110]
00468af0  8d 50 01                 LEA EDX,[EAX + 0x1]
00468af3  8a 08                    MOV CL,byte ptr [EAX]
00468af5  40                       INC EAX
00468af6  84 c9                    TEST CL,CL
00468af8  75 f9                    JNZ 0x00468af3
00468afa  2b c2                    SUB EAX,EDX
00468afc  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
00468b00  8d 86 0f 01 00 00        LEA EAX,[ESI + 0x10f]
00468b06  8d 50 01                 LEA EDX,[EAX + 0x1]
00468b09  8d a4 24 00 00 00 00     LEA ESP,[ESP]
00468b10  8a 08                    MOV CL,byte ptr [EAX]
00468b12  40                       INC EAX
00468b13  84 c9                    TEST CL,CL
00468b15  75 f9                    JNZ 0x00468b10
00468b17  2b c2                    SUB EAX,EDX
00468b19  8b e8                    MOV EBP,EAX
00468b1b  8d 46 0e                 LEA EAX,[ESI + 0xe]
00468b1e  8d 50 01                 LEA EDX,[EAX + 0x1]
00468b21  8a 08                    MOV CL,byte ptr [EAX]
00468b23  40                       INC EAX
00468b24  84 c9                    TEST CL,CL
00468b26  75 f9                    JNZ 0x00468b21
00468b28  8d be 11 31 00 00        LEA EDI,[ESI + 0x3111]
00468b2e  8b cf                    MOV ECX,EDI
00468b30  2b c2                    SUB EAX,EDX
00468b32  8d 59 01                 LEA EBX,[ECX + 0x1]
00468b35  8a 11                    MOV DL,byte ptr [ECX]
00468b37  41                       INC ECX
00468b38  84 d2                    TEST DL,DL
00468b3a  75 f9                    JNZ 0x00468b35
00468b3c  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
00468b40  2b cb                    SUB ECX,EBX
00468b42  03 c8                    ADD ECX,EAX
00468b44  03 cd                    ADD ECX,EBP
00468b46  8d 84 11 9e 00 00 00     LEA EAX,[ECX + EDX*0x1 + 0x9e]
00468b4d  3d 00 40 00 00           CMP EAX,0x4000
00468b52  0f 8f ca 00 00 00        JG 0x00468c22
00468b58  8d 86 10 11 00 00        LEA EAX,[ESI + 0x1110]
00468b5e  8d 50 01                 LEA EDX,[EAX + 0x1]
00468b61  8a 08                    MOV CL,byte ptr [EAX]
00468b63  40                       INC EAX
00468b64  84 c9                    TEST CL,CL
00468b66  75 f9                    JNZ 0x00468b61
00468b68  2b c2                    SUB EAX,EDX
00468b6a  8d 8e 10 11 00 00        LEA ECX,[ESI + 0x1110]
00468b70  51                       PUSH ECX
00468b71  50                       PUSH EAX
00468b72  8d 46 0e                 LEA EAX,[ESI + 0xe]
00468b75  50                       PUSH EAX
00468b76  57                       PUSH EDI
00468b77  68 d0 b6 4b 00           PUSH 0x4bb6d0
00468b7c  8d 86 0f 01 00 00        LEA EAX,[ESI + 0x10f]
00468b82  50                       PUSH EAX
00468b83  8d 8e 12 32 00 00        LEA ECX,[ESI + 0x3212]
00468b89  68 e8 b5 4b 00           PUSH 0x4bb5e8
00468b8e  51                       PUSH ECX
00468b8f  e8 7c 6b 03 00           CALL 0x0049f710
00468b94  83 c4 20                 ADD ESP,0x20
00468b97  eb 69                    JMP 0x00468c02
00468b99  8d 86 0f 01 00 00        LEA EAX,[ESI + 0x10f]
00468b9f  8d 50 01                 LEA EDX,[EAX + 0x1]
00468ba2  8a 08                    MOV CL,byte ptr [EAX]
00468ba4  40                       INC EAX
00468ba5  84 c9                    TEST CL,CL
00468ba7  75 f9                    JNZ 0x00468ba2
00468ba9  2b c2                    SUB EAX,EDX
00468bab  8b e8                    MOV EBP,EAX
00468bad  8d 46 0e                 LEA EAX,[ESI + 0xe]
00468bb0  8d 50 01                 LEA EDX,[EAX + 0x1]
00468bb3  8a 08                    MOV CL,byte ptr [EAX]
00468bb5  40                       INC EAX
00468bb6  84 c9                    TEST CL,CL
00468bb8  75 f9                    JNZ 0x00468bb3
00468bba  2b c2                    SUB EAX,EDX
00468bbc  8d 96 11 31 00 00        LEA EDX,[ESI + 0x3111]
00468bc2  8b ca                    MOV ECX,EDX
00468bc4  8d 79 01                 LEA EDI,[ECX + 0x1]
00468bc7  8a 19                    MOV BL,byte ptr [ECX]
00468bc9  41                       INC ECX
00468bca  84 db                    TEST BL,BL
00468bcc  75 f9                    JNZ 0x00468bc7
00468bce  2b cf                    SUB ECX,EDI
00468bd0  03 c8                    ADD ECX,EAX
00468bd2  8d 44 29 4e              LEA EAX,[ECX + EBP*0x1 + 0x4e]
00468bd6  3d 00 40 00 00           CMP EAX,0x4000
00468bdb  7f 45                    JG 0x00468c22
00468bdd  8d 46 0e                 LEA EAX,[ESI + 0xe]
00468be0  50                       PUSH EAX
00468be1  52                       PUSH EDX
00468be2  68 d0 b6 4b 00           PUSH 0x4bb6d0
00468be7  8d 86 0f 01 00 00        LEA EAX,[ESI + 0x10f]
00468bed  50                       PUSH EAX
00468bee  68 98 b5 4b 00           PUSH 0x4bb598
00468bf3  8d 8e 12 32 00 00        LEA ECX,[ESI + 0x3212]
00468bf9  51                       PUSH ECX
00468bfa  e8 11 6b 03 00           CALL 0x0049f710
00468bff  83 c4 18                 ADD ESP,0x18
00468c02  8d 96 12 32 00 00        LEA EDX,[ESI + 0x3212]
00468c08  52                       PUSH EDX
00468c09  8b ce                    MOV ECX,ESI
00468c0b  e8 60 f7 ff ff           CALL 0x00468370
00468c10  84 c0                    TEST AL,AL
00468c12  74 0e                    JZ 0x00468c22
00468c14  5f                       POP EDI
00468c15  5d                       POP EBP
00468c16  5b                       POP EBX
00468c17  8b ce                    MOV ECX,ESI
00468c19  5e                       POP ESI
00468c1a  83 c4 04                 ADD ESP,0x4
00468c1d  e9 1e f9 ff ff           JMP 0x00468540
00468c22  5f                       POP EDI
00468c23  5d                       POP EBP
00468c24  5b                       POP EBX
00468c25  5e                       POP ESI
00468c26  59                       POP ECX
00468c27  c3                       RET
