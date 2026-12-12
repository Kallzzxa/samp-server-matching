; __mbsnbicoll @ 0x004b0147, 78 bytes
004b0147  55                       PUSH EBP
004b0148  8b ec                    MOV EBP,ESP
004b014a  e8 2e 56 ff ff           CALL 0x004a577d
004b014f  8b 40 60                 MOV EAX,dword ptr [EAX + 0x60]
004b0152  3b 05 d4 c6 51 00        CMP EAX,dword ptr [0x0051c6d4]
004b0158  74 05                    JZ 0x004b015f
004b015a  e8 6d ce ff ff           CALL 0x004acfcc
004b015f  83 7d 10 00              CMP dword ptr [EBP + 0x10],0x0
004b0163  75 04                    JNZ 0x004b0169
004b0165  33 c0                    XOR EAX,EAX
004b0167  5d                       POP EBP
004b0168  c3                       RET
004b0169  ff 70 04                 PUSH dword ptr [EAX + 0x4]
004b016c  ff 75 10                 PUSH dword ptr [EBP + 0x10]
004b016f  ff 75 0c                 PUSH dword ptr [EBP + 0xc]
004b0172  ff 75 10                 PUSH dword ptr [EBP + 0x10]
004b0175  ff 75 08                 PUSH dword ptr [EBP + 0x8]
004b0178  6a 01                    PUSH 0x1
004b017a  ff 70 0c                 PUSH dword ptr [EAX + 0xc]
004b017d  e8 bf 00 00 00           CALL 0x004b0241
004b0182  83 c4 1c                 ADD ESP,0x1c
004b0185  85 c0                    TEST EAX,EAX
004b0187  75 07                    JNZ 0x004b0190
004b0189  b8 ff ff ff 7f           MOV EAX,0x7fffffff
004b018e  5d                       POP EBP
004b018f  c3                       RET
004b0190  83 c0 fe                 ADD EAX,-0x2
004b0193  5d                       POP EBP
004b0194  c3                       RET
