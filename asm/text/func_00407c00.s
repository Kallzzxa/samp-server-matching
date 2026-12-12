; FUN_00407c00 @ 0x00407c00, 26 bytes
00407c00  8b 08                    MOV ECX,dword ptr [EAX]
00407c02  52                       PUSH EDX
00407c03  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
00407c07  52                       PUSH EDX
00407c08  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
00407c0c  52                       PUSH EDX
00407c0d  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
00407c11  52                       PUSH EDX
00407c12  50                       PUSH EAX
00407c13  ff 51 34                 CALL dword ptr [ECX + 0x34]
00407c16  83 c4 14                 ADD ESP,0x14
00407c19  c3                       RET
