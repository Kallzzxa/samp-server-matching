; FUN_004107c0 @ 0x004107c0, 50 bytes
004107c0  80 3e 97                 CMP byte ptr [ESI],0x97
004107c3  74 03                    JZ 0x004107c8
004107c5  33 c0                    XOR EAX,EAX
004107c7  c3                       RET
004107c8  8b 4e 04                 MOV ECX,dword ptr [ESI + 0x4]
004107cb  ba 54 6b 4b 00           MOV EDX,0x4b6b54
004107d0  e8 7b 7c ff ff           CALL 0x00408450
004107d5  85 c0                    TEST EAX,EAX
004107d7  75 ec                    JNZ 0x004107c5
004107d9  8b 46 10                 MOV EAX,dword ptr [ESI + 0x10]
004107dc  83 38 02                 CMP dword ptr [EAX],0x2
004107df  75 e4                    JNZ 0x004107c5
004107e1  8b 40 0c                 MOV EAX,dword ptr [EAX + 0xc]
004107e4  8b 48 14                 MOV ECX,dword ptr [EAX + 0x14]
004107e7  8a 11                    MOV DL,byte ptr [ECX]
004107e9  33 c0                    XOR EAX,EAX
004107eb  80 fa 98                 CMP DL,0x98
004107ee  0f 94 c0                 SETZ AL
004107f1  c3                       RET
