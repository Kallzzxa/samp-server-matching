; FID_conflict:_getc @ 0x0049fa47, 69 bytes
0049fa47  6a 0c                    PUSH 0xc
0049fa49  68 d8 03 4c 00           PUSH 0x4c03d8
0049fa4e  e8 4d 40 00 00           CALL 0x004a3aa0
0049fa53  8b 75 08                 MOV ESI,dword ptr [EBP + 0x8]
0049fa56  56                       PUSH ESI
0049fa57  e8 ee f9 ff ff           CALL 0x0049f44a
0049fa5c  59                       POP ECX
0049fa5d  83 65 fc 00              AND dword ptr [EBP + -0x4],0x0
0049fa61  ff 4e 04                 DEC dword ptr [ESI + 0x4]
0049fa64  78 0a                    JS 0x0049fa70
0049fa66  8b 0e                    MOV ECX,dword ptr [ESI]
0049fa68  0f b6 01                 MOVZX EAX,byte ptr [ECX]
0049fa6b  41                       INC ECX
0049fa6c  89 0e                    MOV dword ptr [ESI],ECX
0049fa6e  eb 07                    JMP 0x0049fa77
0049fa70  56                       PUSH ESI
0049fa71  e8 00 61 00 00           CALL 0x004a5b76
0049fa76  59                       POP ECX
0049fa77  89 45 e4                 MOV dword ptr [EBP + -0x1c],EAX
0049fa7a  83 4d fc ff              OR dword ptr [EBP + -0x4],0xffffffff
0049fa7e  e8 0c 00 00 00           CALL 0x0049fa8f
0049fa83  8b 45 e4                 MOV EAX,dword ptr [EBP + -0x1c]
0049fa86  e8 50 40 00 00           CALL 0x004a3adb
0049fa8b  c3                       RET
; COMDAT tail: 11 bytes (EH funclet) from original .text immediately
; after the inventory range; verified batch 17 round 2.
0049fa8c  8b 75 08 56 e8 07 fa ff ff 59 c3 
