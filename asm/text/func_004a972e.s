; AdjustPointer @ 0x004a972e, 31 bytes
004a972e  56                       PUSH ESI
004a972f  8b f0                    MOV ESI,EAX
004a9731  8b 01                    MOV EAX,dword ptr [ECX]
004a9733  03 c6                    ADD EAX,ESI
004a9735  83 79 04 00              CMP dword ptr [ECX + 0x4],0x0
004a9739  7c 10                    JL 0x004a974b
004a973b  8b 51 04                 MOV EDX,dword ptr [ECX + 0x4]
004a973e  8b 49 08                 MOV ECX,dword ptr [ECX + 0x8]
004a9741  8b 34 32                 MOV ESI,dword ptr [EDX + ESI*0x1]
004a9744  8b 0c 0e                 MOV ECX,dword ptr [ESI + ECX*0x1]
004a9747  03 ca                    ADD ECX,EDX
004a9749  03 c1                    ADD EAX,ECX
004a974b  5e                       POP ESI
004a974c  c3                       RET
