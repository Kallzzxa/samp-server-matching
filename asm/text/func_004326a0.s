; FUN_004326a0 @ 0x004326a0, 38 bytes
004326a0  83 ec 10                 SUB ESP,0x10
004326a3  51                       PUSH ECX
004326a4  8d 54 24 04              LEA EDX,[ESP + 0x4]
004326a8  52                       PUSH EDX
004326a9  c7 44 24 0c 20 26 43 00  MOV dword ptr [ESP + 0xc],0x432620
004326b1  c7 44 24 08 e0 7d 40 00  MOV dword ptr [ESP + 0x8],0x407de0
004326b9  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
004326bd  e8 8e 30 fe ff           CALL 0x00415750
004326c2  83 c4 18                 ADD ESP,0x18
004326c5  c3                       RET
