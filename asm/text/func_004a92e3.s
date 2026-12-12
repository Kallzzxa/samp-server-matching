; ___tzset @ 0x004a92e3, 67 bytes
004a92e3  6a 08                    PUSH 0x8
004a92e5  68 a8 45 4c 00           PUSH 0x4c45a8
004a92ea  e8 b1 a7 ff ff           CALL 0x004a3aa0
004a92ef  33 f6                    XOR ESI,ESI
004a92f1  39 35 7c c4 51 00        CMP dword ptr [0x0051c47c],ESI
004a92f7  75 27                    JNZ 0x004a9320
004a92f9  6a 06                    PUSH 0x6
004a92fb  e8 6f a7 ff ff           CALL 0x004a3a6f
004a9300  59                       POP ECX
004a9301  89 75 fc                 MOV dword ptr [EBP + -0x4],ESI
004a9304  39 35 7c c4 51 00        CMP dword ptr [0x0051c47c],ESI
004a930a  75 0b                    JNZ 0x004a9317
004a930c  e8 eb f9 ff ff           CALL 0x004a8cfc
004a9311  ff 05 7c c4 51 00        INC dword ptr [0x0051c47c]
004a9317  83 4d fc ff              OR dword ptr [EBP + -0x4],0xffffffff
004a931b  e8 06 00 00 00           CALL 0x004a9326
004a9320  e8 b6 a7 ff ff           CALL 0x004a3adb
004a9325  c3                       RET
; COMDAT tail: 9 bytes (jump table / EH funclet) from original .text
; immediately after the inventory range; verified byte-identical batch 14.
004a9326  6a 06 e8 8d a6 ff ff 59 c3 
