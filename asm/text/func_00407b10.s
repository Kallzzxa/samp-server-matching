; FUN_00407b10 @ 0x00407b10, 20 bytes
00407b10  8b 54 24 08              MOV EDX,dword ptr [ESP + 0x8]
00407b14  8b 08                    MOV ECX,dword ptr [EAX]
00407b16  52                       PUSH EDX
00407b17  8b 54 24 08              MOV EDX,dword ptr [ESP + 0x8]
00407b1b  52                       PUSH EDX
00407b1c  50                       PUSH EAX
00407b1d  ff 51 10                 CALL dword ptr [ECX + 0x10]
00407b20  83 c4 0c                 ADD ESP,0xc
00407b23  c3                       RET
