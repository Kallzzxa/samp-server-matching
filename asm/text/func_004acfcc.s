; ___updatetmbcinfo @ 0x004acfcc, 99 bytes
004acfcc  6a 10                    PUSH 0x10
004acfce  68 88 50 4c 00           PUSH 0x4c5088
004acfd3  e8 c8 6a ff ff           CALL 0x004a3aa0
004acfd8  6a 0d                    PUSH 0xd
004acfda  e8 90 6a ff ff           CALL 0x004a3a6f
004acfdf  59                       POP ECX
004acfe0  83 65 fc 00              AND dword ptr [EBP + -0x4],0x0
004acfe4  e8 94 87 ff ff           CALL 0x004a577d
004acfe9  8b f8                    MOV EDI,EAX
004acfeb  89 7d e0                 MOV dword ptr [EBP + -0x20],EDI
004acfee  8b 77 60                 MOV ESI,dword ptr [EDI + 0x60]
004acff1  89 75 e4                 MOV dword ptr [EBP + -0x1c],ESI
004acff4  3b 35 d4 c6 51 00        CMP ESI,dword ptr [0x0051c6d4]
004acffa  74 22                    JZ 0x004ad01e
004acffc  85 f6                    TEST ESI,ESI
004acffe  74 0b                    JZ 0x004ad00b
004ad000  ff 0e                    DEC dword ptr [ESI]
004ad002  75 07                    JNZ 0x004ad00b
004ad004  56                       PUSH ESI
004ad005  e8 5c 26 ff ff           CALL 0x0049f666
004ad00a  59                       POP ECX
004ad00b  a1 d4 c6 51 00           MOV EAX,[0x0051c6d4]
004ad010  89 47 60                 MOV dword ptr [EDI + 0x60],EAX
004ad013  8b 35 d4 c6 51 00        MOV ESI,dword ptr [0x0051c6d4]
004ad019  89 75 e4                 MOV dword ptr [EBP + -0x1c],ESI
004ad01c  ff 06                    INC dword ptr [ESI]
004ad01e  83 4d fc ff              OR dword ptr [EBP + -0x4],0xffffffff
004ad022  e8 0b 00 00 00           CALL 0x004ad032
004ad027  8b c6                    MOV EAX,ESI
004ad029  e8 ad 6a ff ff           CALL 0x004a3adb
004ad02e  c3                       RET
