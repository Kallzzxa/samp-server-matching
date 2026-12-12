; FUN_004b0903 @ 0x004b0903, 63 bytes
004b0903  b8 2d 1d 4b 00           MOV EAX,0x4b1d2d
004b0908  e8 03 03 00 00           CALL 0x004b0c10
004b090d  83 ec 44                 SUB ESP,0x44
004b0910  68 84 53 4c 00           PUSH 0x4c5384
004b0915  8d 4d d8                 LEA ECX,[EBP + -0x28]
004b0918  e8 a3 96 fb ff           CALL 0x00469fc0
004b091d  83 65 fc 00              AND dword ptr [EBP + -0x4],0x0
004b0921  8d 45 d8                 LEA EAX,[EBP + -0x28]
004b0924  50                       PUSH EAX
004b0925  8d 4d b0                 LEA ECX,[EBP + -0x50]
004b0928  e8 d3 96 fb ff           CALL 0x0046a000
004b092d  68 94 6a 4c 00           PUSH 0x4c6a94
004b0932  8d 45 b0                 LEA EAX,[EBP + -0x50]
004b0935  50                       PUSH EAX
004b0936  c7 45 b0 58 53 4c 00     MOV dword ptr [EBP + -0x50],0x4c5358
004b093d  e8 be 19 ff ff           CALL 0x004a2300
