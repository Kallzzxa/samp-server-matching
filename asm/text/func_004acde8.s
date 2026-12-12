; _CPtoLCID @ 0x004acde8, 47 bytes
004acde8  2d a4 03 00 00           SUB EAX,0x3a4
004acded  74 22                    JZ 0x004ace11
004acdef  83 e8 04                 SUB EAX,0x4
004acdf2  74 17                    JZ 0x004ace0b
004acdf4  83 e8 0d                 SUB EAX,0xd
004acdf7  74 0c                    JZ 0x004ace05
004acdf9  48                       DEC EAX
004acdfa  74 03                    JZ 0x004acdff
004acdfc  33 c0                    XOR EAX,EAX
004acdfe  c3                       RET
004acdff  b8 04 04 00 00           MOV EAX,0x404
004ace04  c3                       RET
004ace05  b8 12 04 00 00           MOV EAX,0x412
004ace0a  c3                       RET
004ace0b  b8 04 08 00 00           MOV EAX,0x804
004ace10  c3                       RET
004ace11  b8 11 04 00 00           MOV EAX,0x411
004ace16  c3                       RET
