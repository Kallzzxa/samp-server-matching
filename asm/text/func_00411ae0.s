; FUN_00411ae0 @ 0x00411ae0, 25 bytes
00411ae0  56                       PUSH ESI
00411ae1  50                       PUSH EAX
00411ae2  8b f1                    MOV ESI,ECX
00411ae4  e8 37 c3 ff ff           CALL 0x0040de20
00411ae9  8b 00                    MOV EAX,dword ptr [EAX]
00411aeb  83 c4 04                 ADD ESP,0x4
00411aee  e8 ed 61 ff ff           CALL 0x00407ce0
00411af3  c6 46 2a 01              MOV byte ptr [ESI + 0x2a],0x1
00411af7  5e                       POP ESI
00411af8  c3                       RET
