; FUN_004b0c10 @ 0x004b0c10, 31 bytes
004b0c10  6a ff                    PUSH -0x1
004b0c12  50                       PUSH EAX
004b0c13  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
004b0c19  50                       PUSH EAX
004b0c1a  8b 44 24 0c              MOV EAX,dword ptr [ESP + 0xc]
004b0c1e  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
004b0c25  89 6c 24 0c              MOV dword ptr [ESP + 0xc],EBP
004b0c29  8d 6c 24 0c              LEA EBP,[ESP + 0xc]
004b0c2d  50                       PUSH EAX
004b0c2e  c3                       RET
