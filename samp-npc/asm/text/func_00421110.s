; FUN_00421110 @ 0x00421110, 53 bytes
00421110  8b 44 24 08              mov eax, dword ptr [esp + 8]
00421114  8b 48 04                 mov ecx, dword ptr [eax + 4]
00421117  89 4c 24 08              mov dword ptr [esp + 8], ecx
0042111b  8b d1                    mov edx, ecx
0042111d  8a c1                    mov al, cl
0042111f  88 44 24 0b              mov byte ptr [esp + 0xb], al
00421123  c1 ea 18                 shr edx, 0x18
00421126  88 54 24 08              mov byte ptr [esp + 8], dl
0042112a  8b 44 24 08              mov eax, dword ptr [esp + 8]
0042112e  8b 4c 24 08              mov ecx, dword ptr [esp + 8]
00421132  c1 e8 08                 shr eax, 8
00421135  c1 e9 10                 shr ecx, 0x10
00421138  88 4c 24 09              mov byte ptr [esp + 9], cl
0042113c  88 44 24 0a              mov byte ptr [esp + 0xa], al
00421140  8b 44 24 08              mov eax, dword ptr [esp + 8]
00421144  c3                       ret
