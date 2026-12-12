; FUN_00462d90 @ 0x00462d90, 61 bytes
00462d90  83 ec 14                 SUB ESP,0x14
00462d93  8b 54 24 18              MOV EDX,dword ptr [ESP + 0x18]
00462d97  8d 04 24                 LEA EAX,[ESP]
00462d9a  50                       PUSH EAX
00462d9b  8d 4c 24 08              LEA ECX,[ESP + 0x8]
00462d9f  51                       PUSH ECX
00462da0  52                       PUSH EDX
00462da1  c7 44 24 0c 10 00 00 00  MOV dword ptr [ESP + 0xc],0x10
00462da9  ff 15 3c 22 4b 00        CALL dword ptr [0x004b223c]
00462daf  85 c0                    TEST EAX,EAX
00462db1  74 09                    JZ 0x00462dbc
00462db3  66 33 c0                 XOR AX,AX
00462db6  83 c4 14                 ADD ESP,0x14
00462db9  c2 04 00                 RET 0x4
00462dbc  8b 44 24 06              MOV EAX,dword ptr [ESP + 0x6]
00462dc0  50                       PUSH EAX
00462dc1  ff 15 54 22 4b 00        CALL dword ptr [0x004b2254]
00462dc7  83 c4 14                 ADD ESP,0x14
00462dca  c2 04 00                 RET 0x4
