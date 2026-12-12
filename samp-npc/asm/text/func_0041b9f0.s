; FUN_0041b9f0 @ 0x0041b9f0, 67 bytes
0041b9f0  8b 44 24 0c              mov eax, dword ptr [esp + 0xc]
0041b9f4  8b 54 24 08              mov edx, dword ptr [esp + 8]
0041b9f8  8b 0c 82                 mov ecx, dword ptr [edx + eax*4]
0041b9fb  56                       push esi
0041b9fc  8b 74 24 08              mov esi, dword ptr [esp + 8]
0041ba00  51                       push ecx
0041ba01  40                       inc eax
0041ba02  56                       push esi
0041ba03  89 44 24 18              mov dword ptr [esp + 0x18], eax
0041ba07  e8 84 ff ff ff           call 0x41b990
0041ba0c  8d 4c 24 18              lea ecx, [esp + 0x18]
0041ba10  51                       push ecx
0041ba11  52                       push edx
0041ba12  56                       push esi
0041ba13  50                       push eax
0041ba14  68 ff 0f 00 00           push 0xfff
0041ba19  68 20 56 47 00           push 0x475620
0041ba1e  e8 7d fa ff ff           call 0x41b4a0
0041ba23  8b 54 24 34              mov edx, dword ptr [esp + 0x34]
0041ba27  83 c4 20                 add esp, 0x20
0041ba2a  89 02                    mov dword ptr [edx], eax
0041ba2c  b8 20 56 47 00           mov eax, 0x475620
0041ba31  5e                       pop esi
0041ba32  c3                       ret
