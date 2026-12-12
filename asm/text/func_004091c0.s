; FUN_004091c0 @ 0x004091c0, 68 bytes
004091c0  a1 50 d5 4e 00           MOV EAX,[0x004ed550]
004091c5  81 ec 94 00 00 00        SUB ESP,0x94
004091cb  85 c0                    TEST EAX,EAX
004091cd  75 24                    JNZ 0x004091f3
004091cf  8d 04 24                 LEA EAX,[ESP]
004091d2  50                       PUSH EAX
004091d3  c7 44 24 04 94 00 00 00  MOV dword ptr [ESP + 0x4],0x94
004091db  ff 15 50 20 4b 00        CALL dword ptr [0x004b2050]
004091e1  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
004091e5  33 c0                    XOR EAX,EAX
004091e7  83 fa 02                 CMP EDX,0x2
004091ea  0f 94 c0                 SETZ AL
004091ed  40                       INC EAX
004091ee  a3 50 d5 4e 00           MOV [0x004ed550],EAX
004091f3  33 c9                    XOR ECX,ECX
004091f5  83 f8 02                 CMP EAX,0x2
004091f8  0f 94 c1                 SETZ CL
004091fb  8b c1                    MOV EAX,ECX
004091fd  81 c4 94 00 00 00        ADD ESP,0x94
00409203  c3                       RET
