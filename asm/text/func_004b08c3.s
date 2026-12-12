; FUN_004b08c3 @ 0x004b08c3, 63 bytes
004b08c3  b8 2d 1d 4b 00           MOV EAX,0x4b1d2d
004b08c8  e8 43 03 00 00           CALL 0x004b0c10
004b08cd  83 ec 44                 SUB ESP,0x44
004b08d0  68 6c 53 4c 00           PUSH 0x4c536c
004b08d5  8d 4d d8                 LEA ECX,[EBP + -0x28]
004b08d8  e8 e3 96 fb ff           CALL 0x00469fc0
004b08dd  83 65 fc 00              AND dword ptr [EBP + -0x4],0x0
004b08e1  8d 45 d8                 LEA EAX,[EBP + -0x28]
004b08e4  50                       PUSH EAX
004b08e5  8d 4d b0                 LEA ECX,[EBP + -0x50]
004b08e8  e8 13 97 fb ff           CALL 0x0046a000
004b08ed  68 e4 78 4c 00           PUSH 0x4c78e4
004b08f2  8d 45 b0                 LEA EAX,[EBP + -0x50]
004b08f5  50                       PUSH EAX
004b08f6  c7 45 b0 64 53 4c 00     MOV dword ptr [EBP + -0x50],0x4c5364
004b08fd  e8 fe 19 ff ff           CALL 0x004a2300
