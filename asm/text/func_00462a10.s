; FUN_00462a10 @ 0x00462a10, 263 bytes
00462a10  83 ec 18                 SUB ESP,0x18
00462a13  56                       PUSH ESI
00462a14  6a 00                    PUSH 0x0
00462a16  6a 02                    PUSH 0x2
00462a18  6a 02                    PUSH 0x2
00462a1a  ff 15 88 22 4b 00        CALL dword ptr [0x004b2288]
00462a20  8b f0                    MOV ESI,EAX
00462a22  83 fe ff                 CMP ESI,-0x1
00462a25  75 09                    JNZ 0x00462a30
00462a27  0b c0                    OR EAX,EAX
00462a29  5e                       POP ESI
00462a2a  83 c4 18                 ADD ESP,0x18
00462a2d  c2 0c 00                 RET 0xc
00462a30  57                       PUSH EDI
00462a31  8b 3d 74 22 4b 00        MOV EDI,dword ptr [0x004b2274]
00462a37  6a 04                    PUSH 0x4
00462a39  8d 44 24 0c              LEA EAX,[ESP + 0xc]
00462a3d  50                       PUSH EAX
00462a3e  6a 04                    PUSH 0x4
00462a40  68 ff ff 00 00           PUSH 0xffff
00462a45  56                       PUSH ESI
00462a46  c7 44 24 1c 01 00 00 00  MOV dword ptr [ESP + 0x1c],0x1
00462a4e  ff d7                    CALL EDI
00462a50  6a 04                    PUSH 0x4
00462a52  8d 4c 24 0c              LEA ECX,[ESP + 0xc]
00462a56  51                       PUSH ECX
00462a57  68 02 10 00 00           PUSH 0x1002
00462a5c  68 ff ff 00 00           PUSH 0xffff
00462a61  56                       PUSH ESI
00462a62  c7 44 24 1c 00 00 04 00  MOV dword ptr [ESP + 0x1c],0x40000
00462a6a  ff d7                    CALL EDI
00462a6c  6a 04                    PUSH 0x4
00462a6e  8d 54 24 0c              LEA EDX,[ESP + 0xc]
00462a72  52                       PUSH EDX
00462a73  68 01 10 00 00           PUSH 0x1001
00462a78  68 ff ff 00 00           PUSH 0xffff
00462a7d  56                       PUSH ESI
00462a7e  c7 44 24 1c 00 40 00 00  MOV dword ptr [ESP + 0x1c],0x4000
00462a86  ff d7                    CALL EDI
00462a88  8d 44 24 0c              LEA EAX,[ESP + 0xc]
00462a8c  50                       PUSH EAX
00462a8d  68 7e 66 04 80           PUSH 0x8004667e
00462a92  56                       PUSH ESI
00462a93  c7 44 24 18 01 00 00 00  MOV dword ptr [ESP + 0x18],0x1
00462a9b  ff 15 48 22 4b 00        CALL dword ptr [0x004b2248]
00462aa1  85 c0                    TEST EAX,EAX
00462aa3  74 0b                    JZ 0x00462ab0
00462aa5  5f                       POP EDI
00462aa6  83 c8 ff                 OR EAX,0xffffffff
00462aa9  5e                       POP ESI
00462aaa  83 c4 18                 ADD ESP,0x18
00462aad  c2 0c 00                 RET 0xc
00462ab0  6a 04                    PUSH 0x4
00462ab2  8d 4c 24 0c              LEA ECX,[ESP + 0xc]
00462ab6  51                       PUSH ECX
00462ab7  6a 20                    PUSH 0x20
00462ab9  68 ff ff 00 00           PUSH 0xffff
00462abe  56                       PUSH ESI
00462abf  ff d7                    CALL EDI
00462ac1  8b 54 24 24              MOV EDX,dword ptr [ESP + 0x24]
00462ac5  52                       PUSH EDX
00462ac6  ff 15 5c 22 4b 00        CALL dword ptr [0x004b225c]
00462acc  66 89 44 24 12           MOV word ptr [ESP + 0x12],AX
00462ad1  8b 44 24 2c              MOV EAX,dword ptr [ESP + 0x2c]
00462ad5  85 c0                    TEST EAX,EAX
00462ad7  66 c7 44 24 10 02 00     MOV word ptr [ESP + 0x10],0x2
00462ade  74 12                    JZ 0x00462af2
00462ae0  80 38 00                 CMP byte ptr [EAX],0x0
00462ae3  74 0d                    JZ 0x00462af2
00462ae5  50                       PUSH EAX
00462ae6  ff 15 78 22 4b 00        CALL dword ptr [0x004b2278]
00462aec  89 44 24 14              MOV dword ptr [ESP + 0x14],EAX
00462af0  eb 08                    JMP 0x00462afa
00462af2  c7 44 24 14 00 00 00 00  MOV dword ptr [ESP + 0x14],0x0
00462afa  6a 10                    PUSH 0x10
00462afc  8d 44 24 14              LEA EAX,[ESP + 0x14]
00462b00  50                       PUSH EAX
00462b01  56                       PUSH ESI
00462b02  ff 15 50 22 4b 00        CALL dword ptr [0x004b2250]
00462b08  83 f8 ff                 CMP EAX,-0x1
00462b0b  74 98                    JZ 0x00462aa5
00462b0d  5f                       POP EDI
00462b0e  8b c6                    MOV EAX,ESI
00462b10  5e                       POP ESI
00462b11  83 c4 18                 ADD ESP,0x18
00462b14  c2 0c 00                 RET 0xc
