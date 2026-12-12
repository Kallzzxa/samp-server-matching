; FUN_004a013e @ 0x004a013e, 22 bytes
004a013e  83 7d e0 00              CMP dword ptr [EBP + -0x20],0x0
004a0142  74 07                    JZ 0x004a014b
004a0144  56                       PUSH ESI
004a0145  e8 52 f3 ff ff           CALL 0x0049f49c
004a014a  59                       POP ECX
004a014b  6a 02                    PUSH 0x2
004a014d  e8 68 38 00 00           CALL 0x004a39ba
004a0152  59                       POP ECX
004a0153  c3                       RET
