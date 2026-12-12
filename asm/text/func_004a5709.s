; ___updatetlocinfo @ 0x004a5709, 50 bytes
004a5709  6a 0c                    PUSH 0xc
004a570b  68 d8 09 4c 00           PUSH 0x4c09d8
004a5710  e8 8b e3 ff ff           CALL 0x004a3aa0
004a5715  6a 0c                    PUSH 0xc
004a5717  e8 53 e3 ff ff           CALL 0x004a3a6f
004a571c  59                       POP ECX
004a571d  83 65 fc 00              AND dword ptr [EBP + -0x4],0x0
004a5721  e8 22 ff ff ff           CALL 0x004a5648
004a5726  89 45 e4                 MOV dword ptr [EBP + -0x1c],EAX
004a5729  83 4d fc ff              OR dword ptr [EBP + -0x4],0xffffffff
004a572d  e8 09 00 00 00           CALL 0x004a573b
004a5732  8b 45 e4                 MOV EAX,dword ptr [EBP + -0x1c]
004a5735  e8 a1 e3 ff ff           CALL 0x004a3adb
004a573a  c3                       RET
; COMDAT tail: 9 bytes (jump table / EH funclet) from original .text
; immediately after the inventory range; verified byte-identical batch 14.
004a573b  6a 0c e8 78 e2 ff ff 59 c3 
