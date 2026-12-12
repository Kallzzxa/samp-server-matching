; FUN_00468370 @ 0x00468370, 62 bytes
00468370  8b 54 24 04              MOV EDX,dword ptr [ESP + 0x4]
00468374  56                       PUSH ESI
00468375  8b c2                    MOV EAX,EDX
00468377  57                       PUSH EDI
00468378  8b f1                    MOV ESI,ECX
0046837a  8d 78 01                 LEA EDI,[EAX + 0x1]
0046837d  8d 49 00                 LEA ECX,[ECX]
00468380  8a 08                    MOV CL,byte ptr [EAX]
00468382  40                       INC EAX
00468383  84 c9                    TEST CL,CL
00468385  75 f9                    JNZ 0x00468380
00468387  6a 00                    PUSH 0x0
00468389  2b c7                    SUB EAX,EDI
0046838b  50                       PUSH EAX
0046838c  8b 06                    MOV EAX,dword ptr [ESI]
0046838e  52                       PUSH EDX
0046838f  50                       PUSH EAX
00468390  e8 23 6e 03 00           CALL 0x0049f1b8
00468395  85 c0                    TEST EAX,EAX
00468397  7d 0e                    JGE 0x004683a7
00468399  5f                       POP EDI
0046839a  c7 46 04 04 00 00 00     MOV dword ptr [ESI + 0x4],0x4
004683a1  32 c0                    XOR AL,AL
004683a3  5e                       POP ESI
004683a4  c2 04 00                 RET 0x4
004683a7  5f                       POP EDI
004683a8  b0 01                    MOV AL,0x1
004683aa  5e                       POP ESI
004683ab  c2 04 00                 RET 0x4
