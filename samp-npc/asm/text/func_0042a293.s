; FUN_0042a293 @ 0x0042a293, 37 bytes
0042a293  6a 08                    push 8
0042a295  68 f8 6d 43 00           push 0x436df8
0042a29a  e8 3d e3 ff ff           call 0x4285dc
0042a29f  e8 6f f4 ff ff           call 0x429713
0042a2a4  83 78 6c 00              cmp dword ptr [eax + 0x6c], 0
0042a2a8  74 19                    je 0x42a2c3
0042a2aa  83 65 fc 00              and dword ptr [ebp - 4], 0
0042a2ae  e8 60 f4 ff ff           call 0x429713
0042a2b3  ff 50 6c                 call dword ptr [eax + 0x6c]
0042a2b6  eb 07                    jmp 0x42a2bf
