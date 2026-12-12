; ___DestructExceptionObject @ 0x004a96e9, 52 bytes
004a96e9  6a 08                    PUSH 0x8
004a96eb  68 e0 45 4c 00           PUSH 0x4c45e0
004a96f0  e8 ab a3 ff ff           CALL 0x004a3aa0
004a96f5  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
004a96f8  85 c0                    TEST EAX,EAX
004a96fa  74 1b                    JZ 0x004a9717
004a96fc  8b 48 1c                 MOV ECX,dword ptr [EAX + 0x1c]
004a96ff  8b 49 04                 MOV ECX,dword ptr [ECX + 0x4]
004a9702  85 c9                    TEST ECX,ECX
004a9704  74 11                    JZ 0x004a9717
004a9706  83 65 fc 00              AND dword ptr [EBP + -0x4],0x0
004a970a  51                       PUSH ECX
004a970b  ff 70 18                 PUSH dword ptr [EAX + 0x18]
004a970e  e8 8a 7c ff ff           CALL 0x004a139d
004a9713  83 4d fc ff              OR dword ptr [EBP + -0x4],0xffffffff
004a9717  e8 bf a3 ff ff           CALL 0x004a3adb
004a971c  c3                       RET
; COMDAT tail: 17 bytes (SEH funclet) from original .text
; immediately after the inventory range; verified byte-identical batch 15.
004a971d  33 c0 38 45 0c 0f 95 c0 c3 8b 65 e8 e9 2a 07 00 
004a972d  00 
