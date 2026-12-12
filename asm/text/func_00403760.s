; FUN_00403760 @ 0x00403760, 99 bytes
00403760  83 ec 1c                 SUB ESP,0x1c
00403763  56                       PUSH ESI
00403764  57                       PUSH EDI
00403765  6a f5                    PUSH -0xb
00403767  ff 15 08 20 4b 00        CALL dword ptr [0x004b2008]
0040376d  68 38 be 4e 00           PUSH 0x4ebe38
00403772  8b f8                    MOV EDI,EAX
00403774  e8 bb bb 09 00           CALL 0x0049f334
00403779  83 c4 04                 ADD ESP,0x4
0040377c  8d 44 24 0c              LEA EAX,[ESP + 0xc]
00403780  50                       PUSH EAX
00403781  57                       PUSH EDI
00403782  ff 15 18 20 4b 00        CALL dword ptr [0x004b2018]
00403788  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
0040378c  0f bf 74 24 0c           MOVSX ESI,word ptr [ESP + 0xc]
00403791  0f bf c8                 MOVSX ECX,AX
00403794  8d 54 24 08              LEA EDX,[ESP + 0x8]
00403798  52                       PUSH EDX
00403799  50                       PUSH EAX
0040379a  2b f1                    SUB ESI,ECX
0040379c  56                       PUSH ESI
0040379d  6a 20                    PUSH 0x20
0040379f  57                       PUSH EDI
004037a0  ff 15 14 20 4b 00        CALL dword ptr [0x004b2014]
004037a6  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
004037aa  8b 54 24 14              MOV EDX,dword ptr [ESP + 0x14]
004037ae  8d 44 24 08              LEA EAX,[ESP + 0x8]
004037b2  50                       PUSH EAX
004037b3  51                       PUSH ECX
004037b4  56                       PUSH ESI
004037b5  52                       PUSH EDX
004037b6  57                       PUSH EDI
004037b7  ff 15 10 20 4b 00        CALL dword ptr [0x004b2010]
004037bd  5f                       POP EDI
004037be  5e                       POP ESI
004037bf  83 c4 1c                 ADD ESP,0x1c
004037c2  c3                       RET
