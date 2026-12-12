; ___InternalCxxFrameHandler @ 0x004a9db6, 162 bytes
004a9db6  55                       PUSH EBP
004a9db7  8b ec                    MOV EBP,ESP
004a9db9  56                       PUSH ESI
004a9dba  8b 75 18                 MOV ESI,dword ptr [EBP + 0x18]
004a9dbd  8b 06                    MOV EAX,dword ptr [ESI]
004a9dbf  57                       PUSH EDI
004a9dc0  25 ff ff ff 1f           AND EAX,0x1fffffff
004a9dc5  bf 20 05 93 19           MOV EDI,0x19930520
004a9dca  3b c7                    CMP EAX,EDI
004a9dcc  74 05                    JZ 0x004a9dd3
004a9dce  e8 ba 00 00 00           CALL 0x004a9e8d
004a9dd3  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
004a9dd6  f6 40 04 66              TEST byte ptr [EAX + 0x4],0x66
004a9dda  74 1f                    JZ 0x004a9dfb
004a9ddc  83 7e 04 00              CMP dword ptr [ESI + 0x4],0x0
004a9de0  74 6f                    JZ 0x004a9e51
004a9de2  83 7d 1c 00              CMP dword ptr [EBP + 0x1c],0x0
004a9de6  75 69                    JNZ 0x004a9e51
004a9de8  6a ff                    PUSH -0x1
004a9dea  56                       PUSH ESI
004a9deb  ff 75 14                 PUSH dword ptr [EBP + 0x14]
004a9dee  ff 75 0c                 PUSH dword ptr [EBP + 0xc]
004a9df1  e8 25 f8 ff ff           CALL 0x004a961b
004a9df6  83 c4 10                 ADD ESP,0x10
004a9df9  eb 56                    JMP 0x004a9e51
004a9dfb  83 7e 0c 00              CMP dword ptr [ESI + 0xc],0x0
004a9dff  74 50                    JZ 0x004a9e51
004a9e01  81 38 63 73 6d e0        CMP dword ptr [EAX],0xe06d7363
004a9e07  75 2c                    JNZ 0x004a9e35
004a9e09  39 78 14                 CMP dword ptr [EAX + 0x14],EDI
004a9e0c  76 27                    JBE 0x004a9e35
004a9e0e  8b 48 1c                 MOV ECX,dword ptr [EAX + 0x1c]
004a9e11  8b 49 08                 MOV ECX,dword ptr [ECX + 0x8]
004a9e14  85 c9                    TEST ECX,ECX
004a9e16  74 1d                    JZ 0x004a9e35
004a9e18  0f b6 55 24              MOVZX EDX,byte ptr [EBP + 0x24]
004a9e1c  52                       PUSH EDX
004a9e1d  ff 75 20                 PUSH dword ptr [EBP + 0x20]
004a9e20  ff 75 1c                 PUSH dword ptr [EBP + 0x1c]
004a9e23  56                       PUSH ESI
004a9e24  ff 75 14                 PUSH dword ptr [EBP + 0x14]
004a9e27  ff 75 10                 PUSH dword ptr [EBP + 0x10]
004a9e2a  ff 75 0c                 PUSH dword ptr [EBP + 0xc]
004a9e2d  50                       PUSH EAX
004a9e2e  ff d1                    CALL ECX
004a9e30  83 c4 20                 ADD ESP,0x20
004a9e33  eb 1f                    JMP 0x004a9e54
004a9e35  ff 75 20                 PUSH dword ptr [EBP + 0x20]
004a9e38  ff 75 1c                 PUSH dword ptr [EBP + 0x1c]
004a9e3b  ff 75 24                 PUSH dword ptr [EBP + 0x24]
004a9e3e  56                       PUSH ESI
004a9e3f  ff 75 14                 PUSH dword ptr [EBP + 0x14]
004a9e42  ff 75 10                 PUSH dword ptr [EBP + 0x10]
004a9e45  ff 75 0c                 PUSH dword ptr [EBP + 0xc]
004a9e48  50                       PUSH EAX
004a9e49  e8 64 fd ff ff           CALL 0x004a9bb2
004a9e4e  83 c4 20                 ADD ESP,0x20
004a9e51  33 c0                    XOR EAX,EAX
004a9e53  40                       INC EAX
004a9e54  5f                       POP EDI
004a9e55  5e                       POP ESI
004a9e56  5d                       POP EBP
004a9e57  c3                       RET
