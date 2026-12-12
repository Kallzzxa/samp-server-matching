; FUN_004096a0 @ 0x004096a0, 87 bytes
004096a0  56                       PUSH ESI
004096a1  57                       PUSH EDI
004096a2  8b 7c 24 0c              MOV EDI,dword ptr [ESP + 0xc]
004096a6  8b 4f 08                 MOV ECX,dword ptr [EDI + 0x8]
004096a9  8d 44 24 0c              LEA EAX,[ESP + 0xc]
004096ad  50                       PUSH EAX
004096ae  51                       PUSH ECX
004096af  ff 15 7c 20 4b 00        CALL dword ptr [0x004b207c]
004096b5  8b f0                    MOV ESI,EAX
004096b7  83 fe ff                 CMP ESI,-0x1
004096ba  75 15                    JNZ 0x004096d1
004096bc  ff 15 68 20 4b 00        CALL dword ptr [0x004b2068]
004096c2  85 c0                    TEST EAX,EAX
004096c4  74 0b                    JZ 0x004096d1
004096c6  89 47 10                 MOV dword ptr [EDI + 0x10],EAX
004096c9  5f                       POP EDI
004096ca  b8 0a 07 00 00           MOV EAX,0x70a
004096cf  5e                       POP ESI
004096d0  c3                       RET
004096d1  8b 54 24 0c              MOV EDX,dword ptr [ESP + 0xc]
004096d5  6a 01                    PUSH 0x1
004096d7  6a 00                    PUSH 0x0
004096d9  6a 00                    PUSH 0x0
004096db  52                       PUSH EDX
004096dc  e8 9f 77 09 00           CALL 0x004a0e80
004096e1  8b c8                    MOV ECX,EAX
004096e3  33 c0                    XOR EAX,EAX
004096e5  03 ce                    ADD ECX,ESI
004096e7  13 d0                    ADC EDX,EAX
004096e9  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
004096ed  5f                       POP EDI
004096ee  89 08                    MOV dword ptr [EAX],ECX
004096f0  89 50 04                 MOV dword ptr [EAX + 0x4],EDX
004096f3  33 c0                    XOR EAX,EAX
004096f5  5e                       POP ESI
004096f6  c3                       RET
