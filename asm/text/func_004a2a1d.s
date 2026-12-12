; __store_str @ 0x004a2a1d, 32 bytes
004a2a1d  83 38 00                 CMP dword ptr [EAX],0x0
004a2a20  56                       PUSH ESI
004a2a21  8b f2                    MOV ESI,EDX
004a2a23  74 16                    JZ 0x004a2a3b
004a2a25  57                       PUSH EDI
004a2a26  8a 16                    MOV DL,byte ptr [ESI]
004a2a28  84 d2                    TEST DL,DL
004a2a2a  74 0e                    JZ 0x004a2a3a
004a2a2c  8b 39                    MOV EDI,dword ptr [ECX]
004a2a2e  88 17                    MOV byte ptr [EDI],DL
004a2a30  ff 01                    INC dword ptr [ECX]
004a2a32  46                       INC ESI
004a2a33  ff 08                    DEC dword ptr [EAX]
004a2a35  83 38 00                 CMP dword ptr [EAX],0x0
004a2a38  75 ec                    JNZ 0x004a2a26
004a2a3a  5f                       POP EDI
004a2a3b  5e                       POP ESI
004a2a3c  c3                       RET
