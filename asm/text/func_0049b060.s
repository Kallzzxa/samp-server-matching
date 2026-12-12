; FUN_0049b060 @ 0x0049b060, 144 bytes
0049b060  6a ff                    PUSH -0x1
0049b062  68 a8 1c 4b 00           PUSH 0x4b1ca8
0049b067  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
0049b06d  50                       PUSH EAX
0049b06e  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
0049b075  83 ec 1c                 SUB ESP,0x1c
0049b078  56                       PUSH ESI
0049b079  6a 0e                    PUSH 0xe
0049b07b  8b f1                    MOV ESI,ECX
0049b07d  68 24 02 4c 00           PUSH 0x4c0224
0049b082  8d 4c 24 0c              LEA ECX,[ESP + 0xc]
0049b086  c7 44 24 24 0f 00 00 00  MOV dword ptr [ESP + 0x24],0xf
0049b08e  c7 44 24 20 00 00 00 00  MOV dword ptr [ESP + 0x20],0x0
0049b096  c6 44 24 10 00           MOV byte ptr [ESP + 0x10],0x0
0049b09b  e8 90 ed fc ff           CALL 0x00469e30
0049b0a0  8d 44 24 04              LEA EAX,[ESP + 0x4]
0049b0a4  50                       PUSH EAX
0049b0a5  8b ce                    MOV ECX,ESI
0049b0a7  c7 44 24 2c 00 00 00 00  MOV dword ptr [ESP + 0x2c],0x0
0049b0af  e8 4c ff ff ff           CALL 0x0049b000
0049b0b4  83 7c 24 1c 10           CMP dword ptr [ESP + 0x1c],0x10
0049b0b9  72 0d                    JC 0x0049b0c8
0049b0bb  8b 4c 24 08              MOV ECX,dword ptr [ESP + 0x8]
0049b0bf  51                       PUSH ECX
0049b0c0  e8 a3 62 00 00           CALL 0x004a1368
0049b0c5  83 c4 04                 ADD ESP,0x4
0049b0c8  8b 44 24 34              MOV EAX,dword ptr [ESP + 0x34]
0049b0cc  8b 54 24 30              MOV EDX,dword ptr [ESP + 0x30]
0049b0d0  8b 4c 24 20              MOV ECX,dword ptr [ESP + 0x20]
0049b0d4  89 46 2c                 MOV dword ptr [ESI + 0x2c],EAX
0049b0d7  89 56 28                 MOV dword ptr [ESI + 0x28],EDX
0049b0da  c7 06 1c 02 4c 00        MOV dword ptr [ESI],0x4c021c
0049b0e0  8b c6                    MOV EAX,ESI
0049b0e2  5e                       POP ESI
0049b0e3  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
0049b0ea  83 c4 28                 ADD ESP,0x28
0049b0ed  c2 08 00                 RET 0x8
