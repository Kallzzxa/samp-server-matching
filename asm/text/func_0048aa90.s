; FUN_0048aa90 @ 0x0048aa90, 27 bytes
0048aa90  56                       PUSH ESI
0048aa91  8b 74 24 08              MOV ESI,dword ptr [ESP + 0x8]
0048aa95  57                       PUSH EDI
0048aa96  8b 7c 24 10              MOV EDI,dword ptr [ESP + 0x10]
0048aa9a  8b c7                    MOV EAX,EDI
0048aa9c  e8 cf ff ff ff           CALL 0x0048aa70
0048aaa1  8b c7                    MOV EAX,EDI
0048aaa3  e8 18 fd ff ff           CALL 0x0048a7c0
0048aaa8  5f                       POP EDI
0048aaa9  5e                       POP ESI
0048aaaa  c3                       RET
