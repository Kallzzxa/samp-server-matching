; FUN_004522a0 @ 0x004522a0, 89 bytes
004522a0  33 c0                    XOR EAX,EAX
004522a2  8d 91 84 00 00 00        LEA EDX,[ECX + 0x84]
004522a8  89 02                    MOV dword ptr [EDX],EAX
004522aa  89 42 04                 MOV dword ptr [EDX + 0x4],EAX
004522ad  89 42 08                 MOV dword ptr [EDX + 0x8],EAX
004522b0  89 42 0c                 MOV dword ptr [EDX + 0xc],EAX
004522b3  89 42 10                 MOV dword ptr [EDX + 0x10],EAX
004522b6  89 42 14                 MOV dword ptr [EDX + 0x14],EAX
004522b9  89 42 18                 MOV dword ptr [EDX + 0x18],EAX
004522bc  89 42 1c                 MOV dword ptr [EDX + 0x1c],EAX
004522bf  8d 91 c4 00 00 00        LEA EDX,[ECX + 0xc4]
004522c5  89 02                    MOV dword ptr [EDX],EAX
004522c7  89 42 04                 MOV dword ptr [EDX + 0x4],EAX
004522ca  89 42 08                 MOV dword ptr [EDX + 0x8],EAX
004522cd  89 42 0c                 MOV dword ptr [EDX + 0xc],EAX
004522d0  8d 91 f4 00 00 00        LEA EDX,[ECX + 0xf4]
004522d6  89 02                    MOV dword ptr [EDX],EAX
004522d8  89 42 04                 MOV dword ptr [EDX + 0x4],EAX
004522db  89 42 08                 MOV dword ptr [EDX + 0x8],EAX
004522de  89 42 0c                 MOV dword ptr [EDX + 0xc],EAX
004522e1  8d 91 24 01 00 00        LEA EDX,[ECX + 0x124]
004522e7  89 02                    MOV dword ptr [EDX],EAX
004522e9  89 42 04                 MOV dword ptr [EDX + 0x4],EAX
004522ec  89 42 08                 MOV dword ptr [EDX + 0x8],EAX
004522ef  89 42 0c                 MOV dword ptr [EDX + 0xc],EAX
004522f2  88 81 80 00 00 00        MOV byte ptr [ECX + 0x80],AL
004522f8  c3                       RET
