; FUN_0041ba90 @ 0x0041ba90, 38 bytes
0041ba90  6a 00                    PUSH 0x0
0041ba92  6a 01                    PUSH 0x1
0041ba94  6a 02                    PUSH 0x2
0041ba96  e8 e5 c8 fe ff           CALL 0x00408380
0041ba9b  50                       PUSH EAX
0041ba9c  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
0041baa0  51                       PUSH ECX
0041baa1  50                       PUSH EAX
0041baa2  e8 69 fc ff ff           CALL 0x0041b710
0041baa7  83 c4 18                 ADD ESP,0x18
0041baaa  85 c0                    TEST EAX,EAX
0041baac  74 07                    JZ 0x0041bab5
0041baae  8a 4c 24 08              MOV CL,byte ptr [ESP + 0x8]
0041bab2  88 48 03                 MOV byte ptr [EAX + 0x3],CL
0041bab5  c3                       RET
