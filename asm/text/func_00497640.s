; FUN_00497640 @ 0x00497640, 90 bytes
00497640  56                       PUSH ESI
00497641  57                       PUSH EDI
00497642  8b 7c 24 0c              MOV EDI,dword ptr [ESP + 0xc]
00497646  6a 0c                    PUSH 0xc
00497648  68 74 c3 4b 00           PUSH 0x4bc374
0049764d  57                       PUSH EDI
0049764e  8b f1                    MOV ESI,ECX
00497650  e8 8b 98 00 00           CALL 0x004a0ee0
00497655  83 c4 0c                 ADD ESP,0xc
00497658  85 c0                    TEST EAX,EAX
0049765a  75 15                    JNZ 0x00497671
0049765c  57                       PUSH EDI
0049765d  8b ce                    MOV ECX,ESI
0049765f  e8 2c f6 ff ff           CALL 0x00496c90
00497664  50                       PUSH EAX
00497665  8b ce                    MOV ECX,ESI
00497667  e8 24 ff ff ff           CALL 0x00497590
0049766c  5f                       POP EDI
0049766d  5e                       POP ESI
0049766e  c2 04 00                 RET 0x4
00497671  6a 0e                    PUSH 0xe
00497673  68 64 c3 4b 00           PUSH 0x4bc364
00497678  57                       PUSH EDI
00497679  e8 62 98 00 00           CALL 0x004a0ee0
0049767e  83 c4 0c                 ADD ESP,0xc
00497681  85 c0                    TEST EAX,EAX
00497683  75 10                    JNZ 0x00497695
00497685  57                       PUSH EDI
00497686  8b ce                    MOV ECX,ESI
00497688  e8 03 f6 ff ff           CALL 0x00496c90
0049768d  50                       PUSH EAX
0049768e  8b ce                    MOV ECX,ESI
00497690  e8 2b fe ff ff           CALL 0x004974c0
00497695  5f                       POP EDI
00497696  5e                       POP ESI
00497697  c2 04 00                 RET 0x4
