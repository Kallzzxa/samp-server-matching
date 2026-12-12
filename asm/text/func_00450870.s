; FUN_00450870 @ 0x00450870, 102 bytes
00450870  56                       PUSH ESI
00450871  8b f1                    MOV ESI,ECX
00450873  8a 86 27 0c 00 00        MOV AL,byte ptr [ESI + 0xc27]
00450879  84 c0                    TEST AL,AL
0045087b  74 55                    JZ 0x004508d2
0045087d  57                       PUSH EDI
0045087e  8d be 20 0c 00 00        LEA EDI,[ESI + 0xc20]
00450884  57                       PUSH EDI
00450885  8d 4c 24 18              LEA ECX,[ESP + 0x18]
00450889  e8 32 e6 ff ff           CALL 0x0044eec0
0045088e  84 c0                    TEST AL,AL
00450890  74 0a                    JZ 0x0045089c
00450892  8a 86 26 0c 00 00        MOV AL,byte ptr [ESI + 0xc26]
00450898  84 c0                    TEST AL,AL
0045089a  74 17                    JZ 0x004508b3
0045089c  57                       PUSH EDI
0045089d  8d 4c 24 18              LEA ECX,[ESP + 0x18]
004508a1  e8 4a e6 ff ff           CALL 0x0044eef0
004508a6  84 c0                    TEST AL,AL
004508a8  74 27                    JZ 0x004508d1
004508aa  80 be 26 0c 00 00 01     CMP byte ptr [ESI + 0xc26],0x1
004508b1  75 1e                    JNZ 0x004508d1
004508b3  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
004508b7  8b 4c 24 0c              MOV ECX,dword ptr [ESP + 0xc]
004508bb  48                       DEC EAX
004508bc  41                       INC ECX
004508bd  50                       PUSH EAX
004508be  51                       PUSH ECX
004508bf  8b 8e 1c 0c 00 00        MOV ECX,dword ptr [ESI + 0xc1c]
004508c5  e8 26 d7 ff ff           CALL 0x0044dff0
004508ca  c6 86 27 0c 00 00 00     MOV byte ptr [ESI + 0xc27],0x0
004508d1  5f                       POP EDI
004508d2  5e                       POP ESI
004508d3  c2 10 00                 RET 0x10
