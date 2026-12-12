; __sopen @ 0x004a6e53, 69 bytes
004a6e53  6a 14                    PUSH 0x14
004a6e55  68 a8 0a 4c 00           PUSH 0x4c0aa8
004a6e5a  e8 41 cc ff ff           CALL 0x004a3aa0
004a6e5f  83 65 e4 00              AND dword ptr [EBP + -0x1c],0x0
004a6e63  83 65 fc 00              AND dword ptr [EBP + -0x4],0x0
004a6e67  ff 75 14                 PUSH dword ptr [EBP + 0x14]
004a6e6a  ff 75 0c                 PUSH dword ptr [EBP + 0xc]
004a6e6d  ff 75 08                 PUSH dword ptr [EBP + 0x8]
004a6e70  8d 45 e0                 LEA EAX,[EBP + -0x20]
004a6e73  50                       PUSH EAX
004a6e74  8d 45 e4                 LEA EAX,[EBP + -0x1c]
004a6e77  50                       PUSH EAX
004a6e78  8b 4d 10                 MOV ECX,dword ptr [EBP + 0x10]
004a6e7b  e8 ec fc ff ff           CALL 0x004a6b6c
004a6e80  83 c4 14                 ADD ESP,0x14
004a6e83  89 45 dc                 MOV dword ptr [EBP + -0x24],EAX
004a6e86  83 4d fc ff              OR dword ptr [EBP + -0x4],0xffffffff
004a6e8a  e8 09 00 00 00           CALL 0x004a6e98
004a6e8f  8b 45 dc                 MOV EAX,dword ptr [EBP + -0x24]
004a6e92  e8 44 cc ff ff           CALL 0x004a3adb
004a6e97  c3                       RET
; COMDAT tail: 16 bytes (jump table/funclet) from original .text
; immediately after the inventory range; verified batch 17.
004a6e98  83 7d e4 00 74 09 ff 75 e0 e8 9a 54 00 00 59 c3 
