; FUN_004266b5 @ 0x004266b5, 28 bytes
004266b5  56                       push esi
004266b6  8b f1                    mov esi, ecx
004266b8  e8 b2 ff ff ff           call 0x42666f
004266bd  f6 44 24 08 01           test byte ptr [esp + 8], 1
004266c2  74 07                    je 0x4266cb
004266c4  56                       push esi
004266c5  e8 d4 e1 ff ff           call 0x42489e
004266ca  59                       pop ecx
004266cb  8b c6                    mov eax, esi
004266cd  5e                       pop esi
004266ce  c2 04 00                 ret 4
