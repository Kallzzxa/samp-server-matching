; FUN_004061f0 @ 0x004061f0, 130 bytes
004061f0  53                       push ebx
004061f1  8b d9                    mov ebx, ecx
004061f3  8b 43 08                 mov eax, dword ptr [ebx + 8]
004061f6  39 43 04                 cmp dword ptr [ebx + 4], eax
004061f9  75 4f                    jne 0x40624a
004061fb  85 c0                    test eax, eax
004061fd  75 09                    jne 0x406208
004061ff  c7 43 08 10 00 00 00     mov dword ptr [ebx + 8], 0x10
00406206  eb 05                    jmp 0x40620d
00406208  03 c0                    add eax, eax
0040620a  89 43 08                 mov dword ptr [ebx + 8], eax
0040620d  8b 43 08                 mov eax, dword ptr [ebx + 8]
00406210  55                       push ebp
00406211  56                       push esi
00406212  8d 0c 80                 lea ecx, [eax + eax*4]
00406215  d1 e1                    shl ecx, 1
00406217  57                       push edi
00406218  51                       push ecx
00406219  e8 09 e6 01 00           call 0x424827
0040621e  8b 33                    mov esi, dword ptr [ebx]
00406220  8b e8                    mov ebp, eax
00406222  8b 43 04                 mov eax, dword ptr [ebx + 4]
00406225  8d 0c 80                 lea ecx, [eax + eax*4]
00406228  d1 e1                    shl ecx, 1
0040622a  8b d1                    mov edx, ecx
0040622c  c1 e9 02                 shr ecx, 2
0040622f  8b fd                    mov edi, ebp
00406231  f3 a5                    rep movsd dword ptr es:[edi], dword ptr [esi]
00406233  8b ca                    mov ecx, edx
00406235  83 e1 03                 and ecx, 3
00406238  f3 a4                    rep movsb byte ptr es:[edi], byte ptr [esi]
0040623a  8b 03                    mov eax, dword ptr [ebx]
0040623c  50                       push eax
0040623d  e8 5c e6 01 00           call 0x42489e
00406242  83 c4 08                 add esp, 8
00406245  5f                       pop edi
00406246  5e                       pop esi
00406247  89 2b                    mov dword ptr [ebx], ebp
00406249  5d                       pop ebp
0040624a  8b 43 04                 mov eax, dword ptr [ebx + 4]
0040624d  8b 13                    mov edx, dword ptr [ebx]
0040624f  8d 0c 80                 lea ecx, [eax + eax*4]
00406252  8d 04 4a                 lea eax, [edx + ecx*2]
00406255  8b 4c 24 08              mov ecx, dword ptr [esp + 8]
00406259  66 8b 54 24 0c           mov dx, word ptr [esp + 0xc]
0040625e  89 08                    mov dword ptr [eax], ecx
00406260  8b 4c 24 0e              mov ecx, dword ptr [esp + 0xe]
00406264  66 89 50 04              mov word ptr [eax + 4], dx
00406268  89 48 06                 mov dword ptr [eax + 6], ecx
0040626b  ff 43 04                 inc dword ptr [ebx + 4]
0040626e  5b                       pop ebx
0040626f  c2 0c 00                 ret 0xc
