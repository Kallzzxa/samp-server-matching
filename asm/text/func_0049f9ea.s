; _ungetc @ 0x0049f9ea, 59 bytes
0049f9ea  6a 0c                    PUSH 0xc
0049f9ec  68 c8 03 4c 00           PUSH 0x4c03c8
0049f9f1  e8 aa 40 00 00           CALL 0x004a3aa0
0049f9f6  ff 75 0c                 PUSH dword ptr [EBP + 0xc]
0049f9f9  e8 4c fa ff ff           CALL 0x0049f44a
0049f9fe  59                       POP ECX
0049f9ff  83 65 fc 00              AND dword ptr [EBP + -0x4],0x0
0049fa03  ff 75 0c                 PUSH dword ptr [EBP + 0xc]
0049fa06  ff 75 08                 PUSH dword ptr [EBP + 0x8]
0049fa09  e8 70 ff ff ff           CALL 0x0049f97e
0049fa0e  59                       POP ECX
0049fa0f  59                       POP ECX
0049fa10  89 45 e4                 MOV dword ptr [EBP + -0x1c],EAX
0049fa13  83 4d fc ff              OR dword ptr [EBP + -0x4],0xffffffff
0049fa17  e8 09 00 00 00           CALL 0x0049fa25
0049fa1c  8b 45 e4                 MOV EAX,dword ptr [EBP + -0x1c]
0049fa1f  e8 b7 40 00 00           CALL 0x004a3adb
0049fa24  c3                       RET
; COMDAT tail: 10 bytes (jump table / EH funclet) from original .text
; immediately after the inventory range; verified byte-identical batch 14.
0049fa25  ff 75 0c e8 6f fa ff ff 59 c3 
