; __freefls@4 @ 0x004a57ee, 301 bytes
004a57ee  6a 10                    PUSH 0x10
004a57f0  68 e8 09 4c 00           PUSH 0x4c09e8
004a57f5  e8 a6 e2 ff ff           CALL 0x004a3aa0
004a57fa  8b 75 08                 MOV ESI,dword ptr [EBP + 0x8]
004a57fd  33 ff                    XOR EDI,EDI
004a57ff  3b f7                    CMP ESI,EDI
004a5801  0f 84 0c 01 00 00        JZ 0x004a5913
004a5807  8b 46 24                 MOV EAX,dword ptr [ESI + 0x24]
004a580a  3b c7                    CMP EAX,EDI
004a580c  74 07                    JZ 0x004a5815
004a580e  50                       PUSH EAX
004a580f  e8 52 9e ff ff           CALL 0x0049f666
004a5814  59                       POP ECX
004a5815  8b 46 2c                 MOV EAX,dword ptr [ESI + 0x2c]
004a5818  3b c7                    CMP EAX,EDI
004a581a  74 07                    JZ 0x004a5823
004a581c  50                       PUSH EAX
004a581d  e8 44 9e ff ff           CALL 0x0049f666
004a5822  59                       POP ECX
004a5823  8b 46 34                 MOV EAX,dword ptr [ESI + 0x34]
004a5826  3b c7                    CMP EAX,EDI
004a5828  74 07                    JZ 0x004a5831
004a582a  50                       PUSH EAX
004a582b  e8 36 9e ff ff           CALL 0x0049f666
004a5830  59                       POP ECX
004a5831  8b 46 3c                 MOV EAX,dword ptr [ESI + 0x3c]
004a5834  3b c7                    CMP EAX,EDI
004a5836  74 07                    JZ 0x004a583f
004a5838  50                       PUSH EAX
004a5839  e8 28 9e ff ff           CALL 0x0049f666
004a583e  59                       POP ECX
004a583f  8b 46 44                 MOV EAX,dword ptr [ESI + 0x44]
004a5842  3b c7                    CMP EAX,EDI
004a5844  74 07                    JZ 0x004a584d
004a5846  50                       PUSH EAX
004a5847  e8 1a 9e ff ff           CALL 0x0049f666
004a584c  59                       POP ECX
004a584d  8b 46 48                 MOV EAX,dword ptr [ESI + 0x48]
004a5850  3b c7                    CMP EAX,EDI
004a5852  74 07                    JZ 0x004a585b
004a5854  50                       PUSH EAX
004a5855  e8 0c 9e ff ff           CALL 0x0049f666
004a585a  59                       POP ECX
004a585b  8b 46 54                 MOV EAX,dword ptr [ESI + 0x54]
004a585e  3d c0 c7 4e 00           CMP EAX,0x4ec7c0
004a5863  74 07                    JZ 0x004a586c
004a5865  50                       PUSH EAX
004a5866  e8 fb 9d ff ff           CALL 0x0049f666
004a586b  59                       POP ECX
004a586c  6a 0d                    PUSH 0xd
004a586e  e8 fc e1 ff ff           CALL 0x004a3a6f
004a5873  59                       POP ECX
004a5874  89 7d fc                 MOV dword ptr [EBP + -0x4],EDI
004a5877  8b 46 60                 MOV EAX,dword ptr [ESI + 0x60]
004a587a  89 45 e4                 MOV dword ptr [EBP + -0x1c],EAX
004a587d  3b c7                    CMP EAX,EDI
004a587f  74 13                    JZ 0x004a5894
004a5881  ff 08                    DEC dword ptr [EAX]
004a5883  75 0f                    JNZ 0x004a5894
004a5885  3b 05 d4 c6 51 00        CMP EAX,dword ptr [0x0051c6d4]
004a588b  74 07                    JZ 0x004a5894
004a588d  50                       PUSH EAX
004a588e  e8 d3 9d ff ff           CALL 0x0049f666
004a5893  59                       POP ECX
004a5894  83 4d fc ff              OR dword ptr [EBP + -0x4],0xffffffff
004a5898  e8 83 00 00 00           CALL 0x004a5920
004a589d  6a 0c                    PUSH 0xc
004a589f  e8 cb e1 ff ff           CALL 0x004a3a6f
004a58a4  59                       POP ECX
004a58a5  c7 45 fc 01 00 00 00     MOV dword ptr [EBP + -0x4],0x1
004a58ac  8b 46 64                 MOV EAX,dword ptr [ESI + 0x64]
004a58af  89 45 e0                 MOV dword ptr [EBP + -0x20],EAX
004a58b2  3b c7                    CMP EAX,EDI
004a58b4  74 4d                    JZ 0x004a5903
004a58b6  ff 08                    DEC dword ptr [EAX]
004a58b8  39 78 2c                 CMP dword ptr [EAX + 0x2c],EDI
004a58bb  74 05                    JZ 0x004a58c2
004a58bd  8b 48 2c                 MOV ECX,dword ptr [EAX + 0x2c]
004a58c0  ff 09                    DEC dword ptr [ECX]
004a58c2  39 78 34                 CMP dword ptr [EAX + 0x34],EDI
004a58c5  74 05                    JZ 0x004a58cc
004a58c7  8b 48 34                 MOV ECX,dword ptr [EAX + 0x34]
004a58ca  ff 09                    DEC dword ptr [ECX]
004a58cc  39 78 30                 CMP dword ptr [EAX + 0x30],EDI
004a58cf  74 05                    JZ 0x004a58d6
004a58d1  8b 48 30                 MOV ECX,dword ptr [EAX + 0x30]
004a58d4  ff 09                    DEC dword ptr [ECX]
004a58d6  39 78 40                 CMP dword ptr [EAX + 0x40],EDI
004a58d9  74 05                    JZ 0x004a58e0
004a58db  8b 48 40                 MOV ECX,dword ptr [EAX + 0x40]
004a58de  ff 09                    DEC dword ptr [ECX]
004a58e0  8b 48 4c                 MOV ECX,dword ptr [EAX + 0x4c]
004a58e3  ff 89 b4 00 00 00        DEC dword ptr [ECX + 0xb4]
004a58e9  3b 05 9c c3 4e 00        CMP EAX,dword ptr [0x004ec39c]
004a58ef  74 12                    JZ 0x004a5903
004a58f1  3d 48 c3 4e 00           CMP EAX,0x4ec348
004a58f6  74 0b                    JZ 0x004a5903
004a58f8  39 38                    CMP dword ptr [EAX],EDI
004a58fa  75 07                    JNZ 0x004a5903
004a58fc  50                       PUSH EAX
004a58fd  e8 76 fc ff ff           CALL 0x004a5578
004a5902  59                       POP ECX
004a5903  83 4d fc ff              OR dword ptr [EBP + -0x4],0xffffffff
004a5907  e8 20 00 00 00           CALL 0x004a592c
004a590c  56                       PUSH ESI
004a590d  e8 54 9d ff ff           CALL 0x0049f666
004a5912  59                       POP ECX
004a5913  e8 c3 e1 ff ff           CALL 0x004a3adb
004a5918  c2 04 00                 RET 0x4
; COMDAT tail: 26 bytes (jump table / EH funclet) from original .text
; immediately after the inventory range; verified byte-identical batch 14.
004a591b  33 ff 8b 75 08 6a 0d e8 93 e0 ff ff 59 c3 8b 75 
004a592b  08 6a 0c e8 87 e0 ff ff 59 c3 
