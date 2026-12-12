; FUN_00407b80 @ 0x00407b80, 16 bytes
00407b80  8b 08                    MOV ECX,dword ptr [EAX]
00407b82  52                       PUSH EDX
00407b83  8b 54 24 08              MOV EDX,dword ptr [ESP + 0x8]
00407b87  52                       PUSH EDX
00407b88  50                       PUSH EAX
00407b89  ff 51 28                 CALL dword ptr [ECX + 0x28]
00407b8c  83 c4 0c                 ADD ESP,0xc
00407b8f  c3                       RET
