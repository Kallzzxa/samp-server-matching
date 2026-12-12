; _puts @ 0x004a32b8, 145 bytes
004a32b8  6a 18                    PUSH 0x18
004a32ba  68 80 07 4c 00           PUSH 0x4c0780
004a32bf  e8 dc 07 00 00           CALL 0x004a3aa0
004a32c4  83 4d e0 ff              OR dword ptr [EBP + -0x20],0xffffffff
004a32c8  be 38 be 4e 00           MOV ESI,0x4ebe38
004a32cd  56                       PUSH ESI
004a32ce  6a 01                    PUSH 0x1
004a32d0  e8 a4 c1 ff ff           CALL 0x0049f479
004a32d5  59                       POP ECX
004a32d6  59                       POP ECX
004a32d7  83 65 fc 00              AND dword ptr [EBP + -0x4],0x0
004a32db  56                       PUSH ESI
004a32dc  e8 ad 0b 00 00           CALL 0x004a3e8e
004a32e1  89 45 dc                 MOV dword ptr [EBP + -0x24],EAX
004a32e4  ff 75 08                 PUSH dword ptr [EBP + 0x8]
004a32e7  e8 a4 2f 00 00           CALL 0x004a6290
004a32ec  89 45 e4                 MOV dword ptr [EBP + -0x1c],EAX
004a32ef  56                       PUSH ESI
004a32f0  50                       PUSH EAX
004a32f1  6a 01                    PUSH 0x1
004a32f3  ff 75 08                 PUSH dword ptr [EBP + 0x8]
004a32f6  e8 0f ca ff ff           CALL 0x0049fd0a
004a32fb  83 c4 18                 ADD ESP,0x18
004a32fe  89 45 d8                 MOV dword ptr [EBP + -0x28],EAX
004a3301  3b 45 e4                 CMP EAX,dword ptr [EBP + -0x1c]
004a3304  75 26                    JNZ 0x004a332c
004a3306  ff 0d 3c be 4e 00        DEC dword ptr [0x004ebe3c]
004a330c  78 10                    JS 0x004a331e
004a330e  a1 38 be 4e 00           MOV EAX,[0x004ebe38]
004a3313  c6 00 0a                 MOV byte ptr [EAX],0xa
004a3316  ff 05 38 be 4e 00        INC dword ptr [0x004ebe38]
004a331c  eb 0a                    JMP 0x004a3328
004a331e  56                       PUSH ESI
004a331f  6a 0a                    PUSH 0xa
004a3321  e8 c2 20 00 00           CALL 0x004a53e8
004a3326  59                       POP ECX
004a3327  59                       POP ECX
004a3328  83 65 e0 00              AND dword ptr [EBP + -0x20],0x0
004a332c  56                       PUSH ESI
004a332d  ff 75 dc                 PUSH dword ptr [EBP + -0x24]
004a3330  e8 e1 0b 00 00           CALL 0x004a3f16
004a3335  59                       POP ECX
004a3336  59                       POP ECX
004a3337  83 4d fc ff              OR dword ptr [EBP + -0x4],0xffffffff
004a333b  e8 0e 00 00 00           CALL 0x004a334e
004a3340  8b 45 e0                 MOV EAX,dword ptr [EBP + -0x20]
004a3343  e8 93 07 00 00           CALL 0x004a3adb
004a3348  c3                       RET
; COMDAT tail: 16 bytes (jump table / EH funclet) from original .text
; immediately after the inventory range; verified byte-identical batch 14.
004a3349  be 38 be 4e 00 56 6a 01 e8 75 c1 ff ff 59 59 c3 
