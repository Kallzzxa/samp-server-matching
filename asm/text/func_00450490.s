; FUN_00450490 @ 0x00450490, 53 bytes
00450490  56                       PUSH ESI
00450491  8b f1                    MOV ESI,ECX
00450493  8b 06                    MOV EAX,dword ptr [ESI]
00450495  ff 50 28                 CALL dword ptr [EAX + 0x28]
00450498  84 c0                    TEST AL,AL
0045049a  75 0a                    JNZ 0x004504a6
0045049c  8a 86 10 0c 00 00        MOV AL,byte ptr [ESI + 0xc10]
004504a2  84 c0                    TEST AL,AL
004504a4  75 06                    JNZ 0x004504ac
004504a6  32 c0                    XOR AL,AL
004504a8  5e                       POP ESI
004504a9  c2 04 00                 RET 0x4
004504ac  57                       PUSH EDI
004504ad  8b 7c 24 0c              MOV EDI,dword ptr [ESP + 0xc]
004504b1  81 c6 dc 03 00 00        ADD ESI,0x3dc
004504b7  b9 00 01 00 00           MOV ECX,0x100
004504bc  f3 a5                    MOVSD.REP ES:EDI,ESI
004504be  5f                       POP EDI
004504bf  b0 01                    MOV AL,0x1
004504c1  5e                       POP ESI
004504c2  c2 04 00                 RET 0x4
