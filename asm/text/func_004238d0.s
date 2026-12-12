; FUN_004238d0 @ 0x004238d0, 49 bytes
004238d0  51                       PUSH ECX
004238d1  56                       PUSH ESI
004238d2  8b f1                    MOV ESI,ECX
004238d4  50                       PUSH EAX
004238d5  8b 07                    MOV EAX,dword ptr [EDI]
004238d7  8d 4c 24 08              LEA ECX,[ESP + 0x8]
004238db  51                       PUSH ECX
004238dc  56                       PUSH ESI
004238dd  e8 0e fc ff ff           CALL 0x004234f0
004238e2  83 c4 0c                 ADD ESP,0xc
004238e5  85 c0                    TEST EAX,EAX
004238e7  75 15                    JNZ 0x004238fe
004238e9  8b 54 24 04              MOV EDX,dword ptr [ESP + 0x4]
004238ed  57                       PUSH EDI
004238ee  e8 2d 91 fe ff           CALL 0x0040ca20
004238f3  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
004238f7  83 c4 04                 ADD ESP,0x4
004238fa  89 02                    MOV dword ptr [EDX],EAX
004238fc  33 c0                    XOR EAX,EAX
004238fe  5e                       POP ESI
004238ff  59                       POP ECX
00423900  c3                       RET
