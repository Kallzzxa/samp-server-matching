; FUN_00437430 @ 0x00437430, 103 bytes
00437430  53                       PUSH EBX
00437431  55                       PUSH EBP
00437432  56                       PUSH ESI
00437433  57                       PUSH EDI
00437434  8b 7c 24 18              MOV EDI,dword ptr [ESP + 0x18]
00437438  8b cf                    MOV ECX,EDI
0043743a  e8 41 0f fd ff           CALL 0x00408380
0043743f  8b 74 24 14              MOV ESI,dword ptr [ESP + 0x14]
00437443  8b d8                    MOV EBX,EAX
00437445  8b 46 44                 MOV EAX,dword ptr [ESI + 0x44]
00437448  50                       PUSH EAX
00437449  e8 02 0a fd ff           CALL 0x00407e50
0043744e  8b 6c 24 20              MOV EBP,dword ptr [ESP + 0x20]
00437452  6a 00                    PUSH 0x0
00437454  6a 01                    PUSH 0x1
00437456  55                       PUSH EBP
00437457  53                       PUSH EBX
00437458  57                       PUSH EDI
00437459  56                       PUSH ESI
0043745a  e8 b1 42 fe ff           CALL 0x0041b710
0043745f  83 c4 1c                 ADD ESP,0x1c
00437462  85 c0                    TEST EAX,EAX
00437464  75 15                    JNZ 0x0043747b
00437466  50                       PUSH EAX
00437467  50                       PUSH EAX
00437468  68 70 ea 42 00           PUSH 0x42ea70
0043746d  50                       PUSH EAX
0043746e  6a 01                    PUSH 0x1
00437470  55                       PUSH EBP
00437471  57                       PUSH EDI
00437472  56                       PUSH ESI
00437473  e8 c8 c2 ff ff           CALL 0x00433740
00437478  83 c4 20                 ADD ESP,0x20
0043747b  33 c9                    XOR ECX,ECX
0043747d  e8 3e cc ff ff           CALL 0x004340c0
00437482  8b 4e 44                 MOV ECX,dword ptr [ESI + 0x44]
00437485  51                       PUSH ECX
00437486  8b f8                    MOV EDI,EAX
00437488  e8 03 0a fd ff           CALL 0x00407e90
0043748d  83 c4 04                 ADD ESP,0x4
00437490  8b c7                    MOV EAX,EDI
00437492  5f                       POP EDI
00437493  5e                       POP ESI
00437494  5d                       POP EBP
00437495  5b                       POP EBX
00437496  c3                       RET
