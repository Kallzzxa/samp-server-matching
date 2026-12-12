; __ftelli64 @ 0x004a5dec, 61 bytes
004a5dec  6a 10                    PUSH 0x10
004a5dee  68 50 0a 4c 00           PUSH 0x4c0a50
004a5df3  e8 a8 dc ff ff           CALL 0x004a3aa0
004a5df8  ff 75 08                 PUSH dword ptr [EBP + 0x8]
004a5dfb  e8 4a 96 ff ff           CALL 0x0049f44a
004a5e00  59                       POP ECX
004a5e01  83 65 fc 00              AND dword ptr [EBP + -0x4],0x0
004a5e05  ff 75 08                 PUSH dword ptr [EBP + 0x8]
004a5e08  e8 4a fe ff ff           CALL 0x004a5c57
004a5e0d  59                       POP ECX
004a5e0e  89 45 e0                 MOV dword ptr [EBP + -0x20],EAX
004a5e11  89 55 e4                 MOV dword ptr [EBP + -0x1c],EDX
004a5e14  83 4d fc ff              OR dword ptr [EBP + -0x4],0xffffffff
004a5e18  e8 0c 00 00 00           CALL 0x004a5e29
004a5e1d  8b 45 e0                 MOV EAX,dword ptr [EBP + -0x20]
004a5e20  8b 55 e4                 MOV EDX,dword ptr [EBP + -0x1c]
004a5e23  e8 b3 dc ff ff           CALL 0x004a3adb
004a5e28  c3                       RET
; COMDAT tail: 10 bytes (jump table / EH funclet) from original .text
; immediately after the inventory range; verified byte-identical batch 14.
004a5e29  ff 75 08 e8 6b 96 ff ff 59 c3 
