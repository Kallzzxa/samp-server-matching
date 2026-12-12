; FUN_0040b240 @ 0x0040b240, 173 bytes
0040b240  8b 4e 48                 MOV ECX,dword ptr [ESI + 0x48]
0040b243  8b 56 4c                 MOV EDX,dword ptr [ESI + 0x4c]
0040b246  83 ec 08                 SUB ESP,0x8
0040b249  33 c0                    XOR EAX,EAX
0040b24b  0b ca                    OR ECX,EDX
0040b24d  0f 84 96 00 00 00        JZ 0x0040b2e9
0040b253  8b 44 24 0c              MOV EAX,dword ptr [ESP + 0xc]
0040b257  85 c0                    TEST EAX,EAX
0040b259  53                       PUSH EBX
0040b25a  8b 5e 5c                 MOV EBX,dword ptr [ESI + 0x5c]
0040b25d  57                       PUSH EDI
0040b25e  8b 7e 58                 MOV EDI,dword ptr [ESI + 0x58]
0040b261  75 1e                    JNZ 0x0040b281
0040b263  8b d7                    MOV EDX,EDI
0040b265  0b d3                    OR EDX,EBX
0040b267  74 18                    JZ 0x0040b281
0040b269  8b 46 3c                 MOV EAX,dword ptr [ESI + 0x3c]
0040b26c  6a 00                    PUSH 0x0
0040b26e  6a 00                    PUSH 0x0
0040b270  6a 1c                    PUSH 0x1c
0040b272  68 d4 2f 4b 00           PUSH 0x4b2fd4
0040b277  e8 74 c8 ff ff           CALL 0x00407af0
0040b27c  83 c4 10                 ADD ESP,0x10
0040b27f  eb 0f                    JMP 0x0040b290
0040b281  8b 46 3c                 MOV EAX,dword ptr [ESI + 0x3c]
0040b284  6a 00                    PUSH 0x0
0040b286  6a 00                    PUSH 0x0
0040b288  e8 83 c8 ff ff           CALL 0x00407b10
0040b28d  83 c4 08                 ADD ESP,0x8
0040b290  85 c0                    TEST EAX,EAX
0040b292  75 53                    JNZ 0x0040b2e7
0040b294  8a 4e 08                 MOV CL,byte ptr [ESI + 0x8]
0040b297  84 c9                    TEST CL,CL
0040b299  75 13                    JNZ 0x0040b2ae
0040b29b  0f b6 56 0a              MOVZX EDX,byte ptr [ESI + 0xa]
0040b29f  8b 46 3c                 MOV EAX,dword ptr [ESI + 0x3c]
0040b2a2  83 ca 10                 OR EDX,0x10
0040b2a5  e8 86 c8 ff ff           CALL 0x00407b30
0040b2aa  85 c0                    TEST EAX,EAX
0040b2ac  75 39                    JNZ 0x0040b2e7
0040b2ae  85 db                    TEST EBX,EBX
0040b2b0  7c 35                    JL 0x0040b2e7
0040b2b2  7f 04                    JG 0x0040b2b8
0040b2b4  85 ff                    TEST EDI,EDI
0040b2b6  76 2f                    JBE 0x0040b2e7
0040b2b8  8b 46 3c                 MOV EAX,dword ptr [ESI + 0x3c]
0040b2bb  8d 54 24 08              LEA EDX,[ESP + 0x8]
0040b2bf  e8 7c c8 ff ff           CALL 0x00407b40
0040b2c4  85 c0                    TEST EAX,EAX
0040b2c6  75 1f                    JNZ 0x0040b2e7
0040b2c8  8b 4c 24 0c              MOV ECX,dword ptr [ESP + 0xc]
0040b2cc  3b cb                    CMP ECX,EBX
0040b2ce  7c 17                    JL 0x0040b2e7
0040b2d0  7f 08                    JG 0x0040b2da
0040b2d2  8b 54 24 08              MOV EDX,dword ptr [ESP + 0x8]
0040b2d6  3b d7                    CMP EDX,EDI
0040b2d8  76 0d                    JBE 0x0040b2e7
0040b2da  8b 46 3c                 MOV EAX,dword ptr [ESI + 0x3c]
0040b2dd  53                       PUSH EBX
0040b2de  57                       PUSH EDI
0040b2df  e8 2c c8 ff ff           CALL 0x00407b10
0040b2e4  83 c4 08                 ADD ESP,0x8
0040b2e7  5f                       POP EDI
0040b2e8  5b                       POP EBX
0040b2e9  83 c4 08                 ADD ESP,0x8
0040b2ec  c3                       RET
