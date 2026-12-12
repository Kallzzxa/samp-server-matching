; _strncnt @ 0x004b0225, 28 bytes
004b0225  8b 4c 24 04              MOV ECX,dword ptr [ESP + 0x4]
004b0229  85 c9                    TEST ECX,ECX
004b022b  74 0b                    JZ 0x004b0238
004b022d  49                       DEC ECX
004b022e  80 38 00                 CMP byte ptr [EAX],0x0
004b0231  74 06                    JZ 0x004b0239
004b0233  40                       INC EAX
004b0234  85 c9                    TEST ECX,ECX
004b0236  75 f5                    JNZ 0x004b022d
004b0238  49                       DEC ECX
004b0239  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
004b023d  2b c1                    SUB EAX,ECX
004b023f  48                       DEC EAX
004b0240  c3                       RET
