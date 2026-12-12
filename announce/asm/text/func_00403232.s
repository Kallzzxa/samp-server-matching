; FUN_00403232 @ 0x00403232, 57 bytes
00403232  a1 e8 96 40 00           mov eax, dword ptr [0x4096e8]
00403237  83 f8 01                 cmp eax, 1
0040323a  74 0d                    je 0x403249
0040323c  85 c0                    test eax, eax
0040323e  75 2a                    jne 0x40326a
00403240  83 3d 54 90 40 00 01     cmp dword ptr [0x409054], 1
00403247  75 21                    jne 0x40326a
00403249  68 fc 00 00 00           push 0xfc
0040324e  e8 68 fe ff ff           call 0x4030bb
00403253  a1 3c 97 40 00           mov eax, dword ptr [0x40973c]
00403258  85 c0                    test eax, eax
0040325a  59                       pop ecx
0040325b  74 02                    je 0x40325f
0040325d  ff d0                    call eax
0040325f  68 ff 00 00 00           push 0xff
00403264  e8 52 fe ff ff           call 0x4030bb
00403269  59                       pop ecx
0040326a  c3                       ret
