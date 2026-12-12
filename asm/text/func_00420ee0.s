; FUN_00420ee0 @ 0x00420ee0, 53 bytes
00420ee0  57                       PUSH EDI
00420ee1  8b fb                    MOV EDI,EBX
00420ee3  e8 38 b8 ff ff           CALL 0x0041c720
00420ee8  83 fe 02                 CMP ESI,0x2
00420eeb  8b f8                    MOV EDI,EAX
00420eed  75 07                    JNZ 0x00420ef6
00420eef  8b cb                    MOV ECX,EBX
00420ef1  e8 3a e4 fe ff           CALL 0x0040f330
00420ef6  8b 44 24 0c              MOV EAX,dword ptr [ESP + 0xc]
00420efa  8b 4c 24 08              MOV ECX,dword ptr [ESP + 0x8]
00420efe  50                       PUSH EAX
00420eff  51                       PUSH ECX
00420f00  6a 06                    PUSH 0x6
00420f02  33 c0                    XOR EAX,EAX
00420f04  8b ce                    MOV ECX,ESI
00420f06  ba 13 00 00 00           MOV EDX,0x13
00420f0b  e8 b0 88 ff ff           CALL 0x004197c0
00420f10  83 c4 0c                 ADD ESP,0xc
00420f13  5f                       POP EDI
00420f14  c3                       RET
