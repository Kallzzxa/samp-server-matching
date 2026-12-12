; _fseek @ 0x004a01e3, 63 bytes
004a01e3  6a 0c                    PUSH 0xc
004a01e5  68 68 04 4c 00           PUSH 0x4c0468
004a01ea  e8 b1 38 00 00           CALL 0x004a3aa0
004a01ef  ff 75 08                 PUSH dword ptr [EBP + 0x8]
004a01f2  e8 53 f2 ff ff           CALL 0x0049f44a
004a01f7  59                       POP ECX
004a01f8  83 65 fc 00              AND dword ptr [EBP + -0x4],0x0
004a01fc  ff 75 10                 PUSH dword ptr [EBP + 0x10]
004a01ff  ff 75 0c                 PUSH dword ptr [EBP + 0xc]
004a0202  ff 75 08                 PUSH dword ptr [EBP + 0x8]
004a0205  e8 4a ff ff ff           CALL 0x004a0154
004a020a  83 c4 0c                 ADD ESP,0xc
004a020d  89 45 e4                 MOV dword ptr [EBP + -0x1c],EAX
004a0210  83 4d fc ff              OR dword ptr [EBP + -0x4],0xffffffff
004a0214  e8 09 00 00 00           CALL 0x004a0222
004a0219  8b 45 e4                 MOV EAX,dword ptr [EBP + -0x1c]
004a021c  e8 ba 38 00 00           CALL 0x004a3adb
004a0221  c3                       RET
; COMDAT tail: 10 bytes (jump table / EH funclet) from original .text
; immediately after the inventory range; verified byte-identical batch 14.
004a0222  ff 75 08 e8 72 f2 ff ff 59 c3 
