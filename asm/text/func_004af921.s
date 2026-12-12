; ___shl_12 @ 0x004af921, 46 bytes
004af921  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
004af925  56                       PUSH ESI
004af926  8b 30                    MOV ESI,dword ptr [EAX]
004af928  8b ce                    MOV ECX,ESI
004af92a  03 f6                    ADD ESI,ESI
004af92c  57                       PUSH EDI
004af92d  8b 78 04                 MOV EDI,dword ptr [EAX + 0x4]
004af930  c1 e9 1f                 SHR ECX,0x1f
004af933  89 30                    MOV dword ptr [EAX],ESI
004af935  8d 34 3f                 LEA ESI,[EDI + EDI*0x1]
004af938  0b f1                    OR ESI,ECX
004af93a  8b 48 08                 MOV ECX,dword ptr [EAX + 0x8]
004af93d  8b d7                    MOV EDX,EDI
004af93f  c1 ea 1f                 SHR EDX,0x1f
004af942  d1 e1                    SHL ECX,0x1
004af944  0b ca                    OR ECX,EDX
004af946  5f                       POP EDI
004af947  89 70 04                 MOV dword ptr [EAX + 0x4],ESI
004af94a  89 48 08                 MOV dword ptr [EAX + 0x8],ECX
004af94d  5e                       POP ESI
004af94e  c3                       RET
