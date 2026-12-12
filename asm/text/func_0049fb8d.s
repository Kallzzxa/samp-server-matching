; __fsopen @ 0x0049fb8d, 82 bytes
0049fb8d  6a 10                    PUSH 0x10
0049fb8f  68 08 04 4c 00           PUSH 0x4c0408
0049fb94  e8 07 3f 00 00           CALL 0x004a3aa0
0049fb99  e8 82 64 00 00           CALL 0x004a6020
0049fb9e  89 45 e4                 MOV dword ptr [EBP + -0x1c],EAX
0049fba1  85 c0                    TEST EAX,EAX
0049fba3  75 0f                    JNZ 0x0049fbb4
0049fba5  e8 f1 63 00 00           CALL 0x004a5f9b
0049fbaa  c7 00 18 00 00 00        MOV dword ptr [EAX],0x18
0049fbb0  33 c0                    XOR EAX,EAX
0049fbb2  eb 25                    JMP 0x0049fbd9
0049fbb4  83 65 fc 00              AND dword ptr [EBP + -0x4],0x0
0049fbb8  50                       PUSH EAX
0049fbb9  ff 75 10                 PUSH dword ptr [EBP + 0x10]
0049fbbc  ff 75 0c                 PUSH dword ptr [EBP + 0xc]
0049fbbf  ff 75 08                 PUSH dword ptr [EBP + 0x8]
0049fbc2  e8 6c 62 00 00           CALL 0x004a5e33
0049fbc7  83 c4 10                 ADD ESP,0x10
0049fbca  89 45 e0                 MOV dword ptr [EBP + -0x20],EAX
0049fbcd  83 4d fc ff              OR dword ptr [EBP + -0x4],0xffffffff
0049fbd1  e8 09 00 00 00           CALL 0x0049fbdf
0049fbd6  8b 45 e0                 MOV EAX,dword ptr [EBP + -0x20]
0049fbd9  e8 fd 3e 00 00           CALL 0x004a3adb
0049fbde  c3                       RET
; COMDAT tail: 10 bytes (jump table / EH funclet) from original .text
; immediately after the inventory range; verified byte-identical batch 14.
0049fbdf  ff 75 e4 e8 b5 f8 ff ff 59 c3 
