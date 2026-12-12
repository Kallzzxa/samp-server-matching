; FUN_00404050 @ 0x00404050, 45 bytes
00404050  56                       push esi
00404051  8b 74 24 08              mov esi, dword ptr [esp + 8]
00404055  85 f6                    test esi, esi
00404057  74 20                    je 0x404079
00404059  8a 46 14                 mov al, byte ptr [esi + 0x14]
0040405c  84 c0                    test al, al
0040405e  74 10                    je 0x404070
00404060  8b 46 10                 mov eax, dword ptr [esi + 0x10]
00404063  85 c0                    test eax, eax
00404065  74 09                    je 0x404070
00404067  50                       push eax
00404068  e8 31 08 02 00           call 0x42489e
0040406d  83 c4 04                 add esp, 4
00404070  56                       push esi
00404071  e8 17 05 02 00           call 0x42458d
00404076  83 c4 04                 add esp, 4
00404079  5e                       pop esi
0040407a  c2 04 00                 ret 4
