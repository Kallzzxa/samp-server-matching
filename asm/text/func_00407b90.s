; FUN_00407b90 @ 0x00407b90, 22 bytes
00407b90  8b 01                    MOV EAX,dword ptr [ECX]
00407b92  8b 40 2c                 MOV EAX,dword ptr [EAX + 0x2c]
00407b95  85 c0                    TEST EAX,EAX
00407b97  74 07                    JZ 0x00407ba0
00407b99  51                       PUSH ECX
00407b9a  ff d0                    CALL EAX
00407b9c  83 c4 04                 ADD ESP,0x4
00407b9f  c3                       RET
00407ba0  b8 00 02 00 00           MOV EAX,0x200
00407ba5  c3                       RET
