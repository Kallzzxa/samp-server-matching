; Unwind@004b1cd6 @ 0x004b1cd6, 34 bytes
004b1cd6  8b 85 d0 f8 ff ff        MOV EAX,dword ptr [EBP + 0xfffff8d0]
004b1cdc  83 e0 01                 AND EAX,0x1
004b1cdf  0f 84 12 00 00 00        JZ 0x004b1cf7
004b1ce5  83 a5 d0 f8 ff ff fe     AND dword ptr [EBP + 0xfffff8d0],0xfffffffe
004b1cec  8d 8d dc f8 ff ff        LEA ECX,[EBP + 0xfffff8dc]
004b1cf2  e9 49 ea fd ff           JMP 0x00490740
004b1cf7  c3                       RET
