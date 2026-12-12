; FUN_00418810 @ 0x00418810, 177 bytes
00418810  6a ff                    push -1
00418812  68 eb 4a 43 00           push 0x434aeb
00418817  64 a1 00 00 00 00        mov eax, dword ptr fs:[0]
0041881d  50                       push eax
0041881e  64 89 25 00 00 00 00     mov dword ptr fs:[0], esp
00418825  81 ec 1c 01 00 00        sub esp, 0x11c
0041882b  8b 84 24 2c 01 00 00     mov eax, dword ptr [esp + 0x12c]
00418832  8b 08                    mov ecx, dword ptr [eax]
00418834  8b 40 04                 mov eax, dword ptr [eax + 4]
00418837  99                       cdq
00418838  83 e2 07                 and edx, 7
0041883b  03 c2                    add eax, edx
0041883d  56                       push esi
0041883e  c1 f8 03                 sar eax, 3
00418841  6a 00                    push 0
00418843  40                       inc eax
00418844  50                       push eax
00418845  51                       push ecx
00418846  8d 4c 24 18              lea ecx, [esp + 0x18]
0041884a  e8 a1 88 fe ff           call 0x4010f0
0041884f  a1 88 6c 47 00           mov eax, dword ptr [0x476c88]
00418854  8b 70 04                 mov esi, dword ptr [eax + 4]
00418857  6a 01                    push 1
00418859  6a 10                    push 0x10
0041885b  8d 4c 24 0c              lea ecx, [esp + 0xc]
0041885f  51                       push ecx
00418860  8d 4c 24 18              lea ecx, [esp + 0x18]
00418864  c7 84 24 34 01 00 00 00 00 00 00 mov dword ptr [esp + 0x134], 0
0041886f  e8 bc 89 fe ff           call 0x401230
00418874  6a 01                    push 1
00418876  6a 08                    push 8
00418878  8d 54 24 10              lea edx, [esp + 0x10]
0041887c  52                       push edx
0041887d  8d 4c 24 18              lea ecx, [esp + 0x18]
00418881  e8 aa 89 fe ff           call 0x401230
00418886  8b 44 24 08              mov eax, dword ptr [esp + 8]
0041888a  8b 4c 24 04              mov ecx, dword ptr [esp + 4]
0041888e  50                       push eax
0041888f  51                       push ecx
00418890  8b ce                    mov ecx, esi
00418892  e8 99 0e 00 00           call 0x419730
00418897  8d 4c 24 0c              lea ecx, [esp + 0xc]
0041889b  c7 84 24 28 01 00 00 ff ff ff ff mov dword ptr [esp + 0x128], 0xffffffff
004188a6  e8 c5 88 fe ff           call 0x401170
004188ab  8b 8c 24 20 01 00 00     mov ecx, dword ptr [esp + 0x120]
004188b2  5e                       pop esi
004188b3  64 89 0d 00 00 00 00     mov dword ptr fs:[0], ecx
004188ba  81 c4 28 01 00 00        add esp, 0x128
004188c0  c3                       ret
