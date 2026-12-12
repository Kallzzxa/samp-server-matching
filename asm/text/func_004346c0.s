; FUN_004346c0 @ 0x004346c0, 36 bytes
004346c0  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
004346c4  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
004346c8  8b 54 24 0c              MOV EDX,dword ptr [ESP + 0xc]
004346cc  57                       PUSH EDI
004346cd  8b 7c 24 08              MOV EDI,dword ptr [ESP + 0x8]
004346d1  6a 00                    PUSH 0x0
004346d3  50                       PUSH EAX
004346d4  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
004346d8  51                       PUSH ECX
004346d9  52                       PUSH EDX
004346da  e8 51 ff ff ff           CALL 0x00434630
004346df  83 c4 10                 ADD ESP,0x10
004346e2  5f                       POP EDI
004346e3  c3                       RET
