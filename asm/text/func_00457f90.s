; FUN_00457f90 @ 0x00457f90, 107 bytes
00457f90  8a 81 80 00 00 00        MOV AL,byte ptr [ECX + 0x80]
00457f96  84 c0                    TEST AL,AL
00457f98  74 47                    JZ 0x00457fe1
00457f9a  8d 81 14 01 00 00        LEA EAX,[ECX + 0x114]
00457fa0  50                       PUSH EAX
00457fa1  8d 91 04 01 00 00        LEA EDX,[ECX + 0x104]
00457fa7  52                       PUSH EDX
00457fa8  8d 81 e4 00 00 00        LEA EAX,[ECX + 0xe4]
00457fae  50                       PUSH EAX
00457faf  8d 91 d4 00 00 00        LEA EDX,[ECX + 0xd4]
00457fb5  52                       PUSH EDX
00457fb6  8d 81 24 01 00 00        LEA EAX,[ECX + 0x124]
00457fbc  50                       PUSH EAX
00457fbd  8d 91 f4 00 00 00        LEA EDX,[ECX + 0xf4]
00457fc3  52                       PUSH EDX
00457fc4  8b 54 24 20              MOV EDX,dword ptr [ESP + 0x20]
00457fc8  8d 81 c4 00 00 00        LEA EAX,[ECX + 0xc4]
00457fce  50                       PUSH EAX
00457fcf  51                       PUSH ECX
00457fd0  8b 4c 24 24              MOV ECX,dword ptr [ESP + 0x24]
00457fd4  51                       PUSH ECX
00457fd5  52                       PUSH EDX
00457fd6  e8 f5 f2 ff ff           CALL 0x004572d0
00457fdb  83 c4 28                 ADD ESP,0x28
00457fde  c2 08 00                 RET 0x8
00457fe1  8b 44 24 08              MOV EAX,dword ptr [ESP + 0x8]
00457fe5  50                       PUSH EAX
00457fe6  8b 44 24 08              MOV EAX,dword ptr [ESP + 0x8]
00457fea  8d 51 20                 LEA EDX,[ECX + 0x20]
00457fed  52                       PUSH EDX
00457fee  51                       PUSH ECX
00457fef  50                       PUSH EAX
00457ff0  e8 cb bf ff ff           CALL 0x00453fc0
00457ff5  83 c4 10                 ADD ESP,0x10
00457ff8  c2 08 00                 RET 0x8
