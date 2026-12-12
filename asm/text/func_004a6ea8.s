; __lseek_lk @ 0x004a6ea8, 116 bytes
004a6ea8  56                       PUSH ESI
004a6ea9  8b 74 24 08              MOV ESI,dword ptr [ESP + 0x8]
004a6ead  56                       PUSH ESI
004a6eae  e8 ac 53 00 00           CALL 0x004ac25f
004a6eb3  83 f8 ff                 CMP EAX,-0x1
004a6eb6  59                       POP ECX
004a6eb7  75 10                    JNZ 0x004a6ec9
004a6eb9  e8 dd f0 ff ff           CALL 0x004a5f9b
004a6ebe  c7 00 09 00 00 00        MOV dword ptr [EAX],0x9
004a6ec4  83 c8 ff                 OR EAX,0xffffffff
004a6ec7  5e                       POP ESI
004a6ec8  c3                       RET
004a6ec9  57                       PUSH EDI
004a6eca  ff 74 24 14              PUSH dword ptr [ESP + 0x14]
004a6ece  6a 00                    PUSH 0x0
004a6ed0  ff 74 24 18              PUSH dword ptr [ESP + 0x18]
004a6ed4  50                       PUSH EAX
004a6ed5  ff 15 6c 20 4b 00        CALL dword ptr [0x004b206c]
004a6edb  8b f8                    MOV EDI,EAX
004a6edd  83 ff ff                 CMP EDI,-0x1
004a6ee0  75 08                    JNZ 0x004a6eea
004a6ee2  ff 15 68 20 4b 00        CALL dword ptr [0x004b2068]
004a6ee8  eb 02                    JMP 0x004a6eec
004a6eea  33 c0                    XOR EAX,EAX
004a6eec  85 c0                    TEST EAX,EAX
004a6eee  74 0c                    JZ 0x004a6efc
004a6ef0  50                       PUSH EAX
004a6ef1  e8 b7 f0 ff ff           CALL 0x004a5fad
004a6ef6  59                       POP ECX
004a6ef7  83 c8 ff                 OR EAX,0xffffffff
004a6efa  eb 1d                    JMP 0x004a6f19
004a6efc  8b ce                    MOV ECX,ESI
004a6efe  83 e6 1f                 AND ESI,0x1f
004a6f01  c1 f9 05                 SAR ECX,0x5
004a6f04  8b 0c 8d 40 c9 51 00     MOV ECX,dword ptr [ECX*0x4 + 0x51c940]
004a6f0b  8b c6                    MOV EAX,ESI
004a6f0d  8d 04 c0                 LEA EAX,[EAX + EAX*0x8]
004a6f10  8d 44 81 04              LEA EAX,[ECX + EAX*0x4 + 0x4]
004a6f14  80 20 fd                 AND byte ptr [EAX],0xfd
004a6f17  8b c7                    MOV EAX,EDI
004a6f19  5f                       POP EDI
004a6f1a  5e                       POP ESI
004a6f1b  c3                       RET
