; FUN_00425636 @ 0x00425636, 66 bytes
00425636  6a 0c                    push 0xc
00425638  68 f0 68 43 00           push 0x4368f0
0042563d  e8 9a 2f 00 00           call 0x4285dc
00425642  ff 75 14                 push dword ptr [ebp + 0x14]
00425645  e8 13 13 00 00           call 0x42695d
0042564a  59                       pop ecx
0042564b  83 65 fc 00              and dword ptr [ebp - 4], 0
0042564f  ff 75 14                 push dword ptr [ebp + 0x14]
00425652  ff 75 10                 push dword ptr [ebp + 0x10]
00425655  ff 75 0c                 push dword ptr [ebp + 0xc]
00425658  ff 75 08                 push dword ptr [ebp + 8]
0042565b  e8 ed fe ff ff           call 0x42554d
00425660  83 c4 10                 add esp, 0x10
00425663  89 45 e4                 mov dword ptr [ebp - 0x1c], eax
00425666  83 4d fc ff              or dword ptr [ebp - 4], 0xffffffff
0042566a  e8 09 00 00 00           call 0x425678
0042566f  8b 45 e4                 mov eax, dword ptr [ebp - 0x1c]
00425672  e8 a0 2f 00 00           call 0x428617
00425677  c3                       ret
