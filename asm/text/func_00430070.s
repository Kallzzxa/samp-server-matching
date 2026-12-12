; FUN_00430070 @ 0x00430070, 65 bytes
00430070  3c 61                    CMP AL,0x61
00430072  56                       PUSH ESI
00430073  8b f1                    MOV ESI,ECX
00430075  75 20                    JNZ 0x00430097
00430077  66 8b 46 1c              MOV AX,word ptr [ESI + 0x1c]
0043007b  a8 02                    TEST AL,0x2
0043007d  75 12                    JNZ 0x00430091
0043007f  a8 0c                    TEST AL,0xc
00430081  74 0e                    JZ 0x00430091
00430083  0f b6 44 24 08           MOVZX EAX,byte ptr [ESP + 0x8]
00430088  50                       PUSH EAX
00430089  e8 82 fb fe ff           CALL 0x0041fc10
0043008e  83 c4 04                 ADD ESP,0x4
00430091  80 66 1c f3              AND byte ptr [ESI + 0x1c],0xf3
00430095  5e                       POP ESI
00430096  c3                       RET
00430097  3c 62                    CMP AL,0x62
00430099  74 14                    JZ 0x004300af
0043009b  57                       PUSH EDI
0043009c  8b fe                    MOV EDI,ESI
0043009e  e8 ed fe ff ff           CALL 0x0042ff90
004300a3  f6 46 1c 08              TEST byte ptr [ESI + 0x1c],0x8
004300a7  5f                       POP EDI
004300a8  74 05                    JZ 0x004300af
004300aa  e8 21 d2 fd ff           CALL 0x0040d2d0
004300af  5e                       POP ESI
004300b0  c3                       RET
