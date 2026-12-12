; ___crtInitCritSecAndSpinCount @ 0x004ac4ee, 103 bytes
004ac4ee  6a 10                    PUSH 0x10
004ac4f0  68 68 50 4c 00           PUSH 0x4c5068
004ac4f5  e8 a6 75 ff ff           CALL 0x004a3aa0
004ac4fa  a1 bc c5 51 00           MOV EAX,[0x0051c5bc]
004ac4ff  85 c0                    TEST EAX,EAX
004ac501  75 37                    JNZ 0x004ac53a
004ac503  83 3d f0 c1 51 00 01     CMP dword ptr [0x0051c1f0],0x1
004ac50a  74 24                    JZ 0x004ac530
004ac50c  68 2c 0a 4c 00           PUSH 0x4c0a2c
004ac511  ff 15 c8 21 4b 00        CALL dword ptr [0x004b21c8]
004ac517  85 c0                    TEST EAX,EAX
004ac519  74 15                    JZ 0x004ac530
004ac51b  68 40 50 4c 00           PUSH 0x4c5040
004ac520  50                       PUSH EAX
004ac521  ff 15 ac 20 4b 00        CALL dword ptr [0x004b20ac]
004ac527  a3 bc c5 51 00           MOV [0x0051c5bc],EAX
004ac52c  85 c0                    TEST EAX,EAX
004ac52e  75 0a                    JNZ 0x004ac53a
004ac530  b8 de c4 4a 00           MOV EAX,0x4ac4de
004ac535  a3 bc c5 51 00           MOV [0x0051c5bc],EAX
004ac53a  83 65 fc 00              AND dword ptr [EBP + -0x4],0x0
004ac53e  ff 75 0c                 PUSH dword ptr [EBP + 0xc]
004ac541  ff 75 08                 PUSH dword ptr [EBP + 0x8]
004ac544  ff d0                    CALL EAX
004ac546  89 45 e0                 MOV dword ptr [EBP + -0x20],EAX
004ac549  eb 24                    JMP 0x004ac56f
004ac56f  83 4d fc ff              OR dword ptr [EBP + -0x4],0xffffffff
004ac573  e8 63 75 ff ff           CALL 0x004a3adb
004ac578  c3                       RET
