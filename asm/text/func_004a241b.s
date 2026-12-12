; ~exception @ 0x004a241b, 22 bytes
004a241b  83 79 08 00              CMP dword ptr [ECX + 0x8],0x0
004a241f  c7 01 b8 05 4c 00        MOV dword ptr [ECX],0x4c05b8
004a2425  74 09                    JZ 0x004a2430
004a2427  ff 71 04                 PUSH dword ptr [ECX + 0x4]
004a242a  e8 37 d2 ff ff           CALL 0x0049f666
004a242f  59                       POP ECX
004a2430  c3                       RET
