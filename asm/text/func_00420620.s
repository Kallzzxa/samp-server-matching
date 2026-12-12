; FUN_00420620 @ 0x00420620, 38 bytes
00420620  83 ec 10                 SUB ESP,0x10
00420623  51                       PUSH ECX
00420624  8d 54 24 04              LEA EDX,[ESP + 0x4]
00420628  52                       PUSH EDX
00420629  c7 44 24 08 d0 03 42 00  MOV dword ptr [ESP + 0x8],0x4203d0
00420631  c7 44 24 0c 00 61 41 00  MOV dword ptr [ESP + 0xc],0x416100
00420639  89 44 24 14              MOV dword ptr [ESP + 0x14],EAX
0042063d  e8 fe 4f ff ff           CALL 0x00415640
00420642  83 c4 18                 ADD ESP,0x18
00420645  c3                       RET
