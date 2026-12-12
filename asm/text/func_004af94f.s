; ___shr_12 @ 0x004af94f, 45 bytes
004af94f  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
004af953  8b 50 08                 MOV EDX,dword ptr [EAX + 0x8]
004af956  8b 48 04                 MOV ECX,dword ptr [EAX + 0x4]
004af959  56                       PUSH ESI
004af95a  57                       PUSH EDI
004af95b  8b f9                    MOV EDI,ECX
004af95d  8b f2                    MOV ESI,EDX
004af95f  d1 e9                    SHR ECX,0x1
004af961  c1 e6 1f                 SHL ESI,0x1f
004af964  0b ce                    OR ECX,ESI
004af966  89 48 04                 MOV dword ptr [EAX + 0x4],ECX
004af969  8b 08                    MOV ECX,dword ptr [EAX]
004af96b  c1 e7 1f                 SHL EDI,0x1f
004af96e  d1 e9                    SHR ECX,0x1
004af970  0b cf                    OR ECX,EDI
004af972  d1 ea                    SHR EDX,0x1
004af974  5f                       POP EDI
004af975  89 50 08                 MOV dword ptr [EAX + 0x8],EDX
004af978  89 08                    MOV dword ptr [EAX],ECX
004af97a  5e                       POP ESI
004af97b  c3                       RET
