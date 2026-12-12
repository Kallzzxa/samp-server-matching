; FUN_00407b40 @ 0x00407b40, 11 bytes
00407b40  8b 08                    MOV ECX,dword ptr [EAX]
00407b42  52                       PUSH EDX
00407b43  50                       PUSH EAX
00407b44  ff 51 18                 CALL dword ptr [ECX + 0x18]
00407b47  83 c4 08                 ADD ESP,0x8
00407b4a  c3                       RET
