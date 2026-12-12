; FUN_00462b50 @ 0x00462b50, 270 bytes
00462b50  81 ec ec 05 00 00        SUB ESP,0x5ec
00462b56  57                       PUSH EDI
00462b57  8b bc 24 f4 05 00 00     MOV EDI,dword ptr [ESP + 0x5f4]
00462b5e  83 ff ff                 CMP EDI,-0x1
00462b61  c7 44 24 08 10 00 00 00  MOV dword ptr [ESP + 0x8],0x10
00462b69  66 c7 44 24 0c 02 00     MOV word ptr [ESP + 0xc],0x2
00462b70  75 15                    JNZ 0x00462b87
00462b72  8b 84 24 fc 05 00 00     MOV EAX,dword ptr [ESP + 0x5fc]
00462b79  89 38                    MOV dword ptr [EAX],EDI
00462b7b  0b c7                    OR EAX,EDI
00462b7d  5f                       POP EDI
00462b7e  81 c4 ec 05 00 00        ADD ESP,0x5ec
00462b84  c2 0c 00                 RET 0xc
00462b87  8d 4c 24 08              LEA ECX,[ESP + 0x8]
00462b8b  51                       PUSH ECX
00462b8c  8d 54 24 10              LEA EDX,[ESP + 0x10]
00462b90  52                       PUSH EDX
00462b91  6a 00                    PUSH 0x0
00462b93  68 d4 05 00 00           PUSH 0x5d4
00462b98  8d 44 24 2c              LEA EAX,[ESP + 0x2c]
00462b9c  50                       PUSH EAX
00462b9d  57                       PUSH EDI
00462b9e  ff 15 84 22 4b 00        CALL dword ptr [0x004b2284]
00462ba4  83 f8 ff                 CMP EAX,-0x1
00462ba7  89 44 24 04              MOV dword ptr [ESP + 0x4],EAX
00462bab  0f 84 94 00 00 00        JZ 0x00462c45
00462bb1  8b 4c 24 0e              MOV ECX,dword ptr [ESP + 0xe]
00462bb5  56                       PUSH ESI
00462bb6  51                       PUSH ECX
00462bb7  ff 15 54 22 4b 00        CALL dword ptr [0x004b2254]
00462bbd  8b f0                    MOV ESI,EAX
00462bbf  8b 44 24 08              MOV EAX,dword ptr [ESP + 0x8]
00462bc3  85 c0                    TEST EAX,EAX
00462bc5  7e 41                    JLE 0x00462c08
00462bc7  57                       PUSH EDI
00462bc8  50                       PUSH EAX
00462bc9  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
00462bcd  8d 54 24 28              LEA EDX,[ESP + 0x28]
00462bd1  52                       PUSH EDX
00462bd2  56                       PUSH ESI
00462bd3  50                       PUSH EAX
00462bd4  e8 a7 b8 03 00           CALL 0x0049e480
00462bd9  83 c4 14                 ADD ESP,0x14
00462bdc  85 c0                    TEST EAX,EAX
00462bde  75 28                    JNZ 0x00462c08
00462be0  8d 4c 24 08              LEA ECX,[ESP + 0x8]
00462be4  51                       PUSH ECX
00462be5  8d 54 24 24              LEA EDX,[ESP + 0x24]
00462be9  52                       PUSH EDX
00462bea  68 30 23 4f 00           PUSH 0x4f2330
00462bef  e8 1c 7d 00 00           CALL 0x0046a910
00462bf4  83 c4 0c                 ADD ESP,0xc
00462bf7  85 c0                    TEST EAX,EAX
00462bf9  75 1d                    JNZ 0x00462c18
00462bfb  8b 84 24 00 06 00 00     MOV EAX,dword ptr [ESP + 0x600]
00462c02  c7 00 00 00 00 00        MOV dword ptr [EAX],0x0
00462c08  5e                       POP ESI
00462c09  b8 01 00 00 00           MOV EAX,0x1
00462c0e  5f                       POP EDI
00462c0f  81 c4 ec 05 00 00        ADD ESP,0x5ec
00462c15  c2 0c 00                 RET 0xc
00462c18  8b 8c 24 fc 05 00 00     MOV ECX,dword ptr [ESP + 0x5fc]
00462c1f  8b 54 24 08              MOV EDX,dword ptr [ESP + 0x8]
00462c23  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
00462c27  51                       PUSH ECX
00462c28  52                       PUSH EDX
00462c29  68 30 23 4f 00           PUSH 0x4f2330
00462c2e  56                       PUSH ESI
00462c2f  50                       PUSH EAX
00462c30  e8 1b 3a ff ff           CALL 0x00456650
00462c35  5e                       POP ESI
00462c36  b8 01 00 00 00           MOV EAX,0x1
00462c3b  5f                       POP EDI
00462c3c  81 c4 ec 05 00 00        ADD ESP,0x5ec
00462c42  c2 0c 00                 RET 0xc
00462c45  8b 8c 24 fc 05 00 00     MOV ECX,dword ptr [ESP + 0x5fc]
00462c4c  c7 01 00 00 00 00        MOV dword ptr [ECX],0x0
00462c52  33 c0                    XOR EAX,EAX
00462c54  5f                       POP EDI
00462c55  81 c4 ec 05 00 00        ADD ESP,0x5ec
00462c5b  c2 0c 00                 RET 0xc
