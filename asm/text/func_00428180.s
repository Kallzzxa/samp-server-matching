; FUN_00428180 @ 0x00428180, 77 bytes
00428180  56                       PUSH ESI
00428181  8b 77 04                 MOV ESI,dword ptr [EDI + 0x4]
00428184  e8 77 45 fe ff           CALL 0x0040c700
00428189  8a 47 08                 MOV AL,byte ptr [EDI + 0x8]
0042818c  84 c0                    TEST AL,AL
0042818e  76 1a                    JBE 0x004281aa
00428190  8b 0f                    MOV ECX,dword ptr [EDI]
00428192  83 b9 8c 00 00 00 01     CMP dword ptr [ECX + 0x8c],0x1
00428199  7e 0d                    JLE 0x004281a8
0042819b  8b cf                    MOV ECX,EDI
0042819d  e8 7e 44 fe ff           CALL 0x0040c620
004281a2  c6 47 08 01              MOV byte ptr [EDI + 0x8],0x1
004281a6  5e                       POP ESI
004281a7  c3                       RET
004281a8  84 c0                    TEST AL,AL
004281aa  74 16                    JZ 0x004281c2
004281ac  57                       PUSH EDI
004281ad  e8 0e 44 fe ff           CALL 0x0040c5c0
004281b2  8b 46 24                 MOV EAX,dword ptr [ESI + 0x24]
004281b5  83 c4 04                 ADD ESP,0x4
004281b8  48                       DEC EAX
004281b9  89 46 24                 MOV dword ptr [ESI + 0x24],EAX
004281bc  75 04                    JNZ 0x004281c2
004281be  c6 46 22 00              MOV byte ptr [ESI + 0x22],0x0
004281c2  c6 47 08 00              MOV byte ptr [EDI + 0x8],0x0
004281c6  e8 95 fb ff ff           CALL 0x00427d60
004281cb  5e                       POP ESI
004281cc  c3                       RET
