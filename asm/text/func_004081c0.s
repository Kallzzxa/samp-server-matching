; FUN_004081c0 @ 0x004081c0, 34 bytes
004081c0  89 48 04                 MOV dword ptr [EAX + 0x4],ECX
004081c3  89 48 08                 MOV dword ptr [EAX + 0x8],ECX
004081c6  33 c9                    XOR ECX,ECX
004081c8  89 50 10                 MOV dword ptr [EAX + 0x10],EDX
004081cb  8b 54 24 04              MOV EDX,dword ptr [ESP + 0x4]
004081cf  89 08                    MOV dword ptr [EAX],ECX
004081d1  89 48 0c                 MOV dword ptr [EAX + 0xc],ECX
004081d4  89 50 14                 MOV dword ptr [EAX + 0x14],EDX
004081d7  c6 40 19 01              MOV byte ptr [EAX + 0x19],0x1
004081db  88 48 1a                 MOV byte ptr [EAX + 0x1a],CL
004081de  88 48 18                 MOV byte ptr [EAX + 0x18],CL
004081e1  c3                       RET
