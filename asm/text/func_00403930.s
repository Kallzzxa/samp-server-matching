; FUN_00403930 @ 0x00403930, 95 bytes
00403930  83 ec 08                 SUB ESP,0x8
00403933  53                       PUSH EBX
00403934  8b 1d 08 20 4b 00        MOV EBX,dword ptr [0x004b2008]
0040393a  56                       PUSH ESI
0040393b  8b 74 24 14              MOV ESI,dword ptr [ESP + 0x14]
0040393f  57                       PUSH EDI
00403940  8b 7c 24 1c              MOV EDI,dword ptr [ESP + 0x1c]
00403944  66 89 74 24 18           MOV word ptr [ESP + 0x18],SI
00403949  66 89 7c 24 1a           MOV word ptr [ESP + 0x1a],DI
0040394e  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
00403952  50                       PUSH EAX
00403953  6a f5                    PUSH -0xb
00403955  ff d3                    CALL EBX
00403957  50                       PUSH EAX
00403958  ff 15 24 20 4b 00        CALL dword ptr [0x004b2024]
0040395e  33 c0                    XOR EAX,EAX
00403960  8d 4c 24 0c              LEA ECX,[ESP + 0xc]
00403964  51                       PUSH ECX
00403965  4e                       DEC ESI
00403966  6a 01                    PUSH 0x1
00403968  4f                       DEC EDI
00403969  6a f5                    PUSH -0xb
0040396b  66 89 44 24 18           MOV word ptr [ESP + 0x18],AX
00403970  66 89 44 24 1a           MOV word ptr [ESP + 0x1a],AX
00403975  66 89 74 24 1c           MOV word ptr [ESP + 0x1c],SI
0040397a  66 89 7c 24 1e           MOV word ptr [ESP + 0x1e],DI
0040397f  ff d3                    CALL EBX
00403981  50                       PUSH EAX
00403982  ff 15 20 20 4b 00        CALL dword ptr [0x004b2020]
00403988  5f                       POP EDI
00403989  5e                       POP ESI
0040398a  5b                       POP EBX
0040398b  83 c4 08                 ADD ESP,0x8
0040398e  c3                       RET
