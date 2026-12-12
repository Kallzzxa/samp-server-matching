; FUN_00442730 @ 0x00442730, 106 bytes
00442730  57                       PUSH EDI
00442731  8b f8                    MOV EDI,EAX
00442733  e8 f8 f9 ff ff           CALL 0x00442130
00442738  85 c0                    TEST EAX,EAX
0044273a  74 04                    JZ 0x00442740
0044273c  33 c0                    XOR EAX,EAX
0044273e  5f                       POP EDI
0044273f  c3                       RET
00442740  8b 07                    MOV EAX,dword ptr [EDI]
00442742  55                       PUSH EBP
00442743  56                       PUSH ESI
00442744  53                       PUSH EBX
00442745  50                       PUSH EAX
00442746  e8 85 c6 fc ff           CALL 0x0040edd0
0044274b  8b e8                    MOV EBP,EAX
0044274d  83 c4 0c                 ADD ESP,0xc
00442750  85 ed                    TEST EBP,EBP
00442752  75 41                    JNZ 0x00442795
00442754  8b 44 24 0c              MOV EAX,dword ptr [ESP + 0xc]
00442758  85 c0                    TEST EAX,EAX
0044275a  b8 c8 8f 4b 00           MOV EAX,0x4b8fc8
0044275f  75 05                    JNZ 0x00442766
00442761  b8 b8 8f 4b 00           MOV EAX,0x4b8fb8
00442766  85 f6                    TEST ESI,ESI
00442768  53                       PUSH EBX
00442769  74 18                    JZ 0x00442783
0044276b  56                       PUSH ESI
0044276c  50                       PUSH EAX
0044276d  68 44 77 4b 00           PUSH 0x4b7744
00442772  e8 89 63 fd ff           CALL 0x00418b00
00442777  83 c4 10                 ADD ESP,0x10
0044277a  8b c5                    MOV EAX,EBP
0044277c  5d                       POP EBP
0044277d  c6 47 12 01              MOV byte ptr [EDI + 0x12],0x1
00442781  5f                       POP EDI
00442782  c3                       RET
00442783  50                       PUSH EAX
00442784  68 3c 77 4b 00           PUSH 0x4b773c
00442789  e8 72 63 fd ff           CALL 0x00418b00
0044278e  83 c4 0c                 ADD ESP,0xc
00442791  c6 47 12 01              MOV byte ptr [EDI + 0x12],0x1
00442795  8b c5                    MOV EAX,EBP
00442797  5d                       POP EBP
00442798  5f                       POP EDI
00442799  c3                       RET
