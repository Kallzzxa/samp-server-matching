; CatchIt @ 0x004a9a8d, 103 bytes
004a9a8d  55                       PUSH EBP
004a9a8e  8b ec                    MOV EBP,ESP
004a9a90  85 c9                    TEST ECX,ECX
004a9a92  74 0d                    JZ 0x004a9aa1
004a9a94  53                       PUSH EBX
004a9a95  ff 75 08                 PUSH dword ptr [EBP + 0x8]
004a9a98  8b d6                    MOV EDX,ESI
004a9a9a  e8 72 fe ff ff           CALL 0x004a9911
004a9a9f  59                       POP ECX
004a9aa0  59                       POP ECX
004a9aa1  83 7d 1c 00              CMP dword ptr [EBP + 0x1c],0x0
004a9aa5  ff 75 08                 PUSH dword ptr [EBP + 0x8]
004a9aa8  75 03                    JNZ 0x004a9aad
004a9aaa  56                       PUSH ESI
004a9aab  eb 03                    JMP 0x004a9ab0
004a9aad  ff 75 1c                 PUSH dword ptr [EBP + 0x1c]
004a9ab0  e8 ef 78 ff ff           CALL 0x004a13a4
004a9ab5  ff 37                    PUSH dword ptr [EDI]
004a9ab7  ff 75 14                 PUSH dword ptr [EBP + 0x14]
004a9aba  ff 75 10                 PUSH dword ptr [EBP + 0x10]
004a9abd  56                       PUSH ESI
004a9abe  e8 58 fb ff ff           CALL 0x004a961b
004a9ac3  8b 47 04                 MOV EAX,dword ptr [EDI + 0x4]
004a9ac6  68 00 01 00 00           PUSH 0x100
004a9acb  ff 75 18                 PUSH dword ptr [EBP + 0x18]
004a9ace  40                       INC EAX
004a9acf  ff 75 14                 PUSH dword ptr [EBP + 0x14]
004a9ad2  89 46 08                 MOV dword ptr [ESI + 0x8],EAX
004a9ad5  ff 75 0c                 PUSH dword ptr [EBP + 0xc]
004a9ad8  8b 4b 0c                 MOV ECX,dword ptr [EBX + 0xc]
004a9adb  56                       PUSH ESI
004a9adc  ff 75 08                 PUSH dword ptr [EBP + 0x8]
004a9adf  e8 69 fc ff ff           CALL 0x004a974d
004a9ae4  83 c4 28                 ADD ESP,0x28
004a9ae7  85 c0                    TEST EAX,EAX
004a9ae9  74 07                    JZ 0x004a9af2
004a9aeb  56                       PUSH ESI
004a9aec  50                       PUSH EAX
004a9aed  e8 7b 78 ff ff           CALL 0x004a136d
004a9af2  5d                       POP EBP
004a9af3  c3                       RET
