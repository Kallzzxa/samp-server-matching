; FUN_00432c85 @ 0x00432c85, 67 bytes
00432c85  55                       push ebp
00432c86  8b ec                    mov ebp, esp
00432c88  83 ec 0c                 sub esp, 0xc
00432c8b  a1 ac 27 44 00           mov eax, dword ptr [0x4427ac]
00432c90  6a 06                    push 6
00432c92  89 45 fc                 mov dword ptr [ebp - 4], eax
00432c95  8d 45 f4                 lea eax, [ebp - 0xc]
00432c98  50                       push eax
00432c99  68 04 10 00 00           push 0x1004
00432c9e  ff 75 08                 push dword ptr [ebp + 8]
00432ca1  c6 45 fa 00              mov byte ptr [ebp - 6], 0
00432ca5  ff 15 a8 50 43 00        call dword ptr [0x4350a8]
00432cab  85 c0                    test eax, eax
00432cad  75 05                    jne 0x432cb4
00432caf  83 c8 ff                 or eax, 0xffffffff
00432cb2  eb 0a                    jmp 0x432cbe
00432cb4  8d 45 f4                 lea eax, [ebp - 0xc]
00432cb7  50                       push eax
00432cb8  e8 2d 25 ff ff           call 0x4251ea
00432cbd  59                       pop ecx
00432cbe  8b 4d fc                 mov ecx, dword ptr [ebp - 4]
00432cc1  e8 d3 79 ff ff           call 0x42a699
00432cc6  c9                       leave
00432cc7  c3                       ret
