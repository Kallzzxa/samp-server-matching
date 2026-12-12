; __local_unwind2 @ 0x004a178a, 104 bytes
004a178a  53                       PUSH EBX
004a178b  56                       PUSH ESI
004a178c  57                       PUSH EDI
004a178d  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
004a1791  50                       PUSH EAX
004a1792  6a fe                    PUSH -0x2
004a1794  68 68 17 4a 00           PUSH 0x4a1768
004a1799  64 ff 35 00 00 00 00     PUSH dword ptr FS:[0x0]
004a17a0  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
004a17a7  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
004a17ab  8b 58 08                 MOV EBX,dword ptr [EAX + 0x8]
004a17ae  8b 70 0c                 MOV ESI,dword ptr [EAX + 0xc]
004a17b1  83 fe ff                 CMP ESI,-0x1
004a17b4  74 2e                    JZ 0x004a17e4
004a17b6  3b 74 24 24              CMP ESI,dword ptr [ESP + 0x24]
004a17ba  74 28                    JZ 0x004a17e4
004a17bc  8d 34 76                 LEA ESI,[ESI + ESI*0x2]
004a17bf  8b 0c b3                 MOV ECX,dword ptr [EBX + ESI*0x4]
004a17c2  89 4c 24 08              MOV dword ptr [ESP + 0x8],ECX
004a17c6  89 48 0c                 MOV dword ptr [EAX + 0xc],ECX
004a17c9  83 7c b3 04 00           CMP dword ptr [EBX + ESI*0x4 + 0x4],0x0
004a17ce  75 12                    JNZ 0x004a17e2
004a17d0  68 01 01 00 00           PUSH 0x101
004a17d5  8b 44 b3 08              MOV EAX,dword ptr [EBX + ESI*0x4 + 0x8]
004a17d9  e8 40 00 00 00           CALL 0x004a181e
004a17de  ff 54 b3 08              CALL dword ptr [EBX + ESI*0x4 + 0x8]
004a17e2  eb c3                    JMP 0x004a17a7
004a17e4  64 8f 05 00 00 00 00     POP dword ptr FS:[0x0]
004a17eb  83 c4 0c                 ADD ESP,0xc
004a17ee  5f                       POP EDI
004a17ef  5e                       POP ESI
004a17f0  5b                       POP EBX
004a17f1  c3                       RET
