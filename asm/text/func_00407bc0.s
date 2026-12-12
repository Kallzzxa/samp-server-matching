; FUN_00407bc0 @ 0x00407bc0, 21 bytes
00407bc0  8b 08                    MOV ECX,dword ptr [EAX]
00407bc2  52                       PUSH EDX
00407bc3  8b 54 24 0c              MOV EDX,dword ptr [ESP + 0xc]
00407bc7  52                       PUSH EDX
00407bc8  8b 54 24 0c              MOV EDX,dword ptr [ESP + 0xc]
00407bcc  52                       PUSH EDX
00407bcd  50                       PUSH EAX
00407bce  ff 51 38                 CALL dword ptr [ECX + 0x38]
00407bd1  83 c4 10                 ADD ESP,0x10
00407bd4  c3                       RET
