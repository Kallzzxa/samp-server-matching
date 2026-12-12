; FUN_00407af0 @ 0x00407af0, 30 bytes
00407af0  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
00407af4  8b 08                    MOV ECX,dword ptr [EAX]
00407af6  52                       PUSH EDX
00407af7  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
00407afb  52                       PUSH EDX
00407afc  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
00407b00  52                       PUSH EDX
00407b01  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
00407b05  52                       PUSH EDX
00407b06  50                       PUSH EAX
00407b07  ff 51 0c                 CALL dword ptr [ECX + 0xc]
00407b0a  83 c4 14                 ADD ESP,0x14
00407b0d  c3                       RET
