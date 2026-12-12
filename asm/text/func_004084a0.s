; FUN_004084a0 @ 0x004084a0, 91 bytes
004084a0  8b 44 24 0c              MOV EAX,dword ptr [ESP + 0xc]
004084a4  85 c0                    TEST EAX,EAX
004084a6  8b 54 24 04              MOV EDX,dword ptr [ESP + 0x4]
004084aa  53                       PUSH EBX
004084ab  56                       PUSH ESI
004084ac  8b 74 24 10              MOV ESI,dword ptr [ESP + 0x10]
004084b0  57                       PUSH EDI
004084b1  7e 23                    JLE 0x004084d6
004084b3  8a 0a                    MOV CL,byte ptr [EDX]
004084b5  48                       DEC EAX
004084b6  84 c9                    TEST CL,CL
004084b8  74 1d                    JZ 0x004084d7
004084ba  0f b6 3e                 MOVZX EDI,byte ptr [ESI]
004084bd  8a 9f c8 28 4b 00        MOV BL,byte ptr [EDI + 0x4b28c8]
004084c3  0f b6 c9                 MOVZX ECX,CL
004084c6  8a 89 c8 28 4b 00        MOV CL,byte ptr [ECX + 0x4b28c8]
004084cc  3a cb                    CMP CL,BL
004084ce  75 07                    JNZ 0x004084d7
004084d0  42                       INC EDX
004084d1  46                       INC ESI
004084d2  85 c0                    TEST EAX,EAX
004084d4  7f dd                    JG 0x004084b3
004084d6  48                       DEC EAX
004084d7  85 c0                    TEST EAX,EAX
004084d9  7d 06                    JGE 0x004084e1
004084db  5f                       POP EDI
004084dc  5e                       POP ESI
004084dd  33 c0                    XOR EAX,EAX
004084df  5b                       POP EBX
004084e0  c3                       RET
004084e1  0f b6 06                 MOVZX EAX,byte ptr [ESI]
004084e4  0f b6 12                 MOVZX EDX,byte ptr [EDX]
004084e7  0f b6 88 c8 28 4b 00     MOVZX ECX,byte ptr [EAX + 0x4b28c8]
004084ee  0f b6 82 c8 28 4b 00     MOVZX EAX,byte ptr [EDX + 0x4b28c8]
004084f5  5f                       POP EDI
004084f6  5e                       POP ESI
004084f7  2b c1                    SUB EAX,ECX
004084f9  5b                       POP EBX
004084fa  c3                       RET
