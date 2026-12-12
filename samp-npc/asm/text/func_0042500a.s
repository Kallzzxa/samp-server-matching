; FUN_0042500a @ 0x0042500a, 104 bytes
0042500a  53                       push ebx
0042500b  56                       push esi
0042500c  57                       push edi
0042500d  8b 44 24 10              mov eax, dword ptr [esp + 0x10]
00425011  50                       push eax
00425012  6a fe                    push -2
00425014  68 e8 4f 42 00           push 0x424fe8
00425019  64 ff 35 00 00 00 00     push dword ptr fs:[0]
00425020  64 89 25 00 00 00 00     mov dword ptr fs:[0], esp
00425027  8b 44 24 20              mov eax, dword ptr [esp + 0x20]
0042502b  8b 58 08                 mov ebx, dword ptr [eax + 8]
0042502e  8b 70 0c                 mov esi, dword ptr [eax + 0xc]
00425031  83 fe ff                 cmp esi, -1
00425034  74 2e                    je 0x425064
00425036  3b 74 24 24              cmp esi, dword ptr [esp + 0x24]
0042503a  74 28                    je 0x425064
0042503c  8d 34 76                 lea esi, [esi + esi*2]
0042503f  8b 0c b3                 mov ecx, dword ptr [ebx + esi*4]
00425042  89 4c 24 08              mov dword ptr [esp + 8], ecx
00425046  89 48 0c                 mov dword ptr [eax + 0xc], ecx
00425049  83 7c b3 04 00           cmp dword ptr [ebx + esi*4 + 4], 0
0042504e  75 12                    jne 0x425062
00425050  68 01 01 00 00           push 0x101
00425055  8b 44 b3 08              mov eax, dword ptr [ebx + esi*4 + 8]
00425059  e8 40 00 00 00           call 0x42509e
0042505e  ff 54 b3 08              call dword ptr [ebx + esi*4 + 8]
00425062  eb c3                    jmp 0x425027
00425064  64 8f 05 00 00 00 00     pop dword ptr fs:[0]
0042506b  83 c4 0c                 add esp, 0xc
0042506e  5f                       pop edi
0042506f  5e                       pop esi
00425070  5b                       pop ebx
00425071  c3                       ret
