; FUN_00413a30 @ 0x00413a30, 36 bytes
00413a30  8b 46 24                 MOV EAX,dword ptr [ESI + 0x24]
00413a33  85 c0                    TEST EAX,EAX
00413a35  75 1c                    JNZ 0x00413a53
00413a37  8b 86 a8 00 00 00        MOV EAX,dword ptr [ESI + 0xa8]
00413a3d  53                       PUSH EBX
00413a3e  e8 0d 97 ff ff           CALL 0x0040d150
00413a43  8b 9e a4 00 00 00        MOV EBX,dword ptr [ESI + 0xa4]
00413a49  e8 62 6a ff ff           CALL 0x0040a4b0
00413a4e  c6 46 16 00              MOV byte ptr [ESI + 0x16],0x0
00413a52  5b                       POP EBX
00413a53  c3                       RET
