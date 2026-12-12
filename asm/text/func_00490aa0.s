; FUN_00490aa0 @ 0x00490aa0, 220 bytes
00490aa0  6a ff                    PUSH -0x1
00490aa2  68 5b 19 4b 00           PUSH 0x4b195b
00490aa7  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
00490aad  50                       PUSH EAX
00490aae  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
00490ab5  81 ec 20 01 00 00        SUB ESP,0x120
00490abb  8b 84 24 30 01 00 00     MOV EAX,dword ptr [ESP + 0x130]
00490ac2  53                       PUSH EBX
00490ac3  56                       PUSH ESI
00490ac4  57                       PUSH EDI
00490ac5  68 ff 00 00 00           PUSH 0xff
00490aca  8b f1                    MOV ESI,ECX
00490acc  50                       PUSH EAX
00490acd  8d 4c 24 34              LEA ECX,[ESP + 0x34]
00490ad1  51                       PUSH ECX
00490ad2  e8 99 0e 01 00           CALL 0x004a1970
00490ad7  8d 54 24 38              LEA EDX,[ESP + 0x38]
00490adb  52                       PUSH EDX
00490adc  e8 1a 00 02 00           CALL 0x004b0afb
00490ae1  83 c4 10                 ADD ESP,0x10
00490ae4  33 db                    XOR EBX,EBX
00490ae6  8d 44 24 2c              LEA EAX,[ESP + 0x2c]
00490aea  c7 44 24 24 0f 00 00 00  MOV dword ptr [ESP + 0x24],0xf
00490af2  89 5c 24 20              MOV dword ptr [ESP + 0x20],EBX
00490af6  88 5c 24 10              MOV byte ptr [ESP + 0x10],BL
00490afa  8d 50 01                 LEA EDX,[EAX + 0x1]
00490afd  8d 49 00                 LEA ECX,[ECX]
00490b00  8a 08                    MOV CL,byte ptr [EAX]
00490b02  40                       INC EAX
00490b03  3a cb                    CMP CL,BL
00490b05  75 f9                    JNZ 0x00490b00
00490b07  2b c2                    SUB EAX,EDX
00490b09  50                       PUSH EAX
00490b0a  8d 44 24 30              LEA EAX,[ESP + 0x30]
00490b0e  50                       PUSH EAX
00490b0f  8d 4c 24 14              LEA ECX,[ESP + 0x14]
00490b13  e8 18 93 fd ff           CALL 0x00469e30
00490b18  8d 4c 24 0c              LEA ECX,[ESP + 0xc]
00490b1c  51                       PUSH ECX
00490b1d  8d 54 24 2c              LEA EDX,[ESP + 0x2c]
00490b21  52                       PUSH EDX
00490b22  8b ce                    MOV ECX,ESI
00490b24  89 9c 24 3c 01 00 00     MOV dword ptr [ESP + 0x13c],EBX
00490b2b  e8 a0 fe ff ff           CALL 0x004909d0
00490b30  8b 38                    MOV EDI,dword ptr [EAX]
00490b32  83 7c 24 24 10           CMP dword ptr [ESP + 0x24],0x10
00490b37  72 0d                    JC 0x00490b46
00490b39  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
00490b3d  50                       PUSH EAX
00490b3e  e8 25 08 01 00           CALL 0x004a1368
00490b43  83 c4 04                 ADD ESP,0x4
00490b46  3b 7e 04                 CMP EDI,dword ptr [ESI + 0x4]
00490b49  c7 44 24 24 0f 00 00 00  MOV dword ptr [ESP + 0x24],0xf
00490b51  89 5c 24 20              MOV dword ptr [ESP + 0x20],EBX
00490b55  88 5c 24 10              MOV byte ptr [ESP + 0x10],BL
00490b59  74 05                    JZ 0x00490b60
00490b5b  8b 47 28                 MOV EAX,dword ptr [EDI + 0x28]
00490b5e  eb 02                    JMP 0x00490b62
00490b60  33 c0                    XOR EAX,EAX
00490b62  8b 8c 24 2c 01 00 00     MOV ECX,dword ptr [ESP + 0x12c]
00490b69  5f                       POP EDI
00490b6a  5e                       POP ESI
00490b6b  5b                       POP EBX
00490b6c  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
00490b73  81 c4 2c 01 00 00        ADD ESP,0x12c
00490b79  c2 04 00                 RET 0x4
