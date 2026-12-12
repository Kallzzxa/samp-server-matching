; FUN_00468f40 @ 0x00468f40, 37 bytes
00468f40  8a 44 24 04              MOV AL,byte ptr [ESP + 0x4]
00468f44  3c 30                    CMP AL,0x30
00468f46  7c 04                    JL 0x00468f4c
00468f48  3c 39                    CMP AL,0x39
00468f4a  7e 10                    JLE 0x00468f5c
00468f4c  3c 41                    CMP AL,0x41
00468f4e  7c 04                    JL 0x00468f54
00468f50  3c 46                    CMP AL,0x46
00468f52  7e 08                    JLE 0x00468f5c
00468f54  3c 61                    CMP AL,0x61
00468f56  7c 0a                    JL 0x00468f62
00468f58  3c 66                    CMP AL,0x66
00468f5a  7f 06                    JG 0x00468f62
00468f5c  b8 01 00 00 00           MOV EAX,0x1
00468f61  c3                       RET
00468f62  33 c0                    XOR EAX,EAX
00468f64  c3                       RET
