; `eh_vector_destructor_iterator' @ 0x004a18a8, 72 bytes
004a18a8  6a 0c                    PUSH 0xc
004a18aa  68 38 05 4c 00           PUSH 0x4c0538
004a18af  e8 ec 21 00 00           CALL 0x004a3aa0
004a18b4  83 65 e4 00              AND dword ptr [EBP + -0x1c],0x0
004a18b8  8b 75 0c                 MOV ESI,dword ptr [EBP + 0xc]
004a18bb  8b c6                    MOV EAX,ESI
004a18bd  0f af 45 10              IMUL EAX,dword ptr [EBP + 0x10]
004a18c1  01 45 08                 ADD dword ptr [EBP + 0x8],EAX
004a18c4  83 65 fc 00              AND dword ptr [EBP + -0x4],0x0
004a18c8  ff 4d 10                 DEC dword ptr [EBP + 0x10]
004a18cb  78 0b                    JS 0x004a18d8
004a18cd  29 75 08                 SUB dword ptr [EBP + 0x8],ESI
004a18d0  8b 4d 08                 MOV ECX,dword ptr [EBP + 0x8]
004a18d3  ff 55 14                 CALL dword ptr [EBP + 0x14]
004a18d6  eb f0                    JMP 0x004a18c8
004a18d8  c7 45 e4 01 00 00 00     MOV dword ptr [EBP + -0x1c],0x1
004a18df  83 4d fc ff              OR dword ptr [EBP + -0x4],0xffffffff
004a18e3  e8 08 00 00 00           CALL 0x004a18f0
004a18e8  e8 ee 21 00 00           CALL 0x004a3adb
004a18ed  c2 10 00                 RET 0x10
; COMDAT tail: 24 bytes (jump table / EH funclet) from original .text
; immediately after the inventory range; verified byte-identical batch 14.
004a18f0  83 7d e4 00 75 11 ff 75 14 ff 75 10 ff 75 0c ff 
004a1900  75 08 e8 43 ff ff ff c3 
