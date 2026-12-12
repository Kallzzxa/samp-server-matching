; FUN_00407c20 @ 0x00407c20, 25 bytes
00407c20  52                       PUSH EDX
00407c21  8b 54 24 08              MOV EDX,dword ptr [ESP + 0x8]
00407c25  25 3f 7f 08 00           AND EAX,0x87f3f
00407c2a  50                       PUSH EAX
00407c2b  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
00407c2f  50                       PUSH EAX
00407c30  52                       PUSH EDX
00407c31  51                       PUSH ECX
00407c32  ff 51 18                 CALL dword ptr [ECX + 0x18]
00407c35  83 c4 14                 ADD ESP,0x14
00407c38  c3                       RET
