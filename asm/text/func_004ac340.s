; __unlock_fhandle @ 0x004ac340, 34 bytes
004ac340  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
004ac344  8b c8                    MOV ECX,EAX
004ac346  83 e0 1f                 AND EAX,0x1f
004ac349  c1 f9 05                 SAR ECX,0x5
004ac34c  8b 0c 8d 40 c9 51 00     MOV ECX,dword ptr [ECX*0x4 + 0x51c940]
004ac353  8d 04 c0                 LEA EAX,[EAX + EAX*0x8]
004ac356  8d 44 81 0c              LEA EAX,[ECX + EAX*0x4 + 0xc]
004ac35a  50                       PUSH EAX
004ac35b  ff 15 4c 20 4b 00        CALL dword ptr [0x004b204c]
004ac361  c3                       RET
