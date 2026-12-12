; __handle_qnan1 @ 0x004ab775, 83 bytes
004ab775  55                       PUSH EBP
004ab776  8b ec                    MOV EBP,ESP
004ab778  83 3d a8 cb 4e 00 00     CMP dword ptr [0x004ecba8],0x0
004ab77f  75 28                    JNZ 0x004ab7a9
004ab781  ff 75 14                 PUSH dword ptr [EBP + 0x14]
004ab784  dd 45 0c                 FLD double ptr [EBP + 0xc]
004ab787  83 ec 18                 SUB ESP,0x18
004ab78a  dd 5c 24 10              FSTP double ptr [ESP + 0x10]
004ab78e  d9 ee                    FLDZ
004ab790  dd 5c 24 08              FSTP double ptr [ESP + 0x8]
004ab794  dd 45 0c                 FLD double ptr [EBP + 0xc]
004ab797  dd 1c 24                 FSTP double ptr [ESP]
004ab79a  ff 75 08                 PUSH dword ptr [EBP + 0x8]
004ab79d  6a 01                    PUSH 0x1
004ab79f  e8 33 ff ff ff           CALL 0x004ab6d7
004ab7a4  83 c4 24                 ADD ESP,0x24
004ab7a7  5d                       POP EBP
004ab7a8  c3                       RET
004ab7a9  e8 ed a7 ff ff           CALL 0x004a5f9b
004ab7ae  68 ff ff 00 00           PUSH 0xffff
004ab7b3  ff 75 14                 PUSH dword ptr [EBP + 0x14]
004ab7b6  c7 00 21 00 00 00        MOV dword ptr [EAX],0x21
004ab7bc  e8 d6 00 00 00           CALL 0x004ab897
004ab7c1  dd 45 0c                 FLD double ptr [EBP + 0xc]
004ab7c4  59                       POP ECX
004ab7c5  59                       POP ECX
004ab7c6  5d                       POP EBP
004ab7c7  c3                       RET
