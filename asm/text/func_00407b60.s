; FUN_00407b60 @ 0x00407b60, 11 bytes
00407b60  8b 08                    MOV ECX,dword ptr [EAX]
00407b62  52                       PUSH EDX
00407b63  50                       PUSH EAX
00407b64  ff 51 20                 CALL dword ptr [ECX + 0x20]
00407b67  83 c4 08                 ADD ESP,0x8
00407b6a  c3                       RET
