; ~type_info @ 0x004a245a, 61 bytes
004a245a  6a 08                    PUSH 0x8
004a245c  68 e0 05 4c 00           PUSH 0x4c05e0
004a2461  e8 3a 16 00 00           CALL 0x004a3aa0
004a2466  8b f1                    MOV ESI,ECX
004a2468  c7 06 d8 05 4c 00        MOV dword ptr [ESI],0x4c05d8
004a246e  6a 0e                    PUSH 0xe
004a2470  e8 fa 15 00 00           CALL 0x004a3a6f
004a2475  59                       POP ECX
004a2476  83 65 fc 00              AND dword ptr [EBP + -0x4],0x0
004a247a  8b 76 04                 MOV ESI,dword ptr [ESI + 0x4]
004a247d  85 f6                    TEST ESI,ESI
004a247f  74 07                    JZ 0x004a2488
004a2481  56                       PUSH ESI
004a2482  e8 df d1 ff ff           CALL 0x0049f666
004a2487  59                       POP ECX
004a2488  83 4d fc ff              OR dword ptr [EBP + -0x4],0xffffffff
004a248c  e8 06 00 00 00           CALL 0x004a2497
004a2491  e8 45 16 00 00           CALL 0x004a3adb
004a2496  c3                       RET
; COMDAT tail: 9 bytes (jump table / EH funclet) from original .text
; immediately after the inventory range; verified byte-identical batch 14.
004a2497  6a 0e e8 1c 15 00 00 59 c3 
