; __getch @ 0x004b0ab8, 50 bytes
004b0ab8  6a 0c                    PUSH 0xc
004b0aba  68 d8 56 4c 00           PUSH 0x4c56d8
004b0abf  e8 dc 2f ff ff           CALL 0x004a3aa0
004b0ac4  6a 03                    PUSH 0x3
004b0ac6  e8 a4 2f ff ff           CALL 0x004a3a6f
004b0acb  59                       POP ECX
004b0acc  83 65 fc 00              AND dword ptr [EBP + -0x4],0x0
004b0ad0  e8 22 ff ff ff           CALL 0x004b09f7
004b0ad5  89 45 e4                 MOV dword ptr [EBP + -0x1c],EAX
004b0ad8  83 4d fc ff              OR dword ptr [EBP + -0x4],0xffffffff
004b0adc  e8 09 00 00 00           CALL 0x004b0aea
004b0ae1  8b 45 e4                 MOV EAX,dword ptr [EBP + -0x1c]
004b0ae4  e8 f2 2f ff ff           CALL 0x004a3adb
004b0ae9  c3                       RET
; COMDAT tail: 9 bytes (jump table / EH funclet) from original .text
; immediately after the inventory range; verified byte-identical batch 14.
004b0aea  6a 03 e8 c9 2e ff ff 59 c3 
