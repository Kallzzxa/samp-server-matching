; doexit @ 0x004a288f, 195 bytes
004a288f  6a 08                    PUSH 0x8
004a2891  68 18 06 4c 00           PUSH 0x4c0618
004a2896  e8 05 12 00 00           CALL 0x004a3aa0
004a289b  6a 08                    PUSH 0x8
004a289d  e8 cd 11 00 00           CALL 0x004a3a6f
004a28a2  59                       POP ECX
004a28a3  33 ff                    XOR EDI,EDI
004a28a5  89 7d fc                 MOV dword ptr [EBP + -0x4],EDI
004a28a8  33 f6                    XOR ESI,ESI
004a28aa  46                       INC ESI
004a28ab  39 35 30 c2 51 00        CMP dword ptr [0x0051c230],ESI
004a28b1  75 10                    JNZ 0x004a28c3
004a28b3  ff 75 08                 PUSH dword ptr [EBP + 0x8]
004a28b6  ff 15 d0 21 4b 00        CALL dword ptr [0x004b21d0]
004a28bc  50                       PUSH EAX
004a28bd  ff 15 cc 21 4b 00        CALL dword ptr [0x004b21cc]
004a28c3  89 35 2c c2 51 00        MOV dword ptr [0x0051c22c],ESI
004a28c9  8a 45 10                 MOV AL,byte ptr [EBP + 0x10]
004a28cc  a2 28 c2 51 00           MOV [0x0051c228],AL
004a28d1  39 7d 0c                 CMP dword ptr [EBP + 0xc],EDI
004a28d4  75 37                    JNZ 0x004a290d
004a28d6  39 3d 4c ca 51 00        CMP dword ptr [0x0051ca4c],EDI
004a28dc  74 1f                    JZ 0x004a28fd
004a28de  a1 48 ca 51 00           MOV EAX,[0x0051ca48]
004a28e3  83 e8 04                 SUB EAX,0x4
004a28e6  a3 48 ca 51 00           MOV [0x0051ca48],EAX
004a28eb  3b 05 4c ca 51 00        CMP EAX,dword ptr [0x0051ca4c]
004a28f1  72 0a                    JC 0x004a28fd
004a28f3  8b 00                    MOV EAX,dword ptr [EAX]
004a28f5  3b c7                    CMP EAX,EDI
004a28f7  74 e5                    JZ 0x004a28de
004a28f9  ff d0                    CALL EAX
004a28fb  eb e1                    JMP 0x004a28de
004a28fd  68 50 a0 4c 00           PUSH 0x4ca050
004a2902  b8 40 a0 4c 00           MOV EAX,0x4ca040
004a2907  e8 01 ff ff ff           CALL 0x004a280d
004a290c  59                       POP ECX
004a290d  68 5c a0 4c 00           PUSH 0x4ca05c
004a2912  b8 54 a0 4c 00           MOV EAX,0x4ca054
004a2917  e8 f1 fe ff ff           CALL 0x004a280d
004a291c  59                       POP ECX
004a291d  83 4d fc ff              OR dword ptr [EBP + -0x4],0xffffffff
004a2921  e8 18 00 00 00           CALL 0x004a293e
004a2926  39 7d 10                 CMP dword ptr [EBP + 0x10],EDI
004a2929  75 21                    JNZ 0x004a294c
004a292b  89 35 30 c2 51 00        MOV dword ptr [0x0051c230],ESI
004a2931  ff 75 08                 PUSH dword ptr [EBP + 0x8]
004a2934  e8 92 fe ff ff           CALL 0x004a27cb
004a2939  33 ff                    XOR EDI,EDI
004a293b  33 f6                    XOR ESI,ESI
004a293d  46                       INC ESI
004a293e  39 7d 10 74 08 6a 08 e8 70 10 00 00 59 c3 ; alignment pad
004a294c  e8 8a 11 00 00           CALL 0x004a3adb
004a2951  c3                       RET
