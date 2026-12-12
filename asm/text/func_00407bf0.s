; FUN_00407bf0 @ 0x00407bf0, 11 bytes
00407bf0  8b 08                    MOV ECX,dword ptr [EAX]
00407bf2  52                       PUSH EDX
00407bf3  50                       PUSH EAX
00407bf4  ff 51 40                 CALL dword ptr [ECX + 0x40]
00407bf7  83 c4 08                 ADD ESP,0x8
00407bfa  c3                       RET
