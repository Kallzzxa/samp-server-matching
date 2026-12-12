; FUN_00458000 @ 0x00458000, 87 bytes
00458000  8a 81 80 00 00 00        MOV AL,byte ptr [ECX + 0x80]
00458006  84 c0                    TEST AL,AL
00458008  74 4a                    JZ 0x00458054
0045800a  8d 81 14 01 00 00        LEA EAX,[ECX + 0x114]
00458010  50                       PUSH EAX
00458011  8d 91 04 01 00 00        LEA EDX,[ECX + 0x104]
00458017  52                       PUSH EDX
00458018  8d 81 e4 00 00 00        LEA EAX,[ECX + 0xe4]
0045801e  50                       PUSH EAX
0045801f  8d 91 d4 00 00 00        LEA EDX,[ECX + 0xd4]
00458025  52                       PUSH EDX
00458026  8d 81 24 01 00 00        LEA EAX,[ECX + 0x124]
0045802c  50                       PUSH EAX
0045802d  8d 91 f4 00 00 00        LEA EDX,[ECX + 0xf4]
00458033  52                       PUSH EDX
00458034  8b 54 24 20              MOV EDX,dword ptr [ESP + 0x20]
00458038  8d 81 c4 00 00 00        LEA EAX,[ECX + 0xc4]
0045803e  50                       PUSH EAX
0045803f  81 c1 84 00 00 00        ADD ECX,0x84
00458045  51                       PUSH ECX
00458046  8b 4c 24 24              MOV ECX,dword ptr [ESP + 0x24]
0045804a  51                       PUSH ECX
0045804b  52                       PUSH EDX
0045804c  e8 7f f2 ff ff           CALL 0x004572d0
00458051  83 c4 28                 ADD ESP,0x28
00458054  c2 08 00                 RET 0x8
