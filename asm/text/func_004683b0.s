; FUN_004683b0 @ 0x004683b0, 23 bytes
004683b0  8b 44 24 08              MOV EAX,dword ptr [ESP + 0x8]
004683b4  8b 54 24 04              MOV EDX,dword ptr [ESP + 0x4]
004683b8  6a 00                    PUSH 0x0
004683ba  50                       PUSH EAX
004683bb  8b 01                    MOV EAX,dword ptr [ECX]
004683bd  52                       PUSH EDX
004683be  50                       PUSH EAX
004683bf  e8 ee 6d 03 00           CALL 0x0049f1b2
004683c4  c2 08 00                 RET 0x8
