; FUN_00416300 @ 0x00416300, 34 bytes
00416300  56                       PUSH ESI
00416301  8b f0                    MOV ESI,EAX
00416303  8b 0e                    MOV ECX,dword ptr [ESI]
00416305  6a 00                    PUSH 0x0
00416307  e8 74 20 ff ff           CALL 0x00408380
0041630c  51                       PUSH ECX
0041630d  8b 4e 24                 MOV ECX,dword ptr [ESI + 0x24]
00416310  83 c1 14                 ADD ECX,0x14
00416313  e8 28 cc ff ff           CALL 0x00412f40
00416318  83 c4 08                 ADD ESP,0x8
0041631b  e8 d0 8b ff ff           CALL 0x0040eef0
00416320  5e                       POP ESI
00416321  c3                       RET
