; FUN_0042cf8b @ 0x0042cf8b, 33 bytes
0042cf8b  6a 0c                    push 0xc
0042cf8d  68 50 70 43 00           push 0x437050
0042cf92  e8 45 b6 ff ff           call 0x4285dc
0042cf97  83 65 e4 00              and dword ptr [ebp - 0x1c], 0
0042cf9b  83 65 fc 00              and dword ptr [ebp - 4], 0
0042cf9f  66 0f 28 c1              movapd xmm0, xmm1
0042cfa3  c7 45 e4 01 00 00 00     mov dword ptr [ebp - 0x1c], 1
0042cfaa  eb 07                    jmp 0x42cfb3
