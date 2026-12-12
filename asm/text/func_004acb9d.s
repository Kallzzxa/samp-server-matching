; ___free_lconv_num @ 0x004acb9d, 95 bytes
004acb9d  56                       PUSH ESI
004acb9e  8b 74 24 08              MOV ESI,dword ptr [ESP + 0x8]
004acba2  85 f6                    TEST ESI,ESI
004acba4  74 54                    JZ 0x004acbfa
004acba6  8b 06                    MOV EAX,dword ptr [ESI]
004acba8  8b 0d 54 ca 4e 00        MOV ECX,dword ptr [0x004eca54]
004acbae  3b 01                    CMP EAX,dword ptr [ECX]
004acbb0  74 0f                    JZ 0x004acbc1
004acbb2  3b 05 24 ca 4e 00        CMP EAX,dword ptr [0x004eca24]
004acbb8  74 07                    JZ 0x004acbc1
004acbba  50                       PUSH EAX
004acbbb  e8 a6 2a ff ff           CALL 0x0049f666
004acbc0  59                       POP ECX
004acbc1  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
004acbc4  8b 0d 54 ca 4e 00        MOV ECX,dword ptr [0x004eca54]
004acbca  3b 41 04                 CMP EAX,dword ptr [ECX + 0x4]
004acbcd  74 0f                    JZ 0x004acbde
004acbcf  3b 05 28 ca 4e 00        CMP EAX,dword ptr [0x004eca28]
004acbd5  74 07                    JZ 0x004acbde
004acbd7  50                       PUSH EAX
004acbd8  e8 89 2a ff ff           CALL 0x0049f666
004acbdd  59                       POP ECX
004acbde  8b 76 08                 MOV ESI,dword ptr [ESI + 0x8]
004acbe1  a1 54 ca 4e 00           MOV EAX,[0x004eca54]
004acbe6  3b 70 08                 CMP ESI,dword ptr [EAX + 0x8]
004acbe9  74 0f                    JZ 0x004acbfa
004acbeb  3b 35 2c ca 4e 00        CMP ESI,dword ptr [0x004eca2c]
004acbf1  74 07                    JZ 0x004acbfa
004acbf3  56                       PUSH ESI
004acbf4  e8 6d 2a ff ff           CALL 0x0049f666
004acbf9  59                       POP ECX
004acbfa  5e                       POP ESI
004acbfb  c3                       RET
