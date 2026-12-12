; FUN_00407b30 @ 0x00407b30, 11 bytes
00407b30  8b 08                    MOV ECX,dword ptr [EAX]
00407b32  52                       PUSH EDX
00407b33  50                       PUSH EAX
00407b34  ff 51 14                 CALL dword ptr [ECX + 0x14]
00407b37  83 c4 08                 ADD ESP,0x8
00407b3a  c3                       RET
