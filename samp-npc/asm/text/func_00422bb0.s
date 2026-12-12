; FUN_00422bb0 @ 0x00422bb0, 37 bytes
00422bb0  81 3a ff ff ff 00        cmp dword ptr [edx], 0xffffff
00422bb6  76 0a                    jbe 0x422bc2
00422bb8  e8 d3 ff ff ff           call 0x422b90
00422bbd  0f b6 00                 movzx eax, byte ptr [eax]
00422bc0  eb 03                    jmp 0x422bc5
00422bc2  8b 04 82                 mov eax, dword ptr [edx + eax*4]
00422bc5  8b 4c 24 04              mov ecx, dword ptr [esp + 4]
00422bc9  85 c9                    test ecx, ecx
00422bcb  74 07                    je 0x422bd4
00422bcd  50                       push eax
00422bce  ff 15 84 51 43 00        call dword ptr [0x435184]
00422bd4  c3                       ret
