; __SEH_epilog @ 0x004a3adb, 17 bytes
004a3adb  8b 4d f0                 MOV ECX,dword ptr [EBP + -0x10]
004a3ade  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
004a3ae5  59                       POP ECX
004a3ae6  5f                       POP EDI
004a3ae7  5e                       POP ESI
004a3ae8  5b                       POP EBX
004a3ae9  c9                       LEAVE
004a3aea  51                       PUSH ECX
004a3aeb  c3                       RET
