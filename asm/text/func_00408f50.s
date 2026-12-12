; FUN_00408f50 @ 0x00408f50, 37 bytes
00408f50  8b 54 24 08              MOV EDX,dword ptr [ESP + 0x8]
00408f54  8b 4c 24 04              MOV ECX,dword ptr [ESP + 0x4]
00408f58  33 c0                    XOR EAX,EAX
00408f5a  56                       PUSH ESI
00408f5b  eb 03                    JMP 0x00408f60
00408f5d  8d 49 00                 ; alignment pad
00408f60  0f ac d1 07              SHRD ECX,EDX,0x7
00408f64  c1 ea 07                 SHR EDX,0x7
00408f67  8b f1                    MOV ESI,ECX
00408f69  40                       INC EAX
00408f6a  0b f2                    OR ESI,EDX
00408f6c  74 05                    JZ 0x00408f73
00408f6e  83 f8 09                 CMP EAX,0x9
00408f71  7c ed                    JL 0x00408f60
00408f73  5e                       POP ESI
00408f74  c3                       RET
