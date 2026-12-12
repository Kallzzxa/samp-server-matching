; FUN_00407ad0 @ 0x00407ad0, 30 bytes
00407ad0  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
00407ad4  8b 08                    MOV ECX,dword ptr [EAX]
00407ad6  52                       PUSH EDX
00407ad7  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
00407adb  52                       PUSH EDX
00407adc  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
00407ae0  52                       PUSH EDX
00407ae1  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
00407ae5  52                       PUSH EDX
00407ae6  50                       PUSH EAX
00407ae7  ff 51 08                 CALL dword ptr [ECX + 0x8]
00407aea  83 c4 14                 ADD ESP,0x14
00407aed  c3                       RET
