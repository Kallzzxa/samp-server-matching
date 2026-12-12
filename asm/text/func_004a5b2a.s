; __fseeki64 @ 0x004a5b2a, 66 bytes
004a5b2a  6a 0c                    PUSH 0xc
004a5b2c  68 40 0a 4c 00           PUSH 0x4c0a40
004a5b31  e8 6a df ff ff           CALL 0x004a3aa0
004a5b36  ff 75 08                 PUSH dword ptr [EBP + 0x8]
004a5b39  e8 0c 99 ff ff           CALL 0x0049f44a
004a5b3e  59                       POP ECX
004a5b3f  83 65 fc 00              AND dword ptr [EBP + -0x4],0x0
004a5b43  ff 75 14                 PUSH dword ptr [EBP + 0x14]
004a5b46  ff 75 10                 PUSH dword ptr [EBP + 0x10]
004a5b49  ff 75 0c                 PUSH dword ptr [EBP + 0xc]
004a5b4c  ff 75 08                 PUSH dword ptr [EBP + 0x8]
004a5b4f  e8 43 ff ff ff           CALL 0x004a5a97
004a5b54  83 c4 10                 ADD ESP,0x10
004a5b57  89 45 e4                 MOV dword ptr [EBP + -0x1c],EAX
004a5b5a  83 4d fc ff              OR dword ptr [EBP + -0x4],0xffffffff
004a5b5e  e8 09 00 00 00           CALL 0x004a5b6c
004a5b63  8b 45 e4                 MOV EAX,dword ptr [EBP + -0x1c]
004a5b66  e8 70 df ff ff           CALL 0x004a3adb
004a5b6b  c3                       RET
