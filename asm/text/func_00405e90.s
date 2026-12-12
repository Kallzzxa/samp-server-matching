; FUN_00405e90 @ 0x00405e90, 24 bytes
00405e90  48                       DEC EAX
00405e91  d9 44 24 04              FLD float ptr [ESP + 0x4]
00405e95  74 0a                    JZ 0x00405ea1
00405e97  48                       DEC EAX
00405e98  75 0d                    JNZ 0x00405ea7
00405e9a  dc 0d 18 27 4b 00        FMUL double ptr [0x004b2718]
00405ea0  c3                       RET
00405ea1  dc 0d 10 27 4b 00        FMUL double ptr [0x004b2710]
00405ea7  c3                       RET
