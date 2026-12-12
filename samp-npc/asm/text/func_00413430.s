; FUN_00413430 @ 0x00413430, 7195 bytes
00413430  83 ec 44                 sub esp, 0x44
00413433  53                       push ebx
00413434  55                       push ebp
00413435  8d 41 74                 lea eax, [ecx + 0x74]
00413438  56                       push esi
00413439  8b 74 24 58              mov esi, dword ptr [esp + 0x58]
0041343d  57                       push edi
0041343e  b9 10 00 00 00           mov ecx, 0x10
00413443  8b f8                    mov edi, eax
00413445  f3 a5                    rep movsd dword ptr es:[edi], dword ptr [esi]
00413447  8b 4c 24 58              mov ecx, dword ptr [esp + 0x58]
0041344b  8b 38                    mov edi, dword ptr [eax]
0041344d  8b 51 04                 mov edx, dword ptr [ecx + 4]
00413450  8b 31                    mov esi, dword ptr [ecx]
00413452  89 54 24 10              mov dword ptr [esp + 0x10], edx
00413456  8b d7                    mov edx, edi
00413458  8b ef                    mov ebp, edi
0041345a  c1 ed 08                 shr ebp, 8
0041345d  8b 59 08                 mov ebx, dword ptr [ecx + 8]
00413460  c1 e2 18                 shl edx, 0x18
00413463  0b d5                    or edx, ebp
00413465  8b ef                    mov ebp, edi
00413467  81 e5 00 ff 00 00        and ebp, 0xff00
0041346d  c1 e5 08                 shl ebp, 8
00413470  c1 ef 18                 shr edi, 0x18
00413473  81 e2 00 ff 00 ff        and edx, 0xff00ff00
00413479  0b d5                    or edx, ebp
0041347b  0b d7                    or edx, edi
0041347d  8b fe                    mov edi, esi
0041347f  c1 ef 1b                 shr edi, 0x1b
00413482  8b ee                    mov ebp, esi
00413484  c1 e5 05                 shl ebp, 5
00413487  0b fd                    or edi, ebp
00413489  8b 69 0c                 mov ebp, dword ptr [ecx + 0xc]
0041348c  33 eb                    xor ebp, ebx
0041348e  23 6c 24 10              and ebp, dword ptr [esp + 0x10]
00413492  8b 59 0c                 mov ebx, dword ptr [ecx + 0xc]
00413495  03 fa                    add edi, edx
00413497  33 eb                    xor ebp, ebx
00413499  03 ef                    add ebp, edi
0041349b  8b 78 04                 mov edi, dword ptr [eax + 4]
0041349e  89 54 24 4c              mov dword ptr [esp + 0x4c], edx
004134a2  8b 51 10                 mov edx, dword ptr [ecx + 0x10]
004134a5  8d 94 2a 99 79 82 5a     lea edx, [edx + ebp + 0x5a827999]
004134ac  89 54 24 58              mov dword ptr [esp + 0x58], edx
004134b0  8b 54 24 10              mov edx, dword ptr [esp + 0x10]
004134b4  8b da                    mov ebx, edx
004134b6  c1 ea 02                 shr edx, 2
004134b9  8b ef                    mov ebp, edi
004134bb  c1 ed 08                 shr ebp, 8
004134be  c1 e3 1e                 shl ebx, 0x1e
004134c1  0b da                    or ebx, edx
004134c3  8b d7                    mov edx, edi
004134c5  c1 e2 18                 shl edx, 0x18
004134c8  0b d5                    or edx, ebp
004134ca  8b ef                    mov ebp, edi
004134cc  81 e5 00 ff 00 00        and ebp, 0xff00
004134d2  c1 ef 18                 shr edi, 0x18
004134d5  c1 e5 08                 shl ebp, 8
004134d8  81 e2 00 ff 00 ff        and edx, 0xff00ff00
004134de  0b d5                    or edx, ebp
004134e0  0b d7                    or edx, edi
004134e2  8b 7c 24 58              mov edi, dword ptr [esp + 0x58]
004134e6  8b ef                    mov ebp, edi
004134e8  c1 e7 05                 shl edi, 5
004134eb  c1 ed 1b                 shr ebp, 0x1b
004134ee  0b ef                    or ebp, edi
004134f0  8b 79 08                 mov edi, dword ptr [ecx + 8]
004134f3  33 fb                    xor edi, ebx
004134f5  23 fe                    and edi, esi
004134f7  89 5c 24 10              mov dword ptr [esp + 0x10], ebx
004134fb  33 79 08                 xor edi, dword ptr [ecx + 8]
004134fe  03 ea                    add ebp, edx
00413500  03 fd                    add edi, ebp
00413502  8b ef                    mov ebp, edi
00413504  8b 79 0c                 mov edi, dword ptr [ecx + 0xc]
00413507  89 54 24 50              mov dword ptr [esp + 0x50], edx
0041350b  8d bc 2f 99 79 82 5a     lea edi, [edi + ebp + 0x5a827999]
00413512  8b de                    mov ebx, esi
00413514  c1 e3 1e                 shl ebx, 0x1e
00413517  c1 ee 02                 shr esi, 2
0041351a  0b de                    or ebx, esi
0041351c  8b 70 08                 mov esi, dword ptr [eax + 8]
0041351f  8b d6                    mov edx, esi
00413521  c1 e2 18                 shl edx, 0x18
00413524  8b ee                    mov ebp, esi
00413526  c1 ed 08                 shr ebp, 8
00413529  0b d5                    or edx, ebp
0041352b  81 e2 00 ff 00 ff        and edx, 0xff00ff00
00413531  8b ee                    mov ebp, esi
00413533  81 e5 00 ff 00 00        and ebp, 0xff00
00413539  c1 e5 08                 shl ebp, 8
0041353c  0b d5                    or edx, ebp
0041353e  c1 ee 18                 shr esi, 0x18
00413541  0b d6                    or edx, esi
00413543  89 5c 24 5c              mov dword ptr [esp + 0x5c], ebx
00413547  8b f7                    mov esi, edi
00413549  c1 ee 1b                 shr esi, 0x1b
0041354c  8b ef                    mov ebp, edi
0041354e  c1 e5 05                 shl ebp, 5
00413551  0b f5                    or esi, ebp
00413553  8b 6c 24 10              mov ebp, dword ptr [esp + 0x10]
00413557  33 eb                    xor ebp, ebx
00413559  23 6c 24 58              and ebp, dword ptr [esp + 0x58]
0041355d  33 6c 24 10              xor ebp, dword ptr [esp + 0x10]
00413561  03 f2                    add esi, edx
00413563  03 ee                    add ebp, esi
00413565  8b 70 0c                 mov esi, dword ptr [eax + 0xc]
00413568  89 54 24 34              mov dword ptr [esp + 0x34], edx
0041356c  8b 51 08                 mov edx, dword ptr [ecx + 8]
0041356f  8d 94 2a 99 79 82 5a     lea edx, [edx + ebp + 0x5a827999]
00413576  89 54 24 14              mov dword ptr [esp + 0x14], edx
0041357a  8b 54 24 58              mov edx, dword ptr [esp + 0x58]
0041357e  8b da                    mov ebx, edx
00413580  c1 ea 02                 shr edx, 2
00413583  c1 e3 1e                 shl ebx, 0x1e
00413586  0b da                    or ebx, edx
00413588  8b d6                    mov edx, esi
0041358a  c1 e2 18                 shl edx, 0x18
0041358d  8b ee                    mov ebp, esi
0041358f  c1 ed 08                 shr ebp, 8
00413592  0b d5                    or edx, ebp
00413594  8b ee                    mov ebp, esi
00413596  81 e5 00 ff 00 00        and ebp, 0xff00
0041359c  c1 e5 08                 shl ebp, 8
0041359f  81 e2 00 ff 00 ff        and edx, 0xff00ff00
004135a5  0b d5                    or edx, ebp
004135a7  c1 ee 18                 shr esi, 0x18
004135aa  0b d6                    or edx, esi
004135ac  8b 74 24 14              mov esi, dword ptr [esp + 0x14]
004135b0  8b ee                    mov ebp, esi
004135b2  c1 ed 1b                 shr ebp, 0x1b
004135b5  c1 e6 05                 shl esi, 5
004135b8  0b ee                    or ebp, esi
004135ba  8b 74 24 5c              mov esi, dword ptr [esp + 0x5c]
004135be  89 5c 24 58              mov dword ptr [esp + 0x58], ebx
004135c2  33 de                    xor ebx, esi
004135c4  23 df                    and ebx, edi
004135c6  03 ea                    add ebp, edx
004135c8  33 de                    xor ebx, esi
004135ca  03 dd                    add ebx, ebp
004135cc  89 54 24 38              mov dword ptr [esp + 0x38], edx
004135d0  8b 54 24 10              mov edx, dword ptr [esp + 0x10]
004135d4  8d b4 1a 99 79 82 5a     lea esi, [edx + ebx + 0x5a827999]
004135db  8b df                    mov ebx, edi
004135dd  c1 ef 02                 shr edi, 2
004135e0  c1 e3 1e                 shl ebx, 0x1e
004135e3  0b df                    or ebx, edi
004135e5  8b 78 10                 mov edi, dword ptr [eax + 0x10]
004135e8  8b d7                    mov edx, edi
004135ea  c1 e2 18                 shl edx, 0x18
004135ed  8b ef                    mov ebp, edi
004135ef  c1 ed 08                 shr ebp, 8
004135f2  0b d5                    or edx, ebp
004135f4  8b ef                    mov ebp, edi
004135f6  81 e2 00 ff 00 ff        and edx, 0xff00ff00
004135fc  89 5c 24 18              mov dword ptr [esp + 0x18], ebx
00413600  81 e5 00 ff 00 00        and ebp, 0xff00
00413606  c1 e5 08                 shl ebp, 8
00413609  0b d5                    or edx, ebp
0041360b  c1 ef 18                 shr edi, 0x18
0041360e  0b d7                    or edx, edi
00413610  8b fe                    mov edi, esi
00413612  c1 ef 1b                 shr edi, 0x1b
00413615  8b ee                    mov ebp, esi
00413617  c1 e5 05                 shl ebp, 5
0041361a  0b fd                    or edi, ebp
0041361c  8b 6c 24 58              mov ebp, dword ptr [esp + 0x58]
00413620  33 eb                    xor ebp, ebx
00413622  23 6c 24 14              and ebp, dword ptr [esp + 0x14]
00413626  8b 5c 24 58              mov ebx, dword ptr [esp + 0x58]
0041362a  03 fa                    add edi, edx
0041362c  33 eb                    xor ebp, ebx
0041362e  03 ef                    add ebp, edi
00413630  8b 78 14                 mov edi, dword ptr [eax + 0x14]
00413633  89 54 24 3c              mov dword ptr [esp + 0x3c], edx
00413637  8b 54 24 5c              mov edx, dword ptr [esp + 0x5c]
0041363b  8d 94 2a 99 79 82 5a     lea edx, [edx + ebp + 0x5a827999]
00413642  89 54 24 5c              mov dword ptr [esp + 0x5c], edx
00413646  8b 54 24 14              mov edx, dword ptr [esp + 0x14]
0041364a  8b da                    mov ebx, edx
0041364c  c1 ea 02                 shr edx, 2
0041364f  8b ef                    mov ebp, edi
00413651  c1 ed 08                 shr ebp, 8
00413654  c1 e3 1e                 shl ebx, 0x1e
00413657  0b da                    or ebx, edx
00413659  8b d7                    mov edx, edi
0041365b  c1 e2 18                 shl edx, 0x18
0041365e  0b d5                    or edx, ebp
00413660  8b ef                    mov ebp, edi
00413662  81 e5 00 ff 00 00        and ebp, 0xff00
00413668  c1 e5 08                 shl ebp, 8
0041366b  81 e2 00 ff 00 ff        and edx, 0xff00ff00
00413671  0b d5                    or edx, ebp
00413673  c1 ef 18                 shr edi, 0x18
00413676  0b d7                    or edx, edi
00413678  8b 7c 24 5c              mov edi, dword ptr [esp + 0x5c]
0041367c  8b ef                    mov ebp, edi
0041367e  c1 ed 1b                 shr ebp, 0x1b
00413681  c1 e7 05                 shl edi, 5
00413684  0b ef                    or ebp, edi
00413686  8b 7c 24 18              mov edi, dword ptr [esp + 0x18]
0041368a  03 ea                    add ebp, edx
0041368c  33 fb                    xor edi, ebx
0041368e  23 fe                    and edi, esi
00413690  89 5c 24 14              mov dword ptr [esp + 0x14], ebx
00413694  33 7c 24 18              xor edi, dword ptr [esp + 0x18]
00413698  8b de                    mov ebx, esi
0041369a  03 fd                    add edi, ebp
0041369c  c1 ee 02                 shr esi, 2
0041369f  89 54 24 40              mov dword ptr [esp + 0x40], edx
004136a3  8b 54 24 58              mov edx, dword ptr [esp + 0x58]
004136a7  8d bc 3a 99 79 82 5a     lea edi, [edx + edi + 0x5a827999]
004136ae  c1 e3 1e                 shl ebx, 0x1e
004136b1  0b de                    or ebx, esi
004136b3  8b 70 18                 mov esi, dword ptr [eax + 0x18]
004136b6  8b d6                    mov edx, esi
004136b8  8b ee                    mov ebp, esi
004136ba  c1 ed 08                 shr ebp, 8
004136bd  c1 e2 18                 shl edx, 0x18
004136c0  0b d5                    or edx, ebp
004136c2  8b ee                    mov ebp, esi
004136c4  81 e5 00 ff 00 00        and ebp, 0xff00
004136ca  c1 e5 08                 shl ebp, 8
004136cd  81 e2 00 ff 00 ff        and edx, 0xff00ff00
004136d3  0b d5                    or edx, ebp
004136d5  c1 ee 18                 shr esi, 0x18
004136d8  0b d6                    or edx, esi
004136da  8b f7                    mov esi, edi
004136dc  8b ef                    mov ebp, edi
004136de  c1 e5 05                 shl ebp, 5
004136e1  c1 ee 1b                 shr esi, 0x1b
004136e4  0b f5                    or esi, ebp
004136e6  8b 6c 24 14              mov ebp, dword ptr [esp + 0x14]
004136ea  89 5c 24 10              mov dword ptr [esp + 0x10], ebx
004136ee  89 54 24 44              mov dword ptr [esp + 0x44], edx
004136f2  33 eb                    xor ebp, ebx
004136f4  23 6c 24 5c              and ebp, dword ptr [esp + 0x5c]
004136f8  33 6c 24 14              xor ebp, dword ptr [esp + 0x14]
004136fc  03 f2                    add esi, edx
004136fe  8b 54 24 18              mov edx, dword ptr [esp + 0x18]
00413702  03 ee                    add ebp, esi
00413704  8d 94 2a 99 79 82 5a     lea edx, [edx + ebp + 0x5a827999]
0041370b  8b 70 1c                 mov esi, dword ptr [eax + 0x1c]
0041370e  89 54 24 18              mov dword ptr [esp + 0x18], edx
00413712  8b 54 24 5c              mov edx, dword ptr [esp + 0x5c]
00413716  8b da                    mov ebx, edx
00413718  c1 ea 02                 shr edx, 2
0041371b  c1 e3 1e                 shl ebx, 0x1e
0041371e  0b da                    or ebx, edx
00413720  8b d6                    mov edx, esi
00413722  c1 e2 18                 shl edx, 0x18
00413725  8b ee                    mov ebp, esi
00413727  c1 ed 08                 shr ebp, 8
0041372a  0b d5                    or edx, ebp
0041372c  8b ee                    mov ebp, esi
0041372e  81 e5 00 ff 00 00        and ebp, 0xff00
00413734  c1 e5 08                 shl ebp, 8
00413737  81 e2 00 ff 00 ff        and edx, 0xff00ff00
0041373d  0b d5                    or edx, ebp
0041373f  c1 ee 18                 shr esi, 0x18
00413742  0b d6                    or edx, esi
00413744  8b 74 24 18              mov esi, dword ptr [esp + 0x18]
00413748  8b ee                    mov ebp, esi
0041374a  c1 ed 1b                 shr ebp, 0x1b
0041374d  c1 e6 05                 shl esi, 5
00413750  0b ee                    or ebp, esi
00413752  8b 74 24 10              mov esi, dword ptr [esp + 0x10]
00413756  03 ea                    add ebp, edx
00413758  33 f3                    xor esi, ebx
0041375a  89 5c 24 5c              mov dword ptr [esp + 0x5c], ebx
0041375e  8b 5c 24 10              mov ebx, dword ptr [esp + 0x10]
00413762  23 f7                    and esi, edi
00413764  33 f3                    xor esi, ebx
00413766  03 f5                    add esi, ebp
00413768  8b df                    mov ebx, edi
0041376a  89 54 24 48              mov dword ptr [esp + 0x48], edx
0041376e  8b 54 24 14              mov edx, dword ptr [esp + 0x14]
00413772  c1 ef 02                 shr edi, 2
00413775  8d b4 32 99 79 82 5a     lea esi, [edx + esi + 0x5a827999]
0041377c  c1 e3 1e                 shl ebx, 0x1e
0041377f  0b df                    or ebx, edi
00413781  8b 78 20                 mov edi, dword ptr [eax + 0x20]
00413784  8b d7                    mov edx, edi
00413786  c1 e2 18                 shl edx, 0x18
00413789  8b ef                    mov ebp, edi
0041378b  c1 ed 08                 shr ebp, 8
0041378e  0b d5                    or edx, ebp
00413790  8b ef                    mov ebp, edi
00413792  81 e5 00 ff 00 00        and ebp, 0xff00
00413798  c1 e5 08                 shl ebp, 8
0041379b  81 e2 00 ff 00 ff        and edx, 0xff00ff00
004137a1  0b d5                    or edx, ebp
004137a3  c1 ef 18                 shr edi, 0x18
004137a6  0b d7                    or edx, edi
004137a8  8b fe                    mov edi, esi
004137aa  c1 ef 1b                 shr edi, 0x1b
004137ad  8b ee                    mov ebp, esi
004137af  c1 e5 05                 shl ebp, 5
004137b2  0b fd                    or edi, ebp
004137b4  8b 6c 24 5c              mov ebp, dword ptr [esp + 0x5c]
004137b8  89 5c 24 58              mov dword ptr [esp + 0x58], ebx
004137bc  33 dd                    xor ebx, ebp
004137be  23 5c 24 18              and ebx, dword ptr [esp + 0x18]
004137c2  8b 6c 24 5c              mov ebp, dword ptr [esp + 0x5c]
004137c6  03 fa                    add edi, edx
004137c8  33 dd                    xor ebx, ebp
004137ca  89 54 24 20              mov dword ptr [esp + 0x20], edx
004137ce  8b 54 24 10              mov edx, dword ptr [esp + 0x10]
004137d2  03 df                    add ebx, edi
004137d4  8d 94 1a 99 79 82 5a     lea edx, [edx + ebx + 0x5a827999]
004137db  89 54 24 10              mov dword ptr [esp + 0x10], edx
004137df  8b 54 24 18              mov edx, dword ptr [esp + 0x18]
004137e3  8b da                    mov ebx, edx
004137e5  c1 e3 1e                 shl ebx, 0x1e
004137e8  8b 78 24                 mov edi, dword ptr [eax + 0x24]
004137eb  c1 ea 02                 shr edx, 2
004137ee  0b da                    or ebx, edx
004137f0  8b d7                    mov edx, edi
004137f2  c1 e2 18                 shl edx, 0x18
004137f5  8b ef                    mov ebp, edi
004137f7  c1 ed 08                 shr ebp, 8
004137fa  0b d5                    or edx, ebp
004137fc  81 e2 00 ff 00 ff        and edx, 0xff00ff00
00413802  8b ef                    mov ebp, edi
00413804  81 e5 00 ff 00 00        and ebp, 0xff00
0041380a  c1 e5 08                 shl ebp, 8
0041380d  0b d5                    or edx, ebp
0041380f  c1 ef 18                 shr edi, 0x18
00413812  0b d7                    or edx, edi
00413814  8b 7c 24 10              mov edi, dword ptr [esp + 0x10]
00413818  8b ef                    mov ebp, edi
0041381a  c1 ed 1b                 shr ebp, 0x1b
0041381d  c1 e7 05                 shl edi, 5
00413820  0b ef                    or ebp, edi
00413822  8b 7c 24 58              mov edi, dword ptr [esp + 0x58]
00413826  03 ea                    add ebp, edx
00413828  33 fb                    xor edi, ebx
0041382a  23 fe                    and edi, esi
0041382c  89 5c 24 18              mov dword ptr [esp + 0x18], ebx
00413830  8b 5c 24 58              mov ebx, dword ptr [esp + 0x58]
00413834  89 54 24 24              mov dword ptr [esp + 0x24], edx
00413838  8b 54 24 5c              mov edx, dword ptr [esp + 0x5c]
0041383c  33 fb                    xor edi, ebx
0041383e  03 fd                    add edi, ebp
00413840  8d bc 3a 99 79 82 5a     lea edi, [edx + edi + 0x5a827999]
00413847  8b de                    mov ebx, esi
00413849  c1 ee 02                 shr esi, 2
0041384c  c1 e3 1e                 shl ebx, 0x1e
0041384f  0b de                    or ebx, esi
00413851  8b 70 28                 mov esi, dword ptr [eax + 0x28]
00413854  8b d6                    mov edx, esi
00413856  c1 e2 18                 shl edx, 0x18
00413859  8b ee                    mov ebp, esi
0041385b  c1 ed 08                 shr ebp, 8
0041385e  0b d5                    or edx, ebp
00413860  81 e2 00 ff 00 ff        and edx, 0xff00ff00
00413866  8b ee                    mov ebp, esi
00413868  81 e5 00 ff 00 00        and ebp, 0xff00
0041386e  c1 e5 08                 shl ebp, 8
00413871  0b d5                    or edx, ebp
00413873  c1 ee 18                 shr esi, 0x18
00413876  0b d6                    or edx, esi
00413878  8b f7                    mov esi, edi
0041387a  c1 ee 1b                 shr esi, 0x1b
0041387d  8b ef                    mov ebp, edi
0041387f  c1 e5 05                 shl ebp, 5
00413882  0b f5                    or esi, ebp
00413884  8b 6c 24 18              mov ebp, dword ptr [esp + 0x18]
00413888  33 eb                    xor ebp, ebx
0041388a  89 5c 24 14              mov dword ptr [esp + 0x14], ebx
0041388e  23 6c 24 10              and ebp, dword ptr [esp + 0x10]
00413892  8b 5c 24 18              mov ebx, dword ptr [esp + 0x18]
00413896  03 f2                    add esi, edx
00413898  33 eb                    xor ebp, ebx
0041389a  89 54 24 28              mov dword ptr [esp + 0x28], edx
0041389e  8b 54 24 58              mov edx, dword ptr [esp + 0x58]
004138a2  03 ee                    add ebp, esi
004138a4  8b 70 2c                 mov esi, dword ptr [eax + 0x2c]
004138a7  8d 94 2a 99 79 82 5a     lea edx, [edx + ebp + 0x5a827999]
004138ae  89 54 24 58              mov dword ptr [esp + 0x58], edx
004138b2  8b 54 24 10              mov edx, dword ptr [esp + 0x10]
004138b6  8b da                    mov ebx, edx
004138b8  c1 ea 02                 shr edx, 2
004138bb  c1 e3 1e                 shl ebx, 0x1e
004138be  0b da                    or ebx, edx
004138c0  8b d6                    mov edx, esi
004138c2  c1 e2 18                 shl edx, 0x18
004138c5  8b ee                    mov ebp, esi
004138c7  c1 ed 08                 shr ebp, 8
004138ca  0b d5                    or edx, ebp
004138cc  8b ee                    mov ebp, esi
004138ce  81 e2 00 ff 00 ff        and edx, 0xff00ff00
004138d4  89 5c 24 10              mov dword ptr [esp + 0x10], ebx
004138d8  81 e5 00 ff 00 00        and ebp, 0xff00
004138de  c1 e5 08                 shl ebp, 8
004138e1  0b d5                    or edx, ebp
004138e3  c1 ee 18                 shr esi, 0x18
004138e6  0b d6                    or edx, esi
004138e8  8b 74 24 58              mov esi, dword ptr [esp + 0x58]
004138ec  8b ee                    mov ebp, esi
004138ee  c1 ed 1b                 shr ebp, 0x1b
004138f1  c1 e6 05                 shl esi, 5
004138f4  0b ee                    or ebp, esi
004138f6  8b 74 24 14              mov esi, dword ptr [esp + 0x14]
004138fa  03 ea                    add ebp, edx
004138fc  33 f3                    xor esi, ebx
004138fe  8b 5c 24 14              mov ebx, dword ptr [esp + 0x14]
00413902  23 f7                    and esi, edi
00413904  89 54 24 2c              mov dword ptr [esp + 0x2c], edx
00413908  8b 54 24 18              mov edx, dword ptr [esp + 0x18]
0041390c  33 f3                    xor esi, ebx
0041390e  03 f5                    add esi, ebp
00413910  8d b4 32 99 79 82 5a     lea esi, [edx + esi + 0x5a827999]
00413917  8b df                    mov ebx, edi
00413919  c1 ef 02                 shr edi, 2
0041391c  c1 e3 1e                 shl ebx, 0x1e
0041391f  0b df                    or ebx, edi
00413921  8b 78 30                 mov edi, dword ptr [eax + 0x30]
00413924  8b d7                    mov edx, edi
00413926  c1 e2 18                 shl edx, 0x18
00413929  8b ef                    mov ebp, edi
0041392b  c1 ed 08                 shr ebp, 8
0041392e  0b d5                    or edx, ebp
00413930  8b ef                    mov ebp, edi
00413932  81 e5 00 ff 00 00        and ebp, 0xff00
00413938  c1 e5 08                 shl ebp, 8
0041393b  81 e2 00 ff 00 ff        and edx, 0xff00ff00
00413941  0b d5                    or edx, ebp
00413943  c1 ef 18                 shr edi, 0x18
00413946  0b d7                    or edx, edi
00413948  89 5c 24 5c              mov dword ptr [esp + 0x5c], ebx
0041394c  8b fe                    mov edi, esi
0041394e  c1 ef 1b                 shr edi, 0x1b
00413951  8b ee                    mov ebp, esi
00413953  c1 e5 05                 shl ebp, 5
00413956  0b fd                    or edi, ebp
00413958  8b 6c 24 10              mov ebp, dword ptr [esp + 0x10]
0041395c  33 eb                    xor ebp, ebx
0041395e  23 6c 24 58              and ebp, dword ptr [esp + 0x58]
00413962  8b 5c 24 10              mov ebx, dword ptr [esp + 0x10]
00413966  03 fa                    add edi, edx
00413968  33 eb                    xor ebp, ebx
0041396a  03 ef                    add ebp, edi
0041396c  8b 78 34                 mov edi, dword ptr [eax + 0x34]
0041396f  89 54 24 30              mov dword ptr [esp + 0x30], edx
00413973  8b 54 24 14              mov edx, dword ptr [esp + 0x14]
00413977  8d 94 2a 99 79 82 5a     lea edx, [edx + ebp + 0x5a827999]
0041397e  89 54 24 14              mov dword ptr [esp + 0x14], edx
00413982  8b 54 24 58              mov edx, dword ptr [esp + 0x58]
00413986  8b da                    mov ebx, edx
00413988  c1 ea 02                 shr edx, 2
0041398b  c1 e3 1e                 shl ebx, 0x1e
0041398e  0b da                    or ebx, edx
00413990  8b d7                    mov edx, edi
00413992  8b ef                    mov ebp, edi
00413994  c1 ed 08                 shr ebp, 8
00413997  c1 e2 18                 shl edx, 0x18
0041399a  0b d5                    or edx, ebp
0041399c  8b ef                    mov ebp, edi
0041399e  81 e5 00 ff 00 00        and ebp, 0xff00
004139a4  c1 e5 08                 shl ebp, 8
004139a7  81 e2 00 ff 00 ff        and edx, 0xff00ff00
004139ad  0b d5                    or edx, ebp
004139af  c1 ef 18                 shr edi, 0x18
004139b2  0b d7                    or edx, edi
004139b4  8b 7c 24 14              mov edi, dword ptr [esp + 0x14]
004139b8  8b ef                    mov ebp, edi
004139ba  c1 e7 05                 shl edi, 5
004139bd  c1 ed 1b                 shr ebp, 0x1b
004139c0  0b ef                    or ebp, edi
004139c2  8b 7c 24 5c              mov edi, dword ptr [esp + 0x5c]
004139c6  89 5c 24 58              mov dword ptr [esp + 0x58], ebx
004139ca  33 df                    xor ebx, edi
004139cc  23 de                    and ebx, esi
004139ce  33 df                    xor ebx, edi
004139d0  8b 7c 24 10              mov edi, dword ptr [esp + 0x10]
004139d4  03 ea                    add ebp, edx
004139d6  03 dd                    add ebx, ebp
004139d8  8d bc 1f 99 79 82 5a     lea edi, [edi + ebx + 0x5a827999]
004139df  89 7c 24 10              mov dword ptr [esp + 0x10], edi
004139e3  8b 78 38                 mov edi, dword ptr [eax + 0x38]
004139e6  8b ef                    mov ebp, edi
004139e8  c1 ed 08                 shr ebp, 8
004139eb  8b de                    mov ebx, esi
004139ed  c1 e3 1e                 shl ebx, 0x1e
004139f0  c1 ee 02                 shr esi, 2
004139f3  0b de                    or ebx, esi
004139f5  8b f7                    mov esi, edi
004139f7  c1 e6 18                 shl esi, 0x18
004139fa  0b f5                    or esi, ebp
004139fc  8b ef                    mov ebp, edi
004139fe  c1 ef 18                 shr edi, 0x18
00413a01  81 e5 00 ff 00 00        and ebp, 0xff00
00413a07  c1 e5 08                 shl ebp, 8
00413a0a  81 e6 00 ff 00 ff        and esi, 0xff00ff00
00413a10  0b f5                    or esi, ebp
00413a12  0b f7                    or esi, edi
00413a14  8b 7c 24 10              mov edi, dword ptr [esp + 0x10]
00413a18  8b ef                    mov ebp, edi
00413a1a  c1 e7 05                 shl edi, 5
00413a1d  c1 ed 1b                 shr ebp, 0x1b
00413a20  0b ef                    or ebp, edi
00413a22  8b 7c 24 58              mov edi, dword ptr [esp + 0x58]
00413a26  33 fb                    xor edi, ebx
00413a28  89 5c 24 18              mov dword ptr [esp + 0x18], ebx
00413a2c  23 7c 24 14              and edi, dword ptr [esp + 0x14]
00413a30  33 7c 24 58              xor edi, dword ptr [esp + 0x58]
00413a34  8b 5c 24 5c              mov ebx, dword ptr [esp + 0x5c]
00413a38  03 ee                    add ebp, esi
00413a3a  03 fd                    add edi, ebp
00413a3c  8d bc 3b 99 79 82 5a     lea edi, [ebx + edi + 0x5a827999]
00413a43  8b 5c 24 14              mov ebx, dword ptr [esp + 0x14]
00413a47  89 7c 24 5c              mov dword ptr [esp + 0x5c], edi
00413a4b  8b fb                    mov edi, ebx
00413a4d  c1 e7 1e                 shl edi, 0x1e
00413a50  c1 eb 02                 shr ebx, 2
00413a53  0b fb                    or edi, ebx
00413a55  8b 58 3c                 mov ebx, dword ptr [eax + 0x3c]
00413a58  89 7c 24 14              mov dword ptr [esp + 0x14], edi
00413a5c  8b fb                    mov edi, ebx
00413a5e  c1 e7 18                 shl edi, 0x18
00413a61  8b eb                    mov ebp, ebx
00413a63  c1 ed 08                 shr ebp, 8
00413a66  0b fd                    or edi, ebp
00413a68  8b eb                    mov ebp, ebx
00413a6a  81 e7 00 ff 00 ff        and edi, 0xff00ff00
00413a70  81 e5 00 ff 00 00        and ebp, 0xff00
00413a76  c1 e5 08                 shl ebp, 8
00413a79  0b fd                    or edi, ebp
00413a7b  8b 6c 24 14              mov ebp, dword ptr [esp + 0x14]
00413a7f  c1 eb 18                 shr ebx, 0x18
00413a82  0b fb                    or edi, ebx
00413a84  89 7c 24 1c              mov dword ptr [esp + 0x1c], edi
00413a88  8b 7c 24 5c              mov edi, dword ptr [esp + 0x5c]
00413a8c  8b df                    mov ebx, edi
00413a8e  c1 e7 05                 shl edi, 5
00413a91  c1 eb 1b                 shr ebx, 0x1b
00413a94  0b df                    or ebx, edi
00413a96  8b 7c 24 18              mov edi, dword ptr [esp + 0x18]
00413a9a  33 fd                    xor edi, ebp
00413a9c  23 7c 24 10              and edi, dword ptr [esp + 0x10]
00413aa0  33 7c 24 18              xor edi, dword ptr [esp + 0x18]
00413aa4  03 5c 24 1c              add ebx, dword ptr [esp + 0x1c]
00413aa8  03 fb                    add edi, ebx
00413aaa  8b 5c 24 58              mov ebx, dword ptr [esp + 0x58]
00413aae  8d bc 3b 99 79 82 5a     lea edi, [ebx + edi + 0x5a827999]
00413ab5  89 7c 24 58              mov dword ptr [esp + 0x58], edi
00413ab9  8b 7c 24 10              mov edi, dword ptr [esp + 0x10]
00413abd  8b df                    mov ebx, edi
00413abf  c1 e3 1e                 shl ebx, 0x1e
00413ac2  c1 ef 02                 shr edi, 2
00413ac5  0b df                    or ebx, edi
00413ac7  8b 6c 24 20              mov ebp, dword ptr [esp + 0x20]
00413acb  8b fa                    mov edi, edx
00413acd  33 fd                    xor edi, ebp
00413acf  33 7c 24 34              xor edi, dword ptr [esp + 0x34]
00413ad3  33 7c 24 4c              xor edi, dword ptr [esp + 0x4c]
00413ad7  8b ef                    mov ebp, edi
00413ad9  03 ff                    add edi, edi
00413adb  c1 ed 1f                 shr ebp, 0x1f
00413ade  0b ef                    or ebp, edi
00413ae0  8b 7c 24 58              mov edi, dword ptr [esp + 0x58]
00413ae4  89 6c 24 4c              mov dword ptr [esp + 0x4c], ebp
00413ae8  89 28                    mov dword ptr [eax], ebp
00413aea  8b ef                    mov ebp, edi
00413aec  c1 e7 05                 shl edi, 5
00413aef  c1 ed 1b                 shr ebp, 0x1b
00413af2  0b ef                    or ebp, edi
00413af4  8b 7c 24 14              mov edi, dword ptr [esp + 0x14]
00413af8  33 fb                    xor edi, ebx
00413afa  89 5c 24 10              mov dword ptr [esp + 0x10], ebx
00413afe  23 7c 24 5c              and edi, dword ptr [esp + 0x5c]
00413b02  33 7c 24 14              xor edi, dword ptr [esp + 0x14]
00413b06  03 6c 24 4c              add ebp, dword ptr [esp + 0x4c]
00413b0a  8b 5c 24 18              mov ebx, dword ptr [esp + 0x18]
00413b0e  03 fd                    add edi, ebp
00413b10  8d bc 3b 99 79 82 5a     lea edi, [ebx + edi + 0x5a827999]
00413b17  8b 6c 24 24              mov ebp, dword ptr [esp + 0x24]
00413b1b  89 7c 24 18              mov dword ptr [esp + 0x18], edi
00413b1f  8b 7c 24 5c              mov edi, dword ptr [esp + 0x5c]
00413b23  8b df                    mov ebx, edi
00413b25  c1 ef 02                 shr edi, 2
00413b28  c1 e3 1e                 shl ebx, 0x1e
00413b2b  0b df                    or ebx, edi
00413b2d  8b fe                    mov edi, esi
00413b2f  33 fd                    xor edi, ebp
00413b31  33 7c 24 38              xor edi, dword ptr [esp + 0x38]
00413b35  33 7c 24 50              xor edi, dword ptr [esp + 0x50]
00413b39  8b ef                    mov ebp, edi
00413b3b  03 ff                    add edi, edi
00413b3d  c1 ed 1f                 shr ebp, 0x1f
00413b40  0b ef                    or ebp, edi
00413b42  8b 7c 24 18              mov edi, dword ptr [esp + 0x18]
00413b46  89 6c 24 50              mov dword ptr [esp + 0x50], ebp
00413b4a  89 68 04                 mov dword ptr [eax + 4], ebp
00413b4d  8b ef                    mov ebp, edi
00413b4f  c1 e7 05                 shl edi, 5
00413b52  c1 ed 1b                 shr ebp, 0x1b
00413b55  0b ef                    or ebp, edi
00413b57  8b 7c 24 10              mov edi, dword ptr [esp + 0x10]
00413b5b  33 fb                    xor edi, ebx
00413b5d  89 5c 24 5c              mov dword ptr [esp + 0x5c], ebx
00413b61  23 7c 24 58              and edi, dword ptr [esp + 0x58]
00413b65  33 7c 24 10              xor edi, dword ptr [esp + 0x10]
00413b69  03 6c 24 50              add ebp, dword ptr [esp + 0x50]
00413b6d  8b 5c 24 14              mov ebx, dword ptr [esp + 0x14]
00413b71  03 fd                    add edi, ebp
00413b73  8b 6c 24 28              mov ebp, dword ptr [esp + 0x28]
00413b77  8d bc 3b 99 79 82 5a     lea edi, [ebx + edi + 0x5a827999]
00413b7e  89 7c 24 14              mov dword ptr [esp + 0x14], edi
00413b82  8b 7c 24 58              mov edi, dword ptr [esp + 0x58]
00413b86  8b df                    mov ebx, edi
00413b88  c1 ef 02                 shr edi, 2
00413b8b  c1 e3 1e                 shl ebx, 0x1e
00413b8e  0b df                    or ebx, edi
00413b90  8b 7c 24 1c              mov edi, dword ptr [esp + 0x1c]
00413b94  33 fd                    xor edi, ebp
00413b96  33 7c 24 3c              xor edi, dword ptr [esp + 0x3c]
00413b9a  8b 6c 24 34              mov ebp, dword ptr [esp + 0x34]
00413b9e  89 5c 24 58              mov dword ptr [esp + 0x58], ebx
00413ba2  33 fd                    xor edi, ebp
00413ba4  8b ef                    mov ebp, edi
00413ba6  03 ff                    add edi, edi
00413ba8  c1 ed 1f                 shr ebp, 0x1f
00413bab  0b ef                    or ebp, edi
00413bad  8b 7c 24 14              mov edi, dword ptr [esp + 0x14]
00413bb1  89 6c 24 50              mov dword ptr [esp + 0x50], ebp
00413bb5  89 68 08                 mov dword ptr [eax + 8], ebp
00413bb8  8b ef                    mov ebp, edi
00413bba  c1 e7 05                 shl edi, 5
00413bbd  c1 ed 1b                 shr ebp, 0x1b
00413bc0  0b ef                    or ebp, edi
00413bc2  33 5c 24 5c              xor ebx, dword ptr [esp + 0x5c]
00413bc6  23 5c 24 18              and ebx, dword ptr [esp + 0x18]
00413bca  33 5c 24 5c              xor ebx, dword ptr [esp + 0x5c]
00413bce  03 6c 24 50              add ebp, dword ptr [esp + 0x50]
00413bd2  8b 7c 24 10              mov edi, dword ptr [esp + 0x10]
00413bd6  03 dd                    add ebx, ebp
00413bd8  8d bc 1f 99 79 82 5a     lea edi, [edi + ebx + 0x5a827999]
00413bdf  8b 6c 24 40              mov ebp, dword ptr [esp + 0x40]
00413be3  89 7c 24 10              mov dword ptr [esp + 0x10], edi
00413be7  8b 7c 24 18              mov edi, dword ptr [esp + 0x18]
00413beb  8b df                    mov ebx, edi
00413bed  c1 ef 02                 shr edi, 2
00413bf0  c1 e3 1e                 shl ebx, 0x1e
00413bf3  0b df                    or ebx, edi
00413bf5  8b 7c 24 2c              mov edi, dword ptr [esp + 0x2c]
00413bf9  33 fd                    xor edi, ebp
00413bfb  33 7c 24 38              xor edi, dword ptr [esp + 0x38]
00413bff  33 38                    xor edi, dword ptr [eax]
00413c01  8b ef                    mov ebp, edi
00413c03  03 ff                    add edi, edi
00413c05  c1 ed 1f                 shr ebp, 0x1f
00413c08  0b ef                    or ebp, edi
00413c0a  8b 7c 24 10              mov edi, dword ptr [esp + 0x10]
00413c0e  89 6c 24 50              mov dword ptr [esp + 0x50], ebp
00413c12  89 68 0c                 mov dword ptr [eax + 0xc], ebp
00413c15  8b ef                    mov ebp, edi
00413c17  c1 e7 05                 shl edi, 5
00413c1a  c1 ed 1b                 shr ebp, 0x1b
00413c1d  0b ef                    or ebp, edi
00413c1f  8b 7c 24 58              mov edi, dword ptr [esp + 0x58]
00413c23  33 fb                    xor edi, ebx
00413c25  89 5c 24 18              mov dword ptr [esp + 0x18], ebx
00413c29  23 7c 24 14              and edi, dword ptr [esp + 0x14]
00413c2d  33 7c 24 58              xor edi, dword ptr [esp + 0x58]
00413c31  03 6c 24 50              add ebp, dword ptr [esp + 0x50]
00413c35  8b 5c 24 5c              mov ebx, dword ptr [esp + 0x5c]
00413c39  03 fd                    add edi, ebp
00413c3b  8b 6c 24 44              mov ebp, dword ptr [esp + 0x44]
00413c3f  8d bc 3b 99 79 82 5a     lea edi, [ebx + edi + 0x5a827999]
00413c46  89 7c 24 5c              mov dword ptr [esp + 0x5c], edi
00413c4a  8b 7c 24 14              mov edi, dword ptr [esp + 0x14]
00413c4e  8b df                    mov ebx, edi
00413c50  c1 ef 02                 shr edi, 2
00413c53  c1 e3 1e                 shl ebx, 0x1e
00413c56  0b df                    or ebx, edi
00413c58  8b 7c 24 30              mov edi, dword ptr [esp + 0x30]
00413c5c  33 fd                    xor edi, ebp
00413c5e  33 7c 24 3c              xor edi, dword ptr [esp + 0x3c]
00413c62  33 78 04                 xor edi, dword ptr [eax + 4]
00413c65  8b ef                    mov ebp, edi
00413c67  c1 ed 1f                 shr ebp, 0x1f
00413c6a  03 ff                    add edi, edi
00413c6c  0b ef                    or ebp, edi
00413c6e  8b 7c 24 5c              mov edi, dword ptr [esp + 0x5c]
00413c72  89 6c 24 50              mov dword ptr [esp + 0x50], ebp
00413c76  89 68 10                 mov dword ptr [eax + 0x10], ebp
00413c79  89 5c 24 14              mov dword ptr [esp + 0x14], ebx
00413c7d  8b ef                    mov ebp, edi
00413c7f  c1 e7 05                 shl edi, 5
00413c82  c1 ed 1b                 shr ebp, 0x1b
00413c85  0b ef                    or ebp, edi
00413c87  8b 7c 24 18              mov edi, dword ptr [esp + 0x18]
00413c8b  33 fb                    xor edi, ebx
00413c8d  33 7c 24 10              xor edi, dword ptr [esp + 0x10]
00413c91  03 6c 24 50              add ebp, dword ptr [esp + 0x50]
00413c95  03 fd                    add edi, ebp
00413c97  8b 5c 24 58              mov ebx, dword ptr [esp + 0x58]
00413c9b  8d bc 3b a1 eb d9 6e     lea edi, [ebx + edi + 0x6ed9eba1]
00413ca2  89 7c 24 58              mov dword ptr [esp + 0x58], edi
00413ca6  8b 7c 24 10              mov edi, dword ptr [esp + 0x10]
00413caa  8b df                    mov ebx, edi
00413cac  8b 6c 24 48              mov ebp, dword ptr [esp + 0x48]
00413cb0  c1 ef 02                 shr edi, 2
00413cb3  c1 e3 1e                 shl ebx, 0x1e
00413cb6  0b df                    or ebx, edi
00413cb8  8b 78 08                 mov edi, dword ptr [eax + 8]
00413cbb  33 fa                    xor edi, edx
00413cbd  33 fd                    xor edi, ebp
00413cbf  33 7c 24 40              xor edi, dword ptr [esp + 0x40]
00413cc3  8b ef                    mov ebp, edi
00413cc5  03 ff                    add edi, edi
00413cc7  c1 ed 1f                 shr ebp, 0x1f
00413cca  0b ef                    or ebp, edi
00413ccc  8b 7c 24 58              mov edi, dword ptr [esp + 0x58]
00413cd0  89 6c 24 50              mov dword ptr [esp + 0x50], ebp
00413cd4  89 5c 24 10              mov dword ptr [esp + 0x10], ebx
00413cd8  89 68 14                 mov dword ptr [eax + 0x14], ebp
00413cdb  8b ef                    mov ebp, edi
00413cdd  c1 e7 05                 shl edi, 5
00413ce0  c1 ed 1b                 shr ebp, 0x1b
00413ce3  0b ef                    or ebp, edi
00413ce5  8b 7c 24 14              mov edi, dword ptr [esp + 0x14]
00413ce9  33 fb                    xor edi, ebx
00413ceb  33 7c 24 5c              xor edi, dword ptr [esp + 0x5c]
00413cef  03 6c 24 50              add ebp, dword ptr [esp + 0x50]
00413cf3  8b 5c 24 18              mov ebx, dword ptr [esp + 0x18]
00413cf7  03 fd                    add edi, ebp
00413cf9  8d ac 3b a1 eb d9 6e     lea ebp, [ebx + edi + 0x6ed9eba1]
00413d00  8b 7c 24 5c              mov edi, dword ptr [esp + 0x5c]
00413d04  8b df                    mov ebx, edi
00413d06  c1 ef 02                 shr edi, 2
00413d09  c1 e3 1e                 shl ebx, 0x1e
00413d0c  0b df                    or ebx, edi
00413d0e  8b 78 0c                 mov edi, dword ptr [eax + 0xc]
00413d11  89 5c 24 5c              mov dword ptr [esp + 0x5c], ebx
00413d15  8b 5c 24 20              mov ebx, dword ptr [esp + 0x20]
00413d19  33 fe                    xor edi, esi
00413d1b  33 fb                    xor edi, ebx
00413d1d  33 7c 24 44              xor edi, dword ptr [esp + 0x44]
00413d21  8b df                    mov ebx, edi
00413d23  03 ff                    add edi, edi
00413d25  c1 eb 1f                 shr ebx, 0x1f
00413d28  0b df                    or ebx, edi
00413d2a  8b fd                    mov edi, ebp
00413d2c  c1 ef 1b                 shr edi, 0x1b
00413d2f  89 6c 24 18              mov dword ptr [esp + 0x18], ebp
00413d33  c1 e5 05                 shl ebp, 5
00413d36  0b fd                    or edi, ebp
00413d38  8b 6c 24 10              mov ebp, dword ptr [esp + 0x10]
00413d3c  89 5c 24 50              mov dword ptr [esp + 0x50], ebx
00413d40  89 58 18                 mov dword ptr [eax + 0x18], ebx
00413d43  8b 5c 24 58              mov ebx, dword ptr [esp + 0x58]
00413d47  33 dd                    xor ebx, ebp
00413d49  33 5c 24 5c              xor ebx, dword ptr [esp + 0x5c]
00413d4d  03 7c 24 50              add edi, dword ptr [esp + 0x50]
00413d51  03 df                    add ebx, edi
00413d53  8b 7c 24 14              mov edi, dword ptr [esp + 0x14]
00413d57  8d bc 1f a1 eb d9 6e     lea edi, [edi + ebx + 0x6ed9eba1]
00413d5e  89 7c 24 14              mov dword ptr [esp + 0x14], edi
00413d62  8b 7c 24 58              mov edi, dword ptr [esp + 0x58]
00413d66  8b df                    mov ebx, edi
00413d68  c1 ef 02                 shr edi, 2
00413d6b  8b 6c 24 24              mov ebp, dword ptr [esp + 0x24]
00413d6f  c1 e3 1e                 shl ebx, 0x1e
00413d72  0b df                    or ebx, edi
00413d74  8b 7c 24 1c              mov edi, dword ptr [esp + 0x1c]
00413d78  33 fd                    xor edi, ebp
00413d7a  33 7c 24 48              xor edi, dword ptr [esp + 0x48]
00413d7e  33 78 10                 xor edi, dword ptr [eax + 0x10]
00413d81  8b ef                    mov ebp, edi
00413d83  03 ff                    add edi, edi
00413d85  c1 ed 1f                 shr ebp, 0x1f
00413d88  0b ef                    or ebp, edi
00413d8a  8b 7c 24 14              mov edi, dword ptr [esp + 0x14]
00413d8e  89 6c 24 50              mov dword ptr [esp + 0x50], ebp
00413d92  89 68 1c                 mov dword ptr [eax + 0x1c], ebp
00413d95  8b ef                    mov ebp, edi
00413d97  c1 e7 05                 shl edi, 5
00413d9a  c1 ed 1b                 shr ebp, 0x1b
00413d9d  0b ef                    or ebp, edi
00413d9f  8b 7c 24 18              mov edi, dword ptr [esp + 0x18]
00413da3  89 5c 24 58              mov dword ptr [esp + 0x58], ebx
00413da7  33 df                    xor ebx, edi
00413da9  33 5c 24 5c              xor ebx, dword ptr [esp + 0x5c]
00413dad  03 6c 24 50              add ebp, dword ptr [esp + 0x50]
00413db1  8b 7c 24 10              mov edi, dword ptr [esp + 0x10]
00413db5  03 dd                    add ebx, ebp
00413db7  8d bc 1f a1 eb d9 6e     lea edi, [edi + ebx + 0x6ed9eba1]
00413dbe  8b 6c 24 20              mov ebp, dword ptr [esp + 0x20]
00413dc2  89 7c 24 10              mov dword ptr [esp + 0x10], edi
00413dc6  8b 7c 24 18              mov edi, dword ptr [esp + 0x18]
00413dca  8b df                    mov ebx, edi
00413dcc  c1 ef 02                 shr edi, 2
00413dcf  c1 e3 1e                 shl ebx, 0x1e
00413dd2  0b df                    or ebx, edi
00413dd4  8b 7c 24 28              mov edi, dword ptr [esp + 0x28]
00413dd8  33 fd                    xor edi, ebp
00413dda  33 78 14                 xor edi, dword ptr [eax + 0x14]
00413ddd  33 38                    xor edi, dword ptr [eax]
00413ddf  8b ef                    mov ebp, edi
00413de1  03 ff                    add edi, edi
00413de3  c1 ed 1f                 shr ebp, 0x1f
00413de6  0b ef                    or ebp, edi
00413de8  8b 7c 24 10              mov edi, dword ptr [esp + 0x10]
00413dec  89 6c 24 50              mov dword ptr [esp + 0x50], ebp
00413df0  89 68 20                 mov dword ptr [eax + 0x20], ebp
00413df3  8b ef                    mov ebp, edi
00413df5  c1 e7 05                 shl edi, 5
00413df8  c1 ed 1b                 shr ebp, 0x1b
00413dfb  0b ef                    or ebp, edi
00413dfd  8b 7c 24 58              mov edi, dword ptr [esp + 0x58]
00413e01  33 fb                    xor edi, ebx
00413e03  89 5c 24 18              mov dword ptr [esp + 0x18], ebx
00413e07  33 7c 24 14              xor edi, dword ptr [esp + 0x14]
00413e0b  03 6c 24 50              add ebp, dword ptr [esp + 0x50]
00413e0f  8b 5c 24 5c              mov ebx, dword ptr [esp + 0x5c]
00413e13  03 fd                    add edi, ebp
00413e15  8b 6c 24 24              mov ebp, dword ptr [esp + 0x24]
00413e19  8d bc 3b a1 eb d9 6e     lea edi, [ebx + edi + 0x6ed9eba1]
00413e20  89 7c 24 5c              mov dword ptr [esp + 0x5c], edi
00413e24  8b 7c 24 14              mov edi, dword ptr [esp + 0x14]
00413e28  8b df                    mov ebx, edi
00413e2a  c1 ef 02                 shr edi, 2
00413e2d  c1 e3 1e                 shl ebx, 0x1e
00413e30  0b df                    or ebx, edi
00413e32  8b 7c 24 2c              mov edi, dword ptr [esp + 0x2c]
00413e36  33 fd                    xor edi, ebp
00413e38  33 78 04                 xor edi, dword ptr [eax + 4]
00413e3b  33 78 18                 xor edi, dword ptr [eax + 0x18]
00413e3e  8b ef                    mov ebp, edi
00413e40  89 5c 24 14              mov dword ptr [esp + 0x14], ebx
00413e44  c1 ed 1f                 shr ebp, 0x1f
00413e47  03 ff                    add edi, edi
00413e49  0b ef                    or ebp, edi
00413e4b  8b 7c 24 5c              mov edi, dword ptr [esp + 0x5c]
00413e4f  89 6c 24 50              mov dword ptr [esp + 0x50], ebp
00413e53  89 68 24                 mov dword ptr [eax + 0x24], ebp
00413e56  8b ef                    mov ebp, edi
00413e58  c1 e7 05                 shl edi, 5
00413e5b  c1 ed 1b                 shr ebp, 0x1b
00413e5e  0b ef                    or ebp, edi
00413e60  8b 7c 24 18              mov edi, dword ptr [esp + 0x18]
00413e64  33 fb                    xor edi, ebx
00413e66  33 7c 24 10              xor edi, dword ptr [esp + 0x10]
00413e6a  03 6c 24 50              add ebp, dword ptr [esp + 0x50]
00413e6e  03 fd                    add edi, ebp
00413e70  8b 5c 24 58              mov ebx, dword ptr [esp + 0x58]
00413e74  8d bc 3b a1 eb d9 6e     lea edi, [ebx + edi + 0x6ed9eba1]
00413e7b  8b 6c 24 30              mov ebp, dword ptr [esp + 0x30]
00413e7f  89 7c 24 58              mov dword ptr [esp + 0x58], edi
00413e83  8b 7c 24 10              mov edi, dword ptr [esp + 0x10]
00413e87  8b df                    mov ebx, edi
00413e89  c1 ef 02                 shr edi, 2
00413e8c  c1 e3 1e                 shl ebx, 0x1e
00413e8f  0b df                    or ebx, edi
00413e91  8b 78 1c                 mov edi, dword ptr [eax + 0x1c]
00413e94  33 fd                    xor edi, ebp
00413e96  33 7c 24 28              xor edi, dword ptr [esp + 0x28]
00413e9a  33 78 08                 xor edi, dword ptr [eax + 8]
00413e9d  8b ef                    mov ebp, edi
00413e9f  03 ff                    add edi, edi
00413ea1  c1 ed 1f                 shr ebp, 0x1f
00413ea4  0b ef                    or ebp, edi
00413ea6  8b 7c 24 58              mov edi, dword ptr [esp + 0x58]
00413eaa  89 6c 24 50              mov dword ptr [esp + 0x50], ebp
00413eae  89 68 28                 mov dword ptr [eax + 0x28], ebp
00413eb1  8b ef                    mov ebp, edi
00413eb3  c1 e7 05                 shl edi, 5
00413eb6  89 5c 24 10              mov dword ptr [esp + 0x10], ebx
00413eba  c1 ed 1b                 shr ebp, 0x1b
00413ebd  0b ef                    or ebp, edi
00413ebf  8b 7c 24 14              mov edi, dword ptr [esp + 0x14]
00413ec3  33 fb                    xor edi, ebx
00413ec5  33 7c 24 5c              xor edi, dword ptr [esp + 0x5c]
00413ec9  03 6c 24 50              add ebp, dword ptr [esp + 0x50]
00413ecd  8b 5c 24 18              mov ebx, dword ptr [esp + 0x18]
00413ed1  03 fd                    add edi, ebp
00413ed3  8d ac 3b a1 eb d9 6e     lea ebp, [ebx + edi + 0x6ed9eba1]
00413eda  8b 7c 24 5c              mov edi, dword ptr [esp + 0x5c]
00413ede  8b df                    mov ebx, edi
00413ee0  c1 ef 02                 shr edi, 2
00413ee3  c1 e3 1e                 shl ebx, 0x1e
00413ee6  0b df                    or ebx, edi
00413ee8  8b 78 0c                 mov edi, dword ptr [eax + 0xc]
00413eeb  89 5c 24 5c              mov dword ptr [esp + 0x5c], ebx
00413eef  8b 5c 24 2c              mov ebx, dword ptr [esp + 0x2c]
00413ef3  33 fa                    xor edi, edx
00413ef5  33 fb                    xor edi, ebx
00413ef7  33 78 20                 xor edi, dword ptr [eax + 0x20]
00413efa  8b df                    mov ebx, edi
00413efc  03 ff                    add edi, edi
00413efe  c1 eb 1f                 shr ebx, 0x1f
00413f01  0b df                    or ebx, edi
00413f03  8b fd                    mov edi, ebp
00413f05  89 6c 24 18              mov dword ptr [esp + 0x18], ebp
00413f09  c1 e5 05                 shl ebp, 5
00413f0c  89 5c 24 50              mov dword ptr [esp + 0x50], ebx
00413f10  c1 ef 1b                 shr edi, 0x1b
00413f13  0b fd                    or edi, ebp
00413f15  8b 6c 24 10              mov ebp, dword ptr [esp + 0x10]
00413f19  89 58 2c                 mov dword ptr [eax + 0x2c], ebx
00413f1c  8b 5c 24 58              mov ebx, dword ptr [esp + 0x58]
00413f20  33 dd                    xor ebx, ebp
00413f22  33 5c 24 5c              xor ebx, dword ptr [esp + 0x5c]
00413f26  03 7c 24 50              add edi, dword ptr [esp + 0x50]
00413f2a  03 df                    add ebx, edi
00413f2c  8b 7c 24 14              mov edi, dword ptr [esp + 0x14]
00413f30  8d bc 1f a1 eb d9 6e     lea edi, [edi + ebx + 0x6ed9eba1]
00413f37  8b 6c 24 30              mov ebp, dword ptr [esp + 0x30]
00413f3b  89 7c 24 14              mov dword ptr [esp + 0x14], edi
00413f3f  8b 7c 24 58              mov edi, dword ptr [esp + 0x58]
00413f43  8b df                    mov ebx, edi
00413f45  c1 e3 1e                 shl ebx, 0x1e
00413f48  c1 ef 02                 shr edi, 2
00413f4b  0b df                    or ebx, edi
00413f4d  8b fe                    mov edi, esi
00413f4f  33 fd                    xor edi, ebp
00413f51  33 78 24                 xor edi, dword ptr [eax + 0x24]
00413f54  33 78 10                 xor edi, dword ptr [eax + 0x10]
00413f57  8b ef                    mov ebp, edi
00413f59  c1 ed 1f                 shr ebp, 0x1f
00413f5c  89 5c 24 58              mov dword ptr [esp + 0x58], ebx
00413f60  03 ff                    add edi, edi
00413f62  0b ef                    or ebp, edi
00413f64  8b 7c 24 14              mov edi, dword ptr [esp + 0x14]
00413f68  89 6c 24 50              mov dword ptr [esp + 0x50], ebp
00413f6c  89 68 30                 mov dword ptr [eax + 0x30], ebp
00413f6f  8b ef                    mov ebp, edi
00413f71  c1 ed 1b                 shr ebp, 0x1b
00413f74  c1 e7 05                 shl edi, 5
00413f77  0b ef                    or ebp, edi
00413f79  33 5c 24 18              xor ebx, dword ptr [esp + 0x18]
00413f7d  33 5c 24 5c              xor ebx, dword ptr [esp + 0x5c]
00413f81  03 6c 24 50              add ebp, dword ptr [esp + 0x50]
00413f85  8b 7c 24 10              mov edi, dword ptr [esp + 0x10]
00413f89  03 dd                    add ebx, ebp
00413f8b  8d bc 1f a1 eb d9 6e     lea edi, [edi + ebx + 0x6ed9eba1]
00413f92  8b 5c 24 18              mov ebx, dword ptr [esp + 0x18]
00413f96  8b eb                    mov ebp, ebx
00413f98  c1 eb 02                 shr ebx, 2
00413f9b  c1 e5 1e                 shl ebp, 0x1e
00413f9e  0b eb                    or ebp, ebx
00413fa0  8b 5c 24 1c              mov ebx, dword ptr [esp + 0x1c]
00413fa4  33 da                    xor ebx, edx
00413fa6  33 58 14                 xor ebx, dword ptr [eax + 0x14]
00413fa9  33 58 28                 xor ebx, dword ptr [eax + 0x28]
00413fac  8b d3                    mov edx, ebx
00413fae  03 db                    add ebx, ebx
00413fb0  c1 ea 1f                 shr edx, 0x1f
00413fb3  0b d3                    or edx, ebx
00413fb5  89 54 24 50              mov dword ptr [esp + 0x50], edx
00413fb9  89 50 34                 mov dword ptr [eax + 0x34], edx
00413fbc  8b d7                    mov edx, edi
00413fbe  c1 ea 1b                 shr edx, 0x1b
00413fc1  8b df                    mov ebx, edi
00413fc3  c1 e3 05                 shl ebx, 5
00413fc6  0b d3                    or edx, ebx
00413fc8  8b 5c 24 58              mov ebx, dword ptr [esp + 0x58]
00413fcc  33 dd                    xor ebx, ebp
00413fce  89 6c 24 18              mov dword ptr [esp + 0x18], ebp
00413fd2  33 5c 24 14              xor ebx, dword ptr [esp + 0x14]
00413fd6  03 54 24 50              add edx, dword ptr [esp + 0x50]
00413fda  03 da                    add ebx, edx
00413fdc  8b 54 24 5c              mov edx, dword ptr [esp + 0x5c]
00413fe0  8d 94 1a a1 eb d9 6e     lea edx, [edx + ebx + 0x6ed9eba1]
00413fe7  8b 5c 24 14              mov ebx, dword ptr [esp + 0x14]
00413feb  8b eb                    mov ebp, ebx
00413fed  c1 eb 02                 shr ebx, 2
00413ff0  c1 e5 1e                 shl ebp, 0x1e
00413ff3  0b eb                    or ebp, ebx
00413ff5  8b 58 2c                 mov ebx, dword ptr [eax + 0x2c]
00413ff8  33 de                    xor ebx, esi
00413ffa  33 18                    xor ebx, dword ptr [eax]
00413ffc  8b 70 18                 mov esi, dword ptr [eax + 0x18]
00413fff  89 6c 24 14              mov dword ptr [esp + 0x14], ebp
00414003  33 de                    xor ebx, esi
00414005  8b f3                    mov esi, ebx
00414007  03 db                    add ebx, ebx
00414009  c1 ee 1f                 shr esi, 0x1f
0041400c  0b f3                    or esi, ebx
0041400e  8b da                    mov ebx, edx
00414010  c1 e3 05                 shl ebx, 5
00414013  89 74 24 5c              mov dword ptr [esp + 0x5c], esi
00414017  89 70 38                 mov dword ptr [eax + 0x38], esi
0041401a  8b f2                    mov esi, edx
0041401c  c1 ee 1b                 shr esi, 0x1b
0041401f  0b f3                    or esi, ebx
00414021  8b 5c 24 18              mov ebx, dword ptr [esp + 0x18]
00414025  33 dd                    xor ebx, ebp
00414027  8b 6c 24 5c              mov ebp, dword ptr [esp + 0x5c]
0041402b  33 df                    xor ebx, edi
0041402d  03 f5                    add esi, ebp
0041402f  8b 6c 24 1c              mov ebp, dword ptr [esp + 0x1c]
00414033  03 de                    add ebx, esi
00414035  8b 74 24 58              mov esi, dword ptr [esp + 0x58]
00414039  8d b4 1e a1 eb d9 6e     lea esi, [esi + ebx + 0x6ed9eba1]
00414040  8b df                    mov ebx, edi
00414042  c1 e3 1e                 shl ebx, 0x1e
00414045  c1 ef 02                 shr edi, 2
00414048  0b df                    or ebx, edi
0041404a  8b 78 1c                 mov edi, dword ptr [eax + 0x1c]
0041404d  33 fd                    xor edi, ebp
0041404f  33 78 30                 xor edi, dword ptr [eax + 0x30]
00414052  33 78 04                 xor edi, dword ptr [eax + 4]
00414055  8b ef                    mov ebp, edi
00414057  c1 ed 1f                 shr ebp, 0x1f
0041405a  03 ff                    add edi, edi
0041405c  0b ef                    or ebp, edi
0041405e  89 6c 24 5c              mov dword ptr [esp + 0x5c], ebp
00414062  89 68 3c                 mov dword ptr [eax + 0x3c], ebp
00414065  89 5c 24 10              mov dword ptr [esp + 0x10], ebx
00414069  8b fe                    mov edi, esi
0041406b  c1 ef 1b                 shr edi, 0x1b
0041406e  8b ee                    mov ebp, esi
00414070  c1 e5 05                 shl ebp, 5
00414073  0b fd                    or edi, ebp
00414075  8b 6c 24 14              mov ebp, dword ptr [esp + 0x14]
00414079  33 eb                    xor ebp, ebx
0041407b  03 7c 24 5c              add edi, dword ptr [esp + 0x5c]
0041407f  33 ea                    xor ebp, edx
00414081  8b da                    mov ebx, edx
00414083  c1 e3 1e                 shl ebx, 0x1e
00414086  c1 ea 02                 shr edx, 2
00414089  0b da                    or ebx, edx
0041408b  8b 50 20                 mov edx, dword ptr [eax + 0x20]
0041408e  89 5c 24 5c              mov dword ptr [esp + 0x5c], ebx
00414092  33 50 08                 xor edx, dword ptr [eax + 8]
00414095  8b 18                    mov ebx, dword ptr [eax]
00414097  03 ef                    add ebp, edi
00414099  8b 7c 24 18              mov edi, dword ptr [esp + 0x18]
0041409d  8d bc 2f a1 eb d9 6e     lea edi, [edi + ebp + 0x6ed9eba1]
004140a4  33 50 34                 xor edx, dword ptr [eax + 0x34]
004140a7  8b 6c 24 10              mov ebp, dword ptr [esp + 0x10]
004140ab  33 d3                    xor edx, ebx
004140ad  8b da                    mov ebx, edx
004140af  c1 eb 1f                 shr ebx, 0x1f
004140b2  03 d2                    add edx, edx
004140b4  0b da                    or ebx, edx
004140b6  89 5c 24 1c              mov dword ptr [esp + 0x1c], ebx
004140ba  89 18                    mov dword ptr [eax], ebx
004140bc  8b d7                    mov edx, edi
004140be  8b df                    mov ebx, edi
004140c0  c1 e3 05                 shl ebx, 5
004140c3  c1 ea 1b                 shr edx, 0x1b
004140c6  0b d3                    or edx, ebx
004140c8  8b de                    mov ebx, esi
004140ca  33 dd                    xor ebx, ebp
004140cc  33 5c 24 5c              xor ebx, dword ptr [esp + 0x5c]
004140d0  03 54 24 1c              add edx, dword ptr [esp + 0x1c]
004140d4  03 da                    add ebx, edx
004140d6  8b 54 24 14              mov edx, dword ptr [esp + 0x14]
004140da  8d 9c 1a a1 eb d9 6e     lea ebx, [edx + ebx + 0x6ed9eba1]
004140e1  8b 50 0c                 mov edx, dword ptr [eax + 0xc]
004140e4  8b ee                    mov ebp, esi
004140e6  c1 ee 02                 shr esi, 2
004140e9  c1 e5 1e                 shl ebp, 0x1e
004140ec  0b ee                    or ebp, esi
004140ee  33 50 24                 xor edx, dword ptr [eax + 0x24]
004140f1  33 50 04                 xor edx, dword ptr [eax + 4]
004140f4  33 50 38                 xor edx, dword ptr [eax + 0x38]
004140f7  8b f2                    mov esi, edx
004140f9  03 d2                    add edx, edx
004140fb  c1 ee 1f                 shr esi, 0x1f
004140fe  0b f2                    or esi, edx
00414100  8b d3                    mov edx, ebx
00414102  c1 ea 1b                 shr edx, 0x1b
00414105  89 6c 24 58              mov dword ptr [esp + 0x58], ebp
00414109  33 ef                    xor ebp, edi
0041410b  89 74 24 1c              mov dword ptr [esp + 0x1c], esi
0041410f  89 70 04                 mov dword ptr [eax + 4], esi
00414112  8b f3                    mov esi, ebx
00414114  c1 e6 05                 shl esi, 5
00414117  0b d6                    or edx, esi
00414119  33 6c 24 5c              xor ebp, dword ptr [esp + 0x5c]
0041411d  03 54 24 1c              add edx, dword ptr [esp + 0x1c]
00414121  03 ea                    add ebp, edx
00414123  8b 54 24 10              mov edx, dword ptr [esp + 0x10]
00414127  8d b4 2a a1 eb d9 6e     lea esi, [edx + ebp + 0x6ed9eba1]
0041412e  8b 50 3c                 mov edx, dword ptr [eax + 0x3c]
00414131  8b ef                    mov ebp, edi
00414133  c1 ef 02                 shr edi, 2
00414136  c1 e5 1e                 shl ebp, 0x1e
00414139  0b ef                    or ebp, edi
0041413b  33 50 08                 xor edx, dword ptr [eax + 8]
0041413e  33 50 28                 xor edx, dword ptr [eax + 0x28]
00414141  33 50 10                 xor edx, dword ptr [eax + 0x10]
00414144  8b fa                    mov edi, edx
00414146  03 d2                    add edx, edx
00414148  c1 ef 1f                 shr edi, 0x1f
0041414b  0b fa                    or edi, edx
0041414d  89 7c 24 1c              mov dword ptr [esp + 0x1c], edi
00414151  89 78 08                 mov dword ptr [eax + 8], edi
00414154  8b d6                    mov edx, esi
00414156  c1 ea 1b                 shr edx, 0x1b
00414159  8b fe                    mov edi, esi
0041415b  c1 e7 05                 shl edi, 5
0041415e  0b d7                    or edx, edi
00414160  8b 7c 24 58              mov edi, dword ptr [esp + 0x58]
00414164  33 fd                    xor edi, ebp
00414166  33 fb                    xor edi, ebx
00414168  89 6c 24 18              mov dword ptr [esp + 0x18], ebp
0041416c  03 54 24 1c              add edx, dword ptr [esp + 0x1c]
00414170  8b eb                    mov ebp, ebx
00414172  03 fa                    add edi, edx
00414174  8b 54 24 5c              mov edx, dword ptr [esp + 0x5c]
00414178  c1 eb 02                 shr ebx, 2
0041417b  8d bc 3a a1 eb d9 6e     lea edi, [edx + edi + 0x6ed9eba1]
00414182  8b 50 2c                 mov edx, dword ptr [eax + 0x2c]
00414185  c1 e5 1e                 shl ebp, 0x1e
00414188  0b eb                    or ebp, ebx
0041418a  33 50 0c                 xor edx, dword ptr [eax + 0xc]
0041418d  33 50 14                 xor edx, dword ptr [eax + 0x14]
00414190  33 10                    xor edx, dword ptr [eax]
00414192  8b da                    mov ebx, edx
00414194  c1 eb 1f                 shr ebx, 0x1f
00414197  03 d2                    add edx, edx
00414199  89 6c 24 14              mov dword ptr [esp + 0x14], ebp
0041419d  0b da                    or ebx, edx
0041419f  8b d7                    mov edx, edi
004141a1  c1 ea 1b                 shr edx, 0x1b
004141a4  89 5c 24 1c              mov dword ptr [esp + 0x1c], ebx
004141a8  89 58 0c                 mov dword ptr [eax + 0xc], ebx
004141ab  8b df                    mov ebx, edi
004141ad  c1 e3 05                 shl ebx, 5
004141b0  0b d3                    or edx, ebx
004141b2  8b 5c 24 18              mov ebx, dword ptr [esp + 0x18]
004141b6  33 dd                    xor ebx, ebp
004141b8  03 54 24 1c              add edx, dword ptr [esp + 0x1c]
004141bc  33 de                    xor ebx, esi
004141be  03 da                    add ebx, edx
004141c0  8b 54 24 58              mov edx, dword ptr [esp + 0x58]
004141c4  8d 9c 1a a1 eb d9 6e     lea ebx, [edx + ebx + 0x6ed9eba1]
004141cb  8b 50 30                 mov edx, dword ptr [eax + 0x30]
004141ce  8b ee                    mov ebp, esi
004141d0  c1 ee 02                 shr esi, 2
004141d3  c1 e5 1e                 shl ebp, 0x1e
004141d6  0b ee                    or ebp, esi
004141d8  33 50 04                 xor edx, dword ptr [eax + 4]
004141db  33 50 18                 xor edx, dword ptr [eax + 0x18]
004141de  33 50 10                 xor edx, dword ptr [eax + 0x10]
004141e1  8b f2                    mov esi, edx
004141e3  03 d2                    add edx, edx
004141e5  c1 ee 1f                 shr esi, 0x1f
004141e8  0b f2                    or esi, edx
004141ea  89 74 24 1c              mov dword ptr [esp + 0x1c], esi
004141ee  89 70 10                 mov dword ptr [eax + 0x10], esi
004141f1  8b d3                    mov edx, ebx
004141f3  c1 ea 1b                 shr edx, 0x1b
004141f6  8b f3                    mov esi, ebx
004141f8  c1 e6 05                 shl esi, 5
004141fb  0b d6                    or edx, esi
004141fd  8b 74 24 14              mov esi, dword ptr [esp + 0x14]
00414201  33 f5                    xor esi, ebp
00414203  33 f7                    xor esi, edi
00414205  89 6c 24 10              mov dword ptr [esp + 0x10], ebp
00414209  03 54 24 1c              add edx, dword ptr [esp + 0x1c]
0041420d  8b 68 34                 mov ebp, dword ptr [eax + 0x34]
00414210  03 f2                    add esi, edx
00414212  8b 54 24 18              mov edx, dword ptr [esp + 0x18]
00414216  8d b4 32 a1 eb d9 6e     lea esi, [edx + esi + 0x6ed9eba1]
0041421d  8b d7                    mov edx, edi
0041421f  c1 ef 02                 shr edi, 2
00414222  c1 e2 1e                 shl edx, 0x1e
00414225  0b d7                    or edx, edi
00414227  8b 78 08                 mov edi, dword ptr [eax + 8]
0041422a  89 54 24 5c              mov dword ptr [esp + 0x5c], edx
0041422e  8b 50 1c                 mov edx, dword ptr [eax + 0x1c]
00414231  33 d7                    xor edx, edi
00414233  8b 78 14                 mov edi, dword ptr [eax + 0x14]
00414236  33 d5                    xor edx, ebp
00414238  8b 6c 24 10              mov ebp, dword ptr [esp + 0x10]
0041423c  33 d7                    xor edx, edi
0041423e  8b fa                    mov edi, edx
00414240  c1 ef 1f                 shr edi, 0x1f
00414243  03 d2                    add edx, edx
00414245  0b fa                    or edi, edx
00414247  89 7c 24 1c              mov dword ptr [esp + 0x1c], edi
0041424b  89 78 14                 mov dword ptr [eax + 0x14], edi
0041424e  8b d6                    mov edx, esi
00414250  c1 ea 1b                 shr edx, 0x1b
00414253  8b fe                    mov edi, esi
00414255  c1 e7 05                 shl edi, 5
00414258  0b d7                    or edx, edi
0041425a  8b fb                    mov edi, ebx
0041425c  33 fd                    xor edi, ebp
0041425e  33 7c 24 5c              xor edi, dword ptr [esp + 0x5c]
00414262  03 54 24 1c              add edx, dword ptr [esp + 0x1c]
00414266  03 fa                    add edi, edx
00414268  8b 54 24 14              mov edx, dword ptr [esp + 0x14]
0041426c  8b eb                    mov ebp, ebx
0041426e  8d bc 3a a1 eb d9 6e     lea edi, [edx + edi + 0x6ed9eba1]
00414275  c1 e5 1e                 shl ebp, 0x1e
00414278  8b 50 0c                 mov edx, dword ptr [eax + 0xc]
0041427b  c1 eb 02                 shr ebx, 2
0041427e  0b eb                    or ebp, ebx
00414280  33 50 20                 xor edx, dword ptr [eax + 0x20]
00414283  33 50 38                 xor edx, dword ptr [eax + 0x38]
00414286  33 50 18                 xor edx, dword ptr [eax + 0x18]
00414289  89 6c 24 58              mov dword ptr [esp + 0x58], ebp
0041428d  33 ee                    xor ebp, esi
0041428f  8b da                    mov ebx, edx
00414291  c1 eb 1f                 shr ebx, 0x1f
00414294  03 d2                    add edx, edx
00414296  0b da                    or ebx, edx
00414298  89 5c 24 1c              mov dword ptr [esp + 0x1c], ebx
0041429c  89 58 18                 mov dword ptr [eax + 0x18], ebx
0041429f  8b d7                    mov edx, edi
004142a1  8b df                    mov ebx, edi
004142a3  c1 e3 05                 shl ebx, 5
004142a6  c1 ea 1b                 shr edx, 0x1b
004142a9  0b d3                    or edx, ebx
004142ab  33 6c 24 5c              xor ebp, dword ptr [esp + 0x5c]
004142af  03 54 24 1c              add edx, dword ptr [esp + 0x1c]
004142b3  03 ea                    add ebp, edx
004142b5  8b 54 24 10              mov edx, dword ptr [esp + 0x10]
004142b9  8d 94 2a a1 eb d9 6e     lea edx, [edx + ebp + 0x6ed9eba1]
004142c0  8b 68 1c                 mov ebp, dword ptr [eax + 0x1c]
004142c3  8b de                    mov ebx, esi
004142c5  c1 ee 02                 shr esi, 2
004142c8  c1 e3 1e                 shl ebx, 0x1e
004142cb  0b de                    or ebx, esi
004142cd  8b 70 3c                 mov esi, dword ptr [eax + 0x3c]
004142d0  33 f5                    xor esi, ebp
004142d2  33 70 24                 xor esi, dword ptr [eax + 0x24]
004142d5  33 70 10                 xor esi, dword ptr [eax + 0x10]
004142d8  8b ee                    mov ebp, esi
004142da  c1 ed 1f                 shr ebp, 0x1f
004142dd  03 f6                    add esi, esi
004142df  0b ee                    or ebp, esi
004142e1  89 6c 24 1c              mov dword ptr [esp + 0x1c], ebp
004142e5  89 68 1c                 mov dword ptr [eax + 0x1c], ebp
004142e8  8b f2                    mov esi, edx
004142ea  c1 ee 1b                 shr esi, 0x1b
004142ed  8b ea                    mov ebp, edx
004142ef  c1 e5 05                 shl ebp, 5
004142f2  0b f5                    or esi, ebp
004142f4  8b 6c 24 58              mov ebp, dword ptr [esp + 0x58]
004142f8  33 eb                    xor ebp, ebx
004142fa  33 ef                    xor ebp, edi
004142fc  89 5c 24 18              mov dword ptr [esp + 0x18], ebx
00414300  03 74 24 1c              add esi, dword ptr [esp + 0x1c]
00414304  03 ee                    add ebp, esi
00414306  8b 74 24 5c              mov esi, dword ptr [esp + 0x5c]
0041430a  8b df                    mov ebx, edi
0041430c  c1 ef 02                 shr edi, 2
0041430f  8d b4 2e a1 eb d9 6e     lea esi, [esi + ebp + 0x6ed9eba1]
00414316  8b 68 14                 mov ebp, dword ptr [eax + 0x14]
00414319  c1 e3 1e                 shl ebx, 0x1e
0041431c  0b df                    or ebx, edi
0041431e  8b 78 20                 mov edi, dword ptr [eax + 0x20]
00414321  33 fd                    xor edi, ebp
00414323  33 38                    xor edi, dword ptr [eax]
00414325  33 78 28                 xor edi, dword ptr [eax + 0x28]
00414328  8b ef                    mov ebp, edi
0041432a  c1 ed 1f                 shr ebp, 0x1f
0041432d  03 ff                    add edi, edi
0041432f  0b ef                    or ebp, edi
00414331  8b fb                    mov edi, ebx
00414333  89 6c 24 1c              mov dword ptr [esp + 0x1c], ebp
00414337  89 68 20                 mov dword ptr [eax + 0x20], ebp
0041433a  8b 6c 24 18              mov ebp, dword ptr [esp + 0x18]
0041433e  89 5c 24 14              mov dword ptr [esp + 0x14], ebx
00414342  0b fa                    or edi, edx
00414344  23 da                    and ebx, edx
00414346  23 fd                    and edi, ebp
00414348  0b fb                    or edi, ebx
0041434a  8b de                    mov ebx, esi
0041434c  c1 eb 1b                 shr ebx, 0x1b
0041434f  8b ee                    mov ebp, esi
00414351  c1 e5 05                 shl ebp, 5
00414354  0b dd                    or ebx, ebp
00414356  03 7c 24 1c              add edi, dword ptr [esp + 0x1c]
0041435a  8b 68 24                 mov ebp, dword ptr [eax + 0x24]
0041435d  03 df                    add ebx, edi
0041435f  8b 7c 24 58              mov edi, dword ptr [esp + 0x58]
00414363  8d bc 1f dc bc 1b 8f     lea edi, [edi + ebx - 0x70e44324]
0041436a  8b da                    mov ebx, edx
0041436c  c1 ea 02                 shr edx, 2
0041436f  c1 e3 1e                 shl ebx, 0x1e
00414372  0b da                    or ebx, edx
00414374  8b 50 2c                 mov edx, dword ptr [eax + 0x2c]
00414377  33 d5                    xor edx, ebp
00414379  33 50 04                 xor edx, dword ptr [eax + 4]
0041437c  33 50 18                 xor edx, dword ptr [eax + 0x18]
0041437f  8b ea                    mov ebp, edx
00414381  c1 ed 1f                 shr ebp, 0x1f
00414384  03 d2                    add edx, edx
00414386  0b ea                    or ebp, edx
00414388  89 6c 24 1c              mov dword ptr [esp + 0x1c], ebp
0041438c  89 68 24                 mov dword ptr [eax + 0x24], ebp
0041438f  8b 6c 24 14              mov ebp, dword ptr [esp + 0x14]
00414393  8b d3                    mov edx, ebx
00414395  0b d6                    or edx, esi
00414397  23 d5                    and edx, ebp
00414399  89 5c 24 10              mov dword ptr [esp + 0x10], ebx
0041439d  23 de                    and ebx, esi
0041439f  0b d3                    or edx, ebx
004143a1  8b df                    mov ebx, edi
004143a3  c1 eb 1b                 shr ebx, 0x1b
004143a6  8b ef                    mov ebp, edi
004143a8  c1 e5 05                 shl ebp, 5
004143ab  0b dd                    or ebx, ebp
004143ad  03 54 24 1c              add edx, dword ptr [esp + 0x1c]
004143b1  8b 68 30                 mov ebp, dword ptr [eax + 0x30]
004143b4  03 da                    add ebx, edx
004143b6  8b 54 24 18              mov edx, dword ptr [esp + 0x18]
004143ba  8d 94 1a dc bc 1b 8f     lea edx, [edx + ebx - 0x70e44324]
004143c1  8b de                    mov ebx, esi
004143c3  c1 ee 02                 shr esi, 2
004143c6  c1 e3 1e                 shl ebx, 0x1e
004143c9  0b de                    or ebx, esi
004143cb  8b 70 1c                 mov esi, dword ptr [eax + 0x1c]
004143ce  33 f5                    xor esi, ebp
004143d0  33 70 08                 xor esi, dword ptr [eax + 8]
004143d3  33 70 28                 xor esi, dword ptr [eax + 0x28]
004143d6  8b ee                    mov ebp, esi
004143d8  c1 ed 1f                 shr ebp, 0x1f
004143db  03 f6                    add esi, esi
004143dd  0b ee                    or ebp, esi
004143df  89 6c 24 1c              mov dword ptr [esp + 0x1c], ebp
004143e3  89 68 28                 mov dword ptr [eax + 0x28], ebp
004143e6  8b 6c 24 10              mov ebp, dword ptr [esp + 0x10]
004143ea  8b f7                    mov esi, edi
004143ec  0b f3                    or esi, ebx
004143ee  23 f5                    and esi, ebp
004143f0  8b ef                    mov ebp, edi
004143f2  23 eb                    and ebp, ebx
004143f4  0b f5                    or esi, ebp
004143f6  89 5c 24 5c              mov dword ptr [esp + 0x5c], ebx
004143fa  8b da                    mov ebx, edx
004143fc  8b ea                    mov ebp, edx
004143fe  c1 e5 05                 shl ebp, 5
00414401  c1 eb 1b                 shr ebx, 0x1b
00414404  0b dd                    or ebx, ebp
00414406  03 74 24 1c              add esi, dword ptr [esp + 0x1c]
0041440a  03 de                    add ebx, esi
0041440c  8b 74 24 14              mov esi, dword ptr [esp + 0x14]
00414410  8b 68 0c                 mov ebp, dword ptr [eax + 0xc]
00414413  8d b4 1e dc bc 1b 8f     lea esi, [esi + ebx - 0x70e44324]
0041441a  8b df                    mov ebx, edi
0041441c  c1 e3 1e                 shl ebx, 0x1e
0041441f  c1 ef 02                 shr edi, 2
00414422  0b df                    or ebx, edi
00414424  8b 78 2c                 mov edi, dword ptr [eax + 0x2c]
00414427  33 fd                    xor edi, ebp
00414429  33 78 20                 xor edi, dword ptr [eax + 0x20]
0041442c  33 78 34                 xor edi, dword ptr [eax + 0x34]
0041442f  89 5c 24 58              mov dword ptr [esp + 0x58], ebx
00414433  8b ef                    mov ebp, edi
00414435  c1 ed 1f                 shr ebp, 0x1f
00414438  03 ff                    add edi, edi
0041443a  0b ef                    or ebp, edi
0041443c  89 6c 24 1c              mov dword ptr [esp + 0x1c], ebp
00414440  8b fb                    mov edi, ebx
00414442  23 da                    and ebx, edx
00414444  0b fa                    or edi, edx
00414446  89 68 2c                 mov dword ptr [eax + 0x2c], ebp
00414449  23 7c 24 5c              and edi, dword ptr [esp + 0x5c]
0041444d  0b fb                    or edi, ebx
0041444f  8b de                    mov ebx, esi
00414451  c1 eb 1b                 shr ebx, 0x1b
00414454  8b ee                    mov ebp, esi
00414456  c1 e5 05                 shl ebp, 5
00414459  0b dd                    or ebx, ebp
0041445b  03 7c 24 1c              add edi, dword ptr [esp + 0x1c]
0041445f  8b 68 24                 mov ebp, dword ptr [eax + 0x24]
00414462  03 df                    add ebx, edi
00414464  8b 7c 24 10              mov edi, dword ptr [esp + 0x10]
00414468  8d bc 1f dc bc 1b 8f     lea edi, [edi + ebx - 0x70e44324]
0041446f  8b da                    mov ebx, edx
00414471  c1 ea 02                 shr edx, 2
00414474  c1 e3 1e                 shl ebx, 0x1e
00414477  0b da                    or ebx, edx
00414479  8b 50 30                 mov edx, dword ptr [eax + 0x30]
0041447c  33 d5                    xor edx, ebp
0041447e  33 50 38                 xor edx, dword ptr [eax + 0x38]
00414481  33 50 10                 xor edx, dword ptr [eax + 0x10]
00414484  8b ea                    mov ebp, edx
00414486  c1 ed 1f                 shr ebp, 0x1f
00414489  03 d2                    add edx, edx
0041448b  0b ea                    or ebp, edx
0041448d  8b d3                    mov edx, ebx
0041448f  0b d6                    or edx, esi
00414491  89 6c 24 1c              mov dword ptr [esp + 0x1c], ebp
00414495  89 68 30                 mov dword ptr [eax + 0x30], ebp
00414498  23 54 24 58              and edx, dword ptr [esp + 0x58]
0041449c  89 5c 24 18              mov dword ptr [esp + 0x18], ebx
004144a0  23 de                    and ebx, esi
004144a2  0b d3                    or edx, ebx
004144a4  8b df                    mov ebx, edi
004144a6  c1 eb 1b                 shr ebx, 0x1b
004144a9  8b ef                    mov ebp, edi
004144ab  c1 e5 05                 shl ebp, 5
004144ae  0b dd                    or ebx, ebp
004144b0  03 54 24 1c              add edx, dword ptr [esp + 0x1c]
004144b4  8b 68 34                 mov ebp, dword ptr [eax + 0x34]
004144b7  03 da                    add ebx, edx
004144b9  8b 54 24 5c              mov edx, dword ptr [esp + 0x5c]
004144bd  8d 94 1a dc bc 1b 8f     lea edx, [edx + ebx - 0x70e44324]
004144c4  8b de                    mov ebx, esi
004144c6  c1 ee 02                 shr esi, 2
004144c9  c1 e3 1e                 shl ebx, 0x1e
004144cc  0b de                    or ebx, esi
004144ce  8b 70 3c                 mov esi, dword ptr [eax + 0x3c]
004144d1  33 f5                    xor esi, ebp
004144d3  33 70 14                 xor esi, dword ptr [eax + 0x14]
004144d6  8b 68 28                 mov ebp, dword ptr [eax + 0x28]
004144d9  89 5c 24 14              mov dword ptr [esp + 0x14], ebx
004144dd  33 f5                    xor esi, ebp
004144df  8b ee                    mov ebp, esi
004144e1  c1 ed 1f                 shr ebp, 0x1f
004144e4  03 f6                    add esi, esi
004144e6  0b ee                    or ebp, esi
004144e8  89 6c 24 1c              mov dword ptr [esp + 0x1c], ebp
004144ec  89 68 34                 mov dword ptr [eax + 0x34], ebp
004144ef  8b 6c 24 18              mov ebp, dword ptr [esp + 0x18]
004144f3  8b f3                    mov esi, ebx
004144f5  23 df                    and ebx, edi
004144f7  0b f7                    or esi, edi
004144f9  23 f5                    and esi, ebp
004144fb  0b f3                    or esi, ebx
004144fd  8b da                    mov ebx, edx
004144ff  c1 eb 1b                 shr ebx, 0x1b
00414502  8b ea                    mov ebp, edx
00414504  c1 e5 05                 shl ebp, 5
00414507  0b dd                    or ebx, ebp
00414509  03 74 24 1c              add esi, dword ptr [esp + 0x1c]
0041450d  8b 28                    mov ebp, dword ptr [eax]
0041450f  03 de                    add ebx, esi
00414511  8b 74 24 58              mov esi, dword ptr [esp + 0x58]
00414515  8d b4 1e dc bc 1b 8f     lea esi, [esi + ebx - 0x70e44324]
0041451c  8b df                    mov ebx, edi
0041451e  c1 ef 02                 shr edi, 2
00414521  c1 e3 1e                 shl ebx, 0x1e
00414524  0b df                    or ebx, edi
00414526  8b 78 2c                 mov edi, dword ptr [eax + 0x2c]
00414529  33 fd                    xor edi, ebp
0041452b  33 78 38                 xor edi, dword ptr [eax + 0x38]
0041452e  33 78 18                 xor edi, dword ptr [eax + 0x18]
00414531  8b ef                    mov ebp, edi
00414533  c1 ed 1f                 shr ebp, 0x1f
00414536  03 ff                    add edi, edi
00414538  0b ef                    or ebp, edi
0041453a  89 6c 24 1c              mov dword ptr [esp + 0x1c], ebp
0041453e  89 68 38                 mov dword ptr [eax + 0x38], ebp
00414541  8b 6c 24 14              mov ebp, dword ptr [esp + 0x14]
00414545  8b fb                    mov edi, ebx
00414547  0b fa                    or edi, edx
00414549  23 fd                    and edi, ebp
0041454b  89 5c 24 10              mov dword ptr [esp + 0x10], ebx
0041454f  23 da                    and ebx, edx
00414551  0b fb                    or edi, ebx
00414553  8b de                    mov ebx, esi
00414555  c1 eb 1b                 shr ebx, 0x1b
00414558  8b ee                    mov ebp, esi
0041455a  c1 e5 05                 shl ebp, 5
0041455d  0b dd                    or ebx, ebp
0041455f  03 7c 24 1c              add edi, dword ptr [esp + 0x1c]
00414563  8b 68 1c                 mov ebp, dword ptr [eax + 0x1c]
00414566  03 df                    add ebx, edi
00414568  8b 7c 24 18              mov edi, dword ptr [esp + 0x18]
0041456c  8d bc 1f dc bc 1b 8f     lea edi, [edi + ebx - 0x70e44324]
00414573  8b da                    mov ebx, edx
00414575  c1 ea 02                 shr edx, 2
00414578  c1 e3 1e                 shl ebx, 0x1e
0041457b  0b da                    or ebx, edx
0041457d  8b 50 3c                 mov edx, dword ptr [eax + 0x3c]
00414580  33 d5                    xor edx, ebp
00414582  33 50 30                 xor edx, dword ptr [eax + 0x30]
00414585  33 50 04                 xor edx, dword ptr [eax + 4]
00414588  8b ea                    mov ebp, edx
0041458a  c1 ed 1f                 shr ebp, 0x1f
0041458d  03 d2                    add edx, edx
0041458f  0b ea                    or ebp, edx
00414591  89 6c 24 30              mov dword ptr [esp + 0x30], ebp
00414595  89 68 3c                 mov dword ptr [eax + 0x3c], ebp
00414598  8b 6c 24 10              mov ebp, dword ptr [esp + 0x10]
0041459c  8b d6                    mov edx, esi
0041459e  0b d3                    or edx, ebx
004145a0  23 d5                    and edx, ebp
004145a2  8b ee                    mov ebp, esi
004145a4  23 eb                    and ebp, ebx
004145a6  89 5c 24 5c              mov dword ptr [esp + 0x5c], ebx
004145aa  0b d5                    or edx, ebp
004145ac  8b df                    mov ebx, edi
004145ae  c1 eb 1b                 shr ebx, 0x1b
004145b1  8b ef                    mov ebp, edi
004145b3  c1 e5 05                 shl ebp, 5
004145b6  0b dd                    or ebx, ebp
004145b8  03 54 24 30              add edx, dword ptr [esp + 0x30]
004145bc  8b 68 08                 mov ebp, dword ptr [eax + 8]
004145bf  03 da                    add ebx, edx
004145c1  8b 54 24 14              mov edx, dword ptr [esp + 0x14]
004145c5  8d 94 1a dc bc 1b 8f     lea edx, [edx + ebx - 0x70e44324]
004145cc  8b de                    mov ebx, esi
004145ce  c1 e3 1e                 shl ebx, 0x1e
004145d1  c1 ee 02                 shr esi, 2
004145d4  0b de                    or ebx, esi
004145d6  8b 70 20                 mov esi, dword ptr [eax + 0x20]
004145d9  33 f5                    xor esi, ebp
004145db  33 70 34                 xor esi, dword ptr [eax + 0x34]
004145de  33 30                    xor esi, dword ptr [eax]
004145e0  8b ee                    mov ebp, esi
004145e2  c1 ed 1f                 shr ebp, 0x1f
004145e5  89 5c 24 58              mov dword ptr [esp + 0x58], ebx
004145e9  03 f6                    add esi, esi
004145eb  0b ee                    or ebp, esi
004145ed  8b f3                    mov esi, ebx
004145ef  23 df                    and ebx, edi
004145f1  0b f7                    or esi, edi
004145f3  89 6c 24 1c              mov dword ptr [esp + 0x1c], ebp
004145f7  89 28                    mov dword ptr [eax], ebp
004145f9  23 74 24 5c              and esi, dword ptr [esp + 0x5c]
004145fd  0b f3                    or esi, ebx
004145ff  8b da                    mov ebx, edx
00414601  c1 eb 1b                 shr ebx, 0x1b
00414604  8b ea                    mov ebp, edx
00414606  c1 e5 05                 shl ebp, 5
00414609  0b dd                    or ebx, ebp
0041460b  03 74 24 1c              add esi, dword ptr [esp + 0x1c]
0041460f  8b 68 24                 mov ebp, dword ptr [eax + 0x24]
00414612  03 de                    add ebx, esi
00414614  8b 74 24 10              mov esi, dword ptr [esp + 0x10]
00414618  8d b4 1e dc bc 1b 8f     lea esi, [esi + ebx - 0x70e44324]
0041461f  8b df                    mov ebx, edi
00414621  c1 ef 02                 shr edi, 2
00414624  c1 e3 1e                 shl ebx, 0x1e
00414627  0b df                    or ebx, edi
00414629  8b 78 0c                 mov edi, dword ptr [eax + 0xc]
0041462c  33 fd                    xor edi, ebp
0041462e  33 78 04                 xor edi, dword ptr [eax + 4]
00414631  33 78 38                 xor edi, dword ptr [eax + 0x38]
00414634  8b ef                    mov ebp, edi
00414636  03 ff                    add edi, edi
00414638  c1 ed 1f                 shr ebp, 0x1f
0041463b  0b ef                    or ebp, edi
0041463d  8b fb                    mov edi, ebx
0041463f  89 5c 24 18              mov dword ptr [esp + 0x18], ebx
00414643  0b fa                    or edi, edx
00414645  23 da                    and ebx, edx
00414647  89 6c 24 1c              mov dword ptr [esp + 0x1c], ebp
0041464b  89 68 04                 mov dword ptr [eax + 4], ebp
0041464e  23 7c 24 58              and edi, dword ptr [esp + 0x58]
00414652  0b fb                    or edi, ebx
00414654  8b de                    mov ebx, esi
00414656  c1 eb 1b                 shr ebx, 0x1b
00414659  8b ee                    mov ebp, esi
0041465b  c1 e5 05                 shl ebp, 5
0041465e  0b dd                    or ebx, ebp
00414660  03 7c 24 1c              add edi, dword ptr [esp + 0x1c]
00414664  03 df                    add ebx, edi
00414666  8b 7c 24 5c              mov edi, dword ptr [esp + 0x5c]
0041466a  8d bc 1f dc bc 1b 8f     lea edi, [edi + ebx - 0x70e44324]
00414671  8b da                    mov ebx, edx
00414673  c1 e3 1e                 shl ebx, 0x1e
00414676  c1 ea 02                 shr edx, 2
00414679  8b 68 08                 mov ebp, dword ptr [eax + 8]
0041467c  0b da                    or ebx, edx
0041467e  8b 50 3c                 mov edx, dword ptr [eax + 0x3c]
00414681  33 d5                    xor edx, ebp
00414683  33 50 28                 xor edx, dword ptr [eax + 0x28]
00414686  33 50 10                 xor edx, dword ptr [eax + 0x10]
00414689  89 5c 24 14              mov dword ptr [esp + 0x14], ebx
0041468d  8b ea                    mov ebp, edx
0041468f  c1 ed 1f                 shr ebp, 0x1f
00414692  03 d2                    add edx, edx
00414694  0b ea                    or ebp, edx
00414696  89 6c 24 1c              mov dword ptr [esp + 0x1c], ebp
0041469a  89 68 08                 mov dword ptr [eax + 8], ebp
0041469d  8b 6c 24 18              mov ebp, dword ptr [esp + 0x18]
004146a1  8b d3                    mov edx, ebx
004146a3  23 de                    and ebx, esi
004146a5  0b d6                    or edx, esi
004146a7  23 d5                    and edx, ebp
004146a9  0b d3                    or edx, ebx
004146ab  8b df                    mov ebx, edi
004146ad  c1 eb 1b                 shr ebx, 0x1b
004146b0  8b ef                    mov ebp, edi
004146b2  c1 e5 05                 shl ebp, 5
004146b5  0b dd                    or ebx, ebp
004146b7  03 54 24 1c              add edx, dword ptr [esp + 0x1c]
004146bb  8b 68 0c                 mov ebp, dword ptr [eax + 0xc]
004146be  03 da                    add ebx, edx
004146c0  8b 54 24 58              mov edx, dword ptr [esp + 0x58]
004146c4  8d 94 1a dc bc 1b 8f     lea edx, [edx + ebx - 0x70e44324]
004146cb  8b de                    mov ebx, esi
004146cd  c1 ee 02                 shr esi, 2
004146d0  c1 e3 1e                 shl ebx, 0x1e
004146d3  0b de                    or ebx, esi
004146d5  8b 70 2c                 mov esi, dword ptr [eax + 0x2c]
004146d8  33 f5                    xor esi, ebp
004146da  33 70 14                 xor esi, dword ptr [eax + 0x14]
004146dd  33 30                    xor esi, dword ptr [eax]
004146df  8b ee                    mov ebp, esi
004146e1  c1 ed 1f                 shr ebp, 0x1f
004146e4  03 f6                    add esi, esi
004146e6  0b ee                    or ebp, esi
004146e8  89 6c 24 1c              mov dword ptr [esp + 0x1c], ebp
004146ec  89 68 0c                 mov dword ptr [eax + 0xc], ebp
004146ef  8b 6c 24 14              mov ebp, dword ptr [esp + 0x14]
004146f3  8b f3                    mov esi, ebx
004146f5  0b f7                    or esi, edi
004146f7  23 f5                    and esi, ebp
004146f9  89 5c 24 10              mov dword ptr [esp + 0x10], ebx
004146fd  23 df                    and ebx, edi
004146ff  0b f3                    or esi, ebx
00414701  8b da                    mov ebx, edx
00414703  c1 eb 1b                 shr ebx, 0x1b
00414706  8b ea                    mov ebp, edx
00414708  c1 e5 05                 shl ebp, 5
0041470b  0b dd                    or ebx, ebp
0041470d  03 74 24 1c              add esi, dword ptr [esp + 0x1c]
00414711  8b 68 04                 mov ebp, dword ptr [eax + 4]
00414714  03 de                    add ebx, esi
00414716  8b 74 24 18              mov esi, dword ptr [esp + 0x18]
0041471a  8d b4 1e dc bc 1b 8f     lea esi, [esi + ebx - 0x70e44324]
00414721  8b df                    mov ebx, edi
00414723  c1 ef 02                 shr edi, 2
00414726  c1 e3 1e                 shl ebx, 0x1e
00414729  0b df                    or ebx, edi
0041472b  8b 78 30                 mov edi, dword ptr [eax + 0x30]
0041472e  33 fd                    xor edi, ebp
00414730  33 78 18                 xor edi, dword ptr [eax + 0x18]
00414733  33 78 10                 xor edi, dword ptr [eax + 0x10]
00414736  8b ef                    mov ebp, edi
00414738  c1 ed 1f                 shr ebp, 0x1f
0041473b  03 ff                    add edi, edi
0041473d  89 5c 24 5c              mov dword ptr [esp + 0x5c], ebx
00414741  0b ef                    or ebp, edi
00414743  89 6c 24 1c              mov dword ptr [esp + 0x1c], ebp
00414747  89 68 10                 mov dword ptr [eax + 0x10], ebp
0041474a  8b 6c 24 10              mov ebp, dword ptr [esp + 0x10]
0041474e  8b fa                    mov edi, edx
00414750  0b fb                    or edi, ebx
00414752  23 fd                    and edi, ebp
00414754  8b ea                    mov ebp, edx
00414756  23 eb                    and ebp, ebx
00414758  0b fd                    or edi, ebp
0041475a  8b de                    mov ebx, esi
0041475c  c1 eb 1b                 shr ebx, 0x1b
0041475f  8b ee                    mov ebp, esi
00414761  c1 e5 05                 shl ebp, 5
00414764  0b dd                    or ebx, ebp
00414766  03 7c 24 1c              add edi, dword ptr [esp + 0x1c]
0041476a  8b 68 08                 mov ebp, dword ptr [eax + 8]
0041476d  03 df                    add ebx, edi
0041476f  8b 7c 24 14              mov edi, dword ptr [esp + 0x14]
00414773  8d bc 1f dc bc 1b 8f     lea edi, [edi + ebx - 0x70e44324]
0041477a  8b da                    mov ebx, edx
0041477c  c1 ea 02                 shr edx, 2
0041477f  c1 e3 1e                 shl ebx, 0x1e
00414782  0b da                    or ebx, edx
00414784  8b 50 1c                 mov edx, dword ptr [eax + 0x1c]
00414787  33 d5                    xor edx, ebp
00414789  33 50 34                 xor edx, dword ptr [eax + 0x34]
0041478c  33 50 14                 xor edx, dword ptr [eax + 0x14]
0041478f  8b ea                    mov ebp, edx
00414791  c1 ed 1f                 shr ebp, 0x1f
00414794  03 d2                    add edx, edx
00414796  0b ea                    or ebp, edx
00414798  89 6c 24 1c              mov dword ptr [esp + 0x1c], ebp
0041479c  89 68 14                 mov dword ptr [eax + 0x14], ebp
0041479f  8b 6c 24 5c              mov ebp, dword ptr [esp + 0x5c]
004147a3  8b d3                    mov edx, ebx
004147a5  0b d6                    or edx, esi
004147a7  23 d5                    and edx, ebp
004147a9  89 5c 24 58              mov dword ptr [esp + 0x58], ebx
004147ad  23 de                    and ebx, esi
004147af  0b d3                    or edx, ebx
004147b1  8b df                    mov ebx, edi
004147b3  c1 eb 1b                 shr ebx, 0x1b
004147b6  8b ef                    mov ebp, edi
004147b8  c1 e5 05                 shl ebp, 5
004147bb  0b dd                    or ebx, ebp
004147bd  03 54 24 1c              add edx, dword ptr [esp + 0x1c]
004147c1  8b 68 20                 mov ebp, dword ptr [eax + 0x20]
004147c4  03 da                    add ebx, edx
004147c6  8b 54 24 10              mov edx, dword ptr [esp + 0x10]
004147ca  8d 94 1a dc bc 1b 8f     lea edx, [edx + ebx - 0x70e44324]
004147d1  8b de                    mov ebx, esi
004147d3  c1 ee 02                 shr esi, 2
004147d6  c1 e3 1e                 shl ebx, 0x1e
004147d9  0b de                    or ebx, esi
004147db  8b 70 0c                 mov esi, dword ptr [eax + 0xc]
004147de  33 f5                    xor esi, ebp
004147e0  33 70 38                 xor esi, dword ptr [eax + 0x38]
004147e3  33 70 18                 xor esi, dword ptr [eax + 0x18]
004147e6  8b ee                    mov ebp, esi
004147e8  03 f6                    add esi, esi
004147ea  c1 ed 1f                 shr ebp, 0x1f
004147ed  0b ee                    or ebp, esi
004147ef  8b f3                    mov esi, ebx
004147f1  89 6c 24 1c              mov dword ptr [esp + 0x1c], ebp
004147f5  89 68 18                 mov dword ptr [eax + 0x18], ebp
004147f8  8b 6c 24 58              mov ebp, dword ptr [esp + 0x58]
004147fc  0b f7                    or esi, edi
004147fe  89 5c 24 18              mov dword ptr [esp + 0x18], ebx
00414802  23 df                    and ebx, edi
00414804  23 f5                    and esi, ebp
00414806  0b f3                    or esi, ebx
00414808  8b da                    mov ebx, edx
0041480a  8b ea                    mov ebp, edx
0041480c  c1 eb 1b                 shr ebx, 0x1b
0041480f  c1 e5 05                 shl ebp, 5
00414812  0b dd                    or ebx, ebp
00414814  03 74 24 1c              add esi, dword ptr [esp + 0x1c]
00414818  8b 68 1c                 mov ebp, dword ptr [eax + 0x1c]
0041481b  03 de                    add ebx, esi
0041481d  8b 74 24 5c              mov esi, dword ptr [esp + 0x5c]
00414821  8d b4 1e dc bc 1b 8f     lea esi, [esi + ebx - 0x70e44324]
00414828  8b df                    mov ebx, edi
0041482a  c1 e3 1e                 shl ebx, 0x1e
0041482d  c1 ef 02                 shr edi, 2
00414830  0b df                    or ebx, edi
00414832  8b 78 3c                 mov edi, dword ptr [eax + 0x3c]
00414835  33 fd                    xor edi, ebp
00414837  33 78 24                 xor edi, dword ptr [eax + 0x24]
0041483a  33 78 10                 xor edi, dword ptr [eax + 0x10]
0041483d  89 5c 24 14              mov dword ptr [esp + 0x14], ebx
00414841  8b ef                    mov ebp, edi
00414843  c1 ed 1f                 shr ebp, 0x1f
00414846  03 ff                    add edi, edi
00414848  0b ef                    or ebp, edi
0041484a  8b fb                    mov edi, ebx
0041484c  23 da                    and ebx, edx
0041484e  0b fa                    or edi, edx
00414850  89 6c 24 1c              mov dword ptr [esp + 0x1c], ebp
00414854  89 68 1c                 mov dword ptr [eax + 0x1c], ebp
00414857  23 7c 24 18              and edi, dword ptr [esp + 0x18]
0041485b  0b fb                    or edi, ebx
0041485d  8b de                    mov ebx, esi
0041485f  c1 eb 1b                 shr ebx, 0x1b
00414862  8b ee                    mov ebp, esi
00414864  c1 e5 05                 shl ebp, 5
00414867  0b dd                    or ebx, ebp
00414869  03 7c 24 1c              add edi, dword ptr [esp + 0x1c]
0041486d  8b 68 14                 mov ebp, dword ptr [eax + 0x14]
00414870  03 df                    add ebx, edi
00414872  8b 7c 24 58              mov edi, dword ptr [esp + 0x58]
00414876  8d bc 1f dc bc 1b 8f     lea edi, [edi + ebx - 0x70e44324]
0041487d  8b da                    mov ebx, edx
0041487f  c1 ea 02                 shr edx, 2
00414882  c1 e3 1e                 shl ebx, 0x1e
00414885  0b da                    or ebx, edx
00414887  8b 50 20                 mov edx, dword ptr [eax + 0x20]
0041488a  33 d5                    xor edx, ebp
0041488c  33 10                    xor edx, dword ptr [eax]
0041488e  33 50 28                 xor edx, dword ptr [eax + 0x28]
00414891  8b ea                    mov ebp, edx
00414893  03 d2                    add edx, edx
00414895  c1 ed 1f                 shr ebp, 0x1f
00414898  0b ea                    or ebp, edx
0041489a  8b d3                    mov edx, ebx
0041489c  0b d6                    or edx, esi
0041489e  89 5c 24 10              mov dword ptr [esp + 0x10], ebx
004148a2  23 de                    and ebx, esi
004148a4  89 6c 24 1c              mov dword ptr [esp + 0x1c], ebp
004148a8  89 68 20                 mov dword ptr [eax + 0x20], ebp
004148ab  23 54 24 14              and edx, dword ptr [esp + 0x14]
004148af  0b d3                    or edx, ebx
004148b1  8b df                    mov ebx, edi
004148b3  c1 eb 1b                 shr ebx, 0x1b
004148b6  8b ef                    mov ebp, edi
004148b8  c1 e5 05                 shl ebp, 5
004148bb  0b dd                    or ebx, ebp
004148bd  03 54 24 1c              add edx, dword ptr [esp + 0x1c]
004148c1  8b 68 24                 mov ebp, dword ptr [eax + 0x24]
004148c4  03 da                    add ebx, edx
004148c6  8b 54 24 18              mov edx, dword ptr [esp + 0x18]
004148ca  8d 94 1a dc bc 1b 8f     lea edx, [edx + ebx - 0x70e44324]
004148d1  8b de                    mov ebx, esi
004148d3  c1 ee 02                 shr esi, 2
004148d6  c1 e3 1e                 shl ebx, 0x1e
004148d9  0b de                    or ebx, esi
004148db  8b 70 2c                 mov esi, dword ptr [eax + 0x2c]
004148de  89 5c 24 5c              mov dword ptr [esp + 0x5c], ebx
004148e2  33 f5                    xor esi, ebp
004148e4  33 70 04                 xor esi, dword ptr [eax + 4]
004148e7  33 70 18                 xor esi, dword ptr [eax + 0x18]
004148ea  8b ee                    mov ebp, esi
004148ec  c1 ed 1f                 shr ebp, 0x1f
004148ef  03 f6                    add esi, esi
004148f1  0b ee                    or ebp, esi
004148f3  89 6c 24 1c              mov dword ptr [esp + 0x1c], ebp
004148f7  89 68 24                 mov dword ptr [eax + 0x24], ebp
004148fa  8b 6c 24 10              mov ebp, dword ptr [esp + 0x10]
004148fe  8b f7                    mov esi, edi
00414900  0b f3                    or esi, ebx
00414902  23 f5                    and esi, ebp
00414904  8b ef                    mov ebp, edi
00414906  23 eb                    and ebp, ebx
00414908  0b f5                    or esi, ebp
0041490a  8b da                    mov ebx, edx
0041490c  c1 eb 1b                 shr ebx, 0x1b
0041490f  8b ea                    mov ebp, edx
00414911  c1 e5 05                 shl ebp, 5
00414914  0b dd                    or ebx, ebp
00414916  03 74 24 1c              add esi, dword ptr [esp + 0x1c]
0041491a  8b 68 30                 mov ebp, dword ptr [eax + 0x30]
0041491d  03 de                    add ebx, esi
0041491f  8b 74 24 14              mov esi, dword ptr [esp + 0x14]
00414923  8d b4 1e dc bc 1b 8f     lea esi, [esi + ebx - 0x70e44324]
0041492a  8b df                    mov ebx, edi
0041492c  c1 ef 02                 shr edi, 2
0041492f  c1 e3 1e                 shl ebx, 0x1e
00414932  0b df                    or ebx, edi
00414934  8b 78 1c                 mov edi, dword ptr [eax + 0x1c]
00414937  33 fd                    xor edi, ebp
00414939  33 78 08                 xor edi, dword ptr [eax + 8]
0041493c  33 78 28                 xor edi, dword ptr [eax + 0x28]
0041493f  8b ef                    mov ebp, edi
00414941  c1 ed 1f                 shr ebp, 0x1f
00414944  03 ff                    add edi, edi
00414946  0b ef                    or ebp, edi
00414948  89 6c 24 1c              mov dword ptr [esp + 0x1c], ebp
0041494c  89 68 28                 mov dword ptr [eax + 0x28], ebp
0041494f  8b 6c 24 5c              mov ebp, dword ptr [esp + 0x5c]
00414953  8b fb                    mov edi, ebx
00414955  0b fa                    or edi, edx
00414957  23 fd                    and edi, ebp
00414959  89 5c 24 58              mov dword ptr [esp + 0x58], ebx
0041495d  23 da                    and ebx, edx
0041495f  0b fb                    or edi, ebx
00414961  8b de                    mov ebx, esi
00414963  c1 eb 1b                 shr ebx, 0x1b
00414966  8b ee                    mov ebp, esi
00414968  c1 e5 05                 shl ebp, 5
0041496b  0b dd                    or ebx, ebp
0041496d  03 7c 24 1c              add edi, dword ptr [esp + 0x1c]
00414971  8b 68 0c                 mov ebp, dword ptr [eax + 0xc]
00414974  03 df                    add ebx, edi
00414976  8b 7c 24 10              mov edi, dword ptr [esp + 0x10]
0041497a  8d bc 1f dc bc 1b 8f     lea edi, [edi + ebx - 0x70e44324]
00414981  8b da                    mov ebx, edx
00414983  c1 ea 02                 shr edx, 2
00414986  c1 e3 1e                 shl ebx, 0x1e
00414989  0b da                    or ebx, edx
0041498b  8b 50 2c                 mov edx, dword ptr [eax + 0x2c]
0041498e  33 d5                    xor edx, ebp
00414990  33 50 20                 xor edx, dword ptr [eax + 0x20]
00414993  33 50 34                 xor edx, dword ptr [eax + 0x34]
00414996  8b ea                    mov ebp, edx
00414998  03 d2                    add edx, edx
0041499a  c1 ed 1f                 shr ebp, 0x1f
0041499d  0b ea                    or ebp, edx
0041499f  89 5c 24 18              mov dword ptr [esp + 0x18], ebx
004149a3  89 6c 24 1c              mov dword ptr [esp + 0x1c], ebp
004149a7  89 68 2c                 mov dword ptr [eax + 0x2c], ebp
004149aa  8b d3                    mov edx, ebx
004149ac  0b d6                    or edx, esi
004149ae  23 54 24 58              and edx, dword ptr [esp + 0x58]
004149b2  23 de                    and ebx, esi
004149b4  0b d3                    or edx, ebx
004149b6  8b df                    mov ebx, edi
004149b8  8b ef                    mov ebp, edi
004149ba  c1 e5 05                 shl ebp, 5
004149bd  c1 eb 1b                 shr ebx, 0x1b
004149c0  0b dd                    or ebx, ebp
004149c2  03 54 24 1c              add edx, dword ptr [esp + 0x1c]
004149c6  03 da                    add ebx, edx
004149c8  8b 54 24 5c              mov edx, dword ptr [esp + 0x5c]
004149cc  8d 9c 1a dc bc 1b 8f     lea ebx, [edx + ebx - 0x70e44324]
004149d3  8b 50 30                 mov edx, dword ptr [eax + 0x30]
004149d6  8b ee                    mov ebp, esi
004149d8  c1 ee 02                 shr esi, 2
004149db  c1 e5 1e                 shl ebp, 0x1e
004149de  0b ee                    or ebp, esi
004149e0  33 50 24                 xor edx, dword ptr [eax + 0x24]
004149e3  33 50 38                 xor edx, dword ptr [eax + 0x38]
004149e6  33 50 10                 xor edx, dword ptr [eax + 0x10]
004149e9  8b f2                    mov esi, edx
004149eb  03 d2                    add edx, edx
004149ed  c1 ee 1f                 shr esi, 0x1f
004149f0  0b f2                    or esi, edx
004149f2  89 74 24 1c              mov dword ptr [esp + 0x1c], esi
004149f6  89 70 30                 mov dword ptr [eax + 0x30], esi
004149f9  8b d3                    mov edx, ebx
004149fb  c1 ea 1b                 shr edx, 0x1b
004149fe  8b f3                    mov esi, ebx
00414a00  c1 e6 05                 shl esi, 5
00414a03  0b d6                    or edx, esi
00414a05  8b 74 24 18              mov esi, dword ptr [esp + 0x18]
00414a09  33 f5                    xor esi, ebp
00414a0b  33 f7                    xor esi, edi
00414a0d  89 6c 24 14              mov dword ptr [esp + 0x14], ebp
00414a11  03 54 24 1c              add edx, dword ptr [esp + 0x1c]
00414a15  8b ef                    mov ebp, edi
00414a17  03 f2                    add esi, edx
00414a19  8b 54 24 58              mov edx, dword ptr [esp + 0x58]
00414a1d  c1 ef 02                 shr edi, 2
00414a20  8d b4 32 d6 c1 62 ca     lea esi, [edx + esi - 0x359d3e2a]
00414a27  8b 50 3c                 mov edx, dword ptr [eax + 0x3c]
00414a2a  c1 e5 1e                 shl ebp, 0x1e
00414a2d  0b ef                    or ebp, edi
00414a2f  33 50 34                 xor edx, dword ptr [eax + 0x34]
00414a32  33 50 14                 xor edx, dword ptr [eax + 0x14]
00414a35  33 50 28                 xor edx, dword ptr [eax + 0x28]
00414a38  8b fa                    mov edi, edx
00414a3a  c1 ef 1f                 shr edi, 0x1f
00414a3d  03 d2                    add edx, edx
00414a3f  0b fa                    or edi, edx
00414a41  89 7c 24 1c              mov dword ptr [esp + 0x1c], edi
00414a45  89 78 34                 mov dword ptr [eax + 0x34], edi
00414a48  8b d6                    mov edx, esi
00414a4a  c1 ea 1b                 shr edx, 0x1b
00414a4d  8b fe                    mov edi, esi
00414a4f  c1 e7 05                 shl edi, 5
00414a52  0b d7                    or edx, edi
00414a54  8b 7c 24 14              mov edi, dword ptr [esp + 0x14]
00414a58  33 fd                    xor edi, ebp
00414a5a  89 6c 24 10              mov dword ptr [esp + 0x10], ebp
00414a5e  03 54 24 1c              add edx, dword ptr [esp + 0x1c]
00414a62  33 fb                    xor edi, ebx
00414a64  03 fa                    add edi, edx
00414a66  8b 54 24 18              mov edx, dword ptr [esp + 0x18]
00414a6a  8d bc 3a d6 c1 62 ca     lea edi, [edx + edi - 0x359d3e2a]
00414a71  8b d3                    mov edx, ebx
00414a73  c1 e2 1e                 shl edx, 0x1e
00414a76  c1 eb 02                 shr ebx, 2
00414a79  0b d3                    or edx, ebx
00414a7b  8b 18                    mov ebx, dword ptr [eax]
00414a7d  8b 68 38                 mov ebp, dword ptr [eax + 0x38]
00414a80  89 54 24 5c              mov dword ptr [esp + 0x5c], edx
00414a84  8b 50 2c                 mov edx, dword ptr [eax + 0x2c]
00414a87  33 d3                    xor edx, ebx
00414a89  33 d5                    xor edx, ebp
00414a8b  33 50 18                 xor edx, dword ptr [eax + 0x18]
00414a8e  8b da                    mov ebx, edx
00414a90  8b 6c 24 10              mov ebp, dword ptr [esp + 0x10]
00414a94  03 d2                    add edx, edx
00414a96  c1 eb 1f                 shr ebx, 0x1f
00414a99  0b da                    or ebx, edx
00414a9b  89 5c 24 1c              mov dword ptr [esp + 0x1c], ebx
00414a9f  8b d7                    mov edx, edi
00414aa1  c1 ea 1b                 shr edx, 0x1b
00414aa4  89 58 38                 mov dword ptr [eax + 0x38], ebx
00414aa7  8b df                    mov ebx, edi
00414aa9  c1 e3 05                 shl ebx, 5
00414aac  0b d3                    or edx, ebx
00414aae  8b de                    mov ebx, esi
00414ab0  33 dd                    xor ebx, ebp
00414ab2  33 5c 24 5c              xor ebx, dword ptr [esp + 0x5c]
00414ab6  03 54 24 1c              add edx, dword ptr [esp + 0x1c]
00414aba  03 da                    add ebx, edx
00414abc  8b 54 24 14              mov edx, dword ptr [esp + 0x14]
00414ac0  8d 9c 1a d6 c1 62 ca     lea ebx, [edx + ebx - 0x359d3e2a]
00414ac7  8b 50 3c                 mov edx, dword ptr [eax + 0x3c]
00414aca  8b ee                    mov ebp, esi
00414acc  c1 ee 02                 shr esi, 2
00414acf  c1 e5 1e                 shl ebp, 0x1e
00414ad2  0b ee                    or ebp, esi
00414ad4  33 50 1c                 xor edx, dword ptr [eax + 0x1c]
00414ad7  33 50 30                 xor edx, dword ptr [eax + 0x30]
00414ada  33 50 04                 xor edx, dword ptr [eax + 4]
00414add  8b f2                    mov esi, edx
00414adf  03 d2                    add edx, edx
00414ae1  c1 ee 1f                 shr esi, 0x1f
00414ae4  0b f2                    or esi, edx
00414ae6  89 74 24 30              mov dword ptr [esp + 0x30], esi
00414aea  89 70 3c                 mov dword ptr [eax + 0x3c], esi
00414aed  89 6c 24 58              mov dword ptr [esp + 0x58], ebp
00414af1  33 ef                    xor ebp, edi
00414af3  8b d3                    mov edx, ebx
00414af5  c1 ea 1b                 shr edx, 0x1b
00414af8  8b f3                    mov esi, ebx
00414afa  c1 e6 05                 shl esi, 5
00414afd  0b d6                    or edx, esi
00414aff  33 6c 24 5c              xor ebp, dword ptr [esp + 0x5c]
00414b03  03 54 24 30              add edx, dword ptr [esp + 0x30]
00414b07  03 ea                    add ebp, edx
00414b09  8b 54 24 10              mov edx, dword ptr [esp + 0x10]
00414b0d  8d b4 2a d6 c1 62 ca     lea esi, [edx + ebp - 0x359d3e2a]
00414b14  8b 50 20                 mov edx, dword ptr [eax + 0x20]
00414b17  8b ef                    mov ebp, edi
00414b19  c1 ef 02                 shr edi, 2
00414b1c  c1 e5 1e                 shl ebp, 0x1e
00414b1f  0b ef                    or ebp, edi
00414b21  33 50 08                 xor edx, dword ptr [eax + 8]
00414b24  33 50 34                 xor edx, dword ptr [eax + 0x34]
00414b27  33 10                    xor edx, dword ptr [eax]
00414b29  8b fa                    mov edi, edx
00414b2b  c1 ef 1f                 shr edi, 0x1f
00414b2e  03 d2                    add edx, edx
00414b30  0b fa                    or edi, edx
00414b32  8b d6                    mov edx, esi
00414b34  89 7c 24 1c              mov dword ptr [esp + 0x1c], edi
00414b38  89 38                    mov dword ptr [eax], edi
00414b3a  89 6c 24 18              mov dword ptr [esp + 0x18], ebp
00414b3e  c1 ea 1b                 shr edx, 0x1b
00414b41  8b fe                    mov edi, esi
00414b43  c1 e7 05                 shl edi, 5
00414b46  0b d7                    or edx, edi
00414b48  8b 7c 24 58              mov edi, dword ptr [esp + 0x58]
00414b4c  33 fd                    xor edi, ebp
00414b4e  03 54 24 1c              add edx, dword ptr [esp + 0x1c]
00414b52  33 fb                    xor edi, ebx
00414b54  03 fa                    add edi, edx
00414b56  8b 54 24 5c              mov edx, dword ptr [esp + 0x5c]
00414b5a  8d bc 3a d6 c1 62 ca     lea edi, [edx + edi - 0x359d3e2a]
00414b61  8b 50 0c                 mov edx, dword ptr [eax + 0xc]
00414b64  8b eb                    mov ebp, ebx
00414b66  c1 eb 02                 shr ebx, 2
00414b69  c1 e5 1e                 shl ebp, 0x1e
00414b6c  0b eb                    or ebp, ebx
00414b6e  33 50 24                 xor edx, dword ptr [eax + 0x24]
00414b71  33 50 04                 xor edx, dword ptr [eax + 4]
00414b74  33 50 38                 xor edx, dword ptr [eax + 0x38]
00414b77  8b da                    mov ebx, edx
00414b79  03 d2                    add edx, edx
00414b7b  c1 eb 1f                 shr ebx, 0x1f
00414b7e  0b da                    or ebx, edx
00414b80  89 5c 24 1c              mov dword ptr [esp + 0x1c], ebx
00414b84  89 58 04                 mov dword ptr [eax + 4], ebx
00414b87  8b d7                    mov edx, edi
00414b89  c1 ea 1b                 shr edx, 0x1b
00414b8c  8b df                    mov ebx, edi
00414b8e  c1 e3 05                 shl ebx, 5
00414b91  0b d3                    or edx, ebx
00414b93  8b 5c 24 18              mov ebx, dword ptr [esp + 0x18]
00414b97  33 dd                    xor ebx, ebp
00414b99  33 de                    xor ebx, esi
00414b9b  89 6c 24 14              mov dword ptr [esp + 0x14], ebp
00414b9f  03 54 24 1c              add edx, dword ptr [esp + 0x1c]
00414ba3  03 da                    add ebx, edx
00414ba5  8b 54 24 58              mov edx, dword ptr [esp + 0x58]
00414ba9  8b ee                    mov ebp, esi
00414bab  c1 ee 02                 shr esi, 2
00414bae  8d 9c 1a d6 c1 62 ca     lea ebx, [edx + ebx - 0x359d3e2a]
00414bb5  8b 50 3c                 mov edx, dword ptr [eax + 0x3c]
00414bb8  c1 e5 1e                 shl ebp, 0x1e
00414bbb  0b ee                    or ebp, esi
00414bbd  33 50 08                 xor edx, dword ptr [eax + 8]
00414bc0  33 50 28                 xor edx, dword ptr [eax + 0x28]
00414bc3  33 50 10                 xor edx, dword ptr [eax + 0x10]
00414bc6  8b f2                    mov esi, edx
00414bc8  03 d2                    add edx, edx
00414bca  c1 ee 1f                 shr esi, 0x1f
00414bcd  0b f2                    or esi, edx
00414bcf  89 74 24 1c              mov dword ptr [esp + 0x1c], esi
00414bd3  89 70 08                 mov dword ptr [eax + 8], esi
00414bd6  8b d3                    mov edx, ebx
00414bd8  c1 ea 1b                 shr edx, 0x1b
00414bdb  8b f3                    mov esi, ebx
00414bdd  c1 e6 05                 shl esi, 5
00414be0  0b d6                    or edx, esi
00414be2  8b 74 24 14              mov esi, dword ptr [esp + 0x14]
00414be6  33 f5                    xor esi, ebp
00414be8  89 6c 24 10              mov dword ptr [esp + 0x10], ebp
00414bec  03 54 24 1c              add edx, dword ptr [esp + 0x1c]
00414bf0  8b 68 14                 mov ebp, dword ptr [eax + 0x14]
00414bf3  33 f7                    xor esi, edi
00414bf5  03 f2                    add esi, edx
00414bf7  8b 54 24 18              mov edx, dword ptr [esp + 0x18]
00414bfb  8d b4 32 d6 c1 62 ca     lea esi, [edx + esi - 0x359d3e2a]
00414c02  8b d7                    mov edx, edi
00414c04  c1 e2 1e                 shl edx, 0x1e
00414c07  c1 ef 02                 shr edi, 2
00414c0a  0b d7                    or edx, edi
00414c0c  8b 78 0c                 mov edi, dword ptr [eax + 0xc]
00414c0f  89 54 24 5c              mov dword ptr [esp + 0x5c], edx
00414c13  8b 50 2c                 mov edx, dword ptr [eax + 0x2c]
00414c16  33 d7                    xor edx, edi
00414c18  33 d5                    xor edx, ebp
00414c1a  33 10                    xor edx, dword ptr [eax]
00414c1c  8b fa                    mov edi, edx
00414c1e  03 d2                    add edx, edx
00414c20  8b 6c 24 10              mov ebp, dword ptr [esp + 0x10]
00414c24  c1 ef 1f                 shr edi, 0x1f
00414c27  0b fa                    or edi, edx
00414c29  8b d6                    mov edx, esi
00414c2b  c1 ea 1b                 shr edx, 0x1b
00414c2e  89 7c 24 1c              mov dword ptr [esp + 0x1c], edi
00414c32  89 78 0c                 mov dword ptr [eax + 0xc], edi
00414c35  8b fe                    mov edi, esi
00414c37  c1 e7 05                 shl edi, 5
00414c3a  0b d7                    or edx, edi
00414c3c  8b fb                    mov edi, ebx
00414c3e  33 fd                    xor edi, ebp
00414c40  33 7c 24 5c              xor edi, dword ptr [esp + 0x5c]
00414c44  03 54 24 1c              add edx, dword ptr [esp + 0x1c]
00414c48  03 fa                    add edi, edx
00414c4a  8b 54 24 14              mov edx, dword ptr [esp + 0x14]
00414c4e  8d bc 3a d6 c1 62 ca     lea edi, [edx + edi - 0x359d3e2a]
00414c55  8b 50 30                 mov edx, dword ptr [eax + 0x30]
00414c58  8b eb                    mov ebp, ebx
00414c5a  c1 eb 02                 shr ebx, 2
00414c5d  c1 e5 1e                 shl ebp, 0x1e
00414c60  0b eb                    or ebp, ebx
00414c62  33 50 04                 xor edx, dword ptr [eax + 4]
00414c65  33 50 18                 xor edx, dword ptr [eax + 0x18]
00414c68  33 50 10                 xor edx, dword ptr [eax + 0x10]
00414c6b  8b da                    mov ebx, edx
00414c6d  03 d2                    add edx, edx
00414c6f  c1 eb 1f                 shr ebx, 0x1f
00414c72  0b da                    or ebx, edx
00414c74  89 5c 24 1c              mov dword ptr [esp + 0x1c], ebx
00414c78  89 58 10                 mov dword ptr [eax + 0x10], ebx
00414c7b  89 6c 24 58              mov dword ptr [esp + 0x58], ebp
00414c7f  33 ee                    xor ebp, esi
00414c81  8b d7                    mov edx, edi
00414c83  c1 ea 1b                 shr edx, 0x1b
00414c86  8b df                    mov ebx, edi
00414c88  c1 e3 05                 shl ebx, 5
00414c8b  0b d3                    or edx, ebx
00414c8d  33 6c 24 5c              xor ebp, dword ptr [esp + 0x5c]
00414c91  03 54 24 1c              add edx, dword ptr [esp + 0x1c]
00414c95  03 ea                    add ebp, edx
00414c97  8b 54 24 10              mov edx, dword ptr [esp + 0x10]
00414c9b  8d 9c 2a d6 c1 62 ca     lea ebx, [edx + ebp - 0x359d3e2a]
00414ca2  8b 50 1c                 mov edx, dword ptr [eax + 0x1c]
00414ca5  8b ee                    mov ebp, esi
00414ca7  c1 ee 02                 shr esi, 2
00414caa  c1 e5 1e                 shl ebp, 0x1e
00414cad  0b ee                    or ebp, esi
00414caf  33 50 08                 xor edx, dword ptr [eax + 8]
00414cb2  33 50 34                 xor edx, dword ptr [eax + 0x34]
00414cb5  33 50 14                 xor edx, dword ptr [eax + 0x14]
00414cb8  8b f2                    mov esi, edx
00414cba  c1 ee 1f                 shr esi, 0x1f
00414cbd  03 d2                    add edx, edx
00414cbf  0b f2                    or esi, edx
00414cc1  89 74 24 1c              mov dword ptr [esp + 0x1c], esi
00414cc5  89 70 14                 mov dword ptr [eax + 0x14], esi
00414cc8  8b d3                    mov edx, ebx
00414cca  8b f3                    mov esi, ebx
00414ccc  c1 e6 05                 shl esi, 5
00414ccf  c1 ea 1b                 shr edx, 0x1b
00414cd2  0b d6                    or edx, esi
00414cd4  8b 74 24 58              mov esi, dword ptr [esp + 0x58]
00414cd8  33 f5                    xor esi, ebp
00414cda  89 6c 24 18              mov dword ptr [esp + 0x18], ebp
00414cde  33 f7                    xor esi, edi
00414ce0  03 54 24 1c              add edx, dword ptr [esp + 0x1c]
00414ce4  03 f2                    add esi, edx
00414ce6  8b 54 24 5c              mov edx, dword ptr [esp + 0x5c]
00414cea  8d b4 32 d6 c1 62 ca     lea esi, [edx + esi - 0x359d3e2a]
00414cf1  8b 50 0c                 mov edx, dword ptr [eax + 0xc]
00414cf4  8b ef                    mov ebp, edi
00414cf6  c1 ef 02                 shr edi, 2
00414cf9  c1 e5 1e                 shl ebp, 0x1e
00414cfc  0b ef                    or ebp, edi
00414cfe  33 50 20                 xor edx, dword ptr [eax + 0x20]
00414d01  33 50 38                 xor edx, dword ptr [eax + 0x38]
00414d04  33 50 18                 xor edx, dword ptr [eax + 0x18]
00414d07  8b fa                    mov edi, edx
00414d09  03 d2                    add edx, edx
00414d0b  c1 ef 1f                 shr edi, 0x1f
00414d0e  0b fa                    or edi, edx
00414d10  89 7c 24 1c              mov dword ptr [esp + 0x1c], edi
00414d14  89 78 18                 mov dword ptr [eax + 0x18], edi
00414d17  8b d6                    mov edx, esi
00414d19  c1 ea 1b                 shr edx, 0x1b
00414d1c  8b fe                    mov edi, esi
00414d1e  c1 e7 05                 shl edi, 5
00414d21  0b d7                    or edx, edi
00414d23  8b 7c 24 18              mov edi, dword ptr [esp + 0x18]
00414d27  33 fd                    xor edi, ebp
00414d29  33 fb                    xor edi, ebx
00414d2b  89 6c 24 14              mov dword ptr [esp + 0x14], ebp
00414d2f  03 54 24 1c              add edx, dword ptr [esp + 0x1c]
00414d33  03 fa                    add edi, edx
00414d35  8b 54 24 58              mov edx, dword ptr [esp + 0x58]
00414d39  8b eb                    mov ebp, ebx
00414d3b  8d bc 3a d6 c1 62 ca     lea edi, [edx + edi - 0x359d3e2a]
00414d42  8b 50 3c                 mov edx, dword ptr [eax + 0x3c]
00414d45  c1 eb 02                 shr ebx, 2
00414d48  c1 e5 1e                 shl ebp, 0x1e
00414d4b  0b eb                    or ebp, ebx
00414d4d  33 50 1c                 xor edx, dword ptr [eax + 0x1c]
00414d50  33 50 24                 xor edx, dword ptr [eax + 0x24]
00414d53  33 50 10                 xor edx, dword ptr [eax + 0x10]
00414d56  8b da                    mov ebx, edx
00414d58  03 d2                    add edx, edx
00414d5a  c1 eb 1f                 shr ebx, 0x1f
00414d5d  0b da                    or ebx, edx
00414d5f  89 5c 24 1c              mov dword ptr [esp + 0x1c], ebx
00414d63  89 58 1c                 mov dword ptr [eax + 0x1c], ebx
00414d66  8b d7                    mov edx, edi
00414d68  c1 ea 1b                 shr edx, 0x1b
00414d6b  8b df                    mov ebx, edi
00414d6d  c1 e3 05                 shl ebx, 5
00414d70  0b d3                    or edx, ebx
00414d72  8b 5c 24 14              mov ebx, dword ptr [esp + 0x14]
00414d76  33 dd                    xor ebx, ebp
00414d78  33 de                    xor ebx, esi
00414d7a  89 6c 24 10              mov dword ptr [esp + 0x10], ebp
00414d7e  03 54 24 1c              add edx, dword ptr [esp + 0x1c]
00414d82  8b 28                    mov ebp, dword ptr [eax]
00414d84  03 da                    add ebx, edx
00414d86  8b 54 24 18              mov edx, dword ptr [esp + 0x18]
00414d8a  8d 9c 1a d6 c1 62 ca     lea ebx, [edx + ebx - 0x359d3e2a]
00414d91  8b d6                    mov edx, esi
00414d93  c1 e2 1e                 shl edx, 0x1e
00414d96  c1 ee 02                 shr esi, 2
00414d99  0b d6                    or edx, esi
00414d9b  8b 70 14                 mov esi, dword ptr [eax + 0x14]
00414d9e  89 54 24 5c              mov dword ptr [esp + 0x5c], edx
00414da2  8b 50 20                 mov edx, dword ptr [eax + 0x20]
00414da5  33 d6                    xor edx, esi
00414da7  8b 70 28                 mov esi, dword ptr [eax + 0x28]
00414daa  33 d5                    xor edx, ebp
00414dac  33 d6                    xor edx, esi
00414dae  8b f2                    mov esi, edx
00414db0  c1 ee 1f                 shr esi, 0x1f
00414db3  03 d2                    add edx, edx
00414db5  0b f2                    or esi, edx
00414db7  8b 6c 24 10              mov ebp, dword ptr [esp + 0x10]
00414dbb  8b d3                    mov edx, ebx
00414dbd  c1 ea 1b                 shr edx, 0x1b
00414dc0  89 74 24 1c              mov dword ptr [esp + 0x1c], esi
00414dc4  89 70 20                 mov dword ptr [eax + 0x20], esi
00414dc7  8b f3                    mov esi, ebx
00414dc9  c1 e6 05                 shl esi, 5
00414dcc  0b d6                    or edx, esi
00414dce  8b f7                    mov esi, edi
00414dd0  33 f5                    xor esi, ebp
00414dd2  33 74 24 5c              xor esi, dword ptr [esp + 0x5c]
00414dd6  03 54 24 1c              add edx, dword ptr [esp + 0x1c]
00414dda  03 f2                    add esi, edx
00414ddc  8b 54 24 14              mov edx, dword ptr [esp + 0x14]
00414de0  8d b4 32 d6 c1 62 ca     lea esi, [edx + esi - 0x359d3e2a]
00414de7  8b 50 2c                 mov edx, dword ptr [eax + 0x2c]
00414dea  8b ef                    mov ebp, edi
00414dec  c1 ef 02                 shr edi, 2
00414def  c1 e5 1e                 shl ebp, 0x1e
00414df2  0b ef                    or ebp, edi
00414df4  33 50 24                 xor edx, dword ptr [eax + 0x24]
00414df7  33 50 04                 xor edx, dword ptr [eax + 4]
00414dfa  33 50 18                 xor edx, dword ptr [eax + 0x18]
00414dfd  8b fa                    mov edi, edx
00414dff  03 d2                    add edx, edx
00414e01  c1 ef 1f                 shr edi, 0x1f
00414e04  0b fa                    or edi, edx
00414e06  89 7c 24 1c              mov dword ptr [esp + 0x1c], edi
00414e0a  89 78 24                 mov dword ptr [eax + 0x24], edi
00414e0d  89 6c 24 58              mov dword ptr [esp + 0x58], ebp
00414e11  33 eb                    xor ebp, ebx
00414e13  8b d6                    mov edx, esi
00414e15  c1 ea 1b                 shr edx, 0x1b
00414e18  8b fe                    mov edi, esi
00414e1a  c1 e7 05                 shl edi, 5
00414e1d  0b d7                    or edx, edi
00414e1f  33 6c 24 5c              xor ebp, dword ptr [esp + 0x5c]
00414e23  03 54 24 1c              add edx, dword ptr [esp + 0x1c]
00414e27  03 ea                    add ebp, edx
00414e29  8b 54 24 10              mov edx, dword ptr [esp + 0x10]
00414e2d  8d bc 2a d6 c1 62 ca     lea edi, [edx + ebp - 0x359d3e2a]
00414e34  8b 50 1c                 mov edx, dword ptr [eax + 0x1c]
00414e37  8b eb                    mov ebp, ebx
00414e39  c1 eb 02                 shr ebx, 2
00414e3c  c1 e5 1e                 shl ebp, 0x1e
00414e3f  0b eb                    or ebp, ebx
00414e41  33 50 30                 xor edx, dword ptr [eax + 0x30]
00414e44  33 50 08                 xor edx, dword ptr [eax + 8]
00414e47  33 50 28                 xor edx, dword ptr [eax + 0x28]
00414e4a  8b da                    mov ebx, edx
00414e4c  c1 eb 1f                 shr ebx, 0x1f
00414e4f  03 d2                    add edx, edx
00414e51  0b da                    or ebx, edx
00414e53  89 5c 24 1c              mov dword ptr [esp + 0x1c], ebx
00414e57  89 58 28                 mov dword ptr [eax + 0x28], ebx
00414e5a  8b d7                    mov edx, edi
00414e5c  c1 ea 1b                 shr edx, 0x1b
00414e5f  8b df                    mov ebx, edi
00414e61  c1 e3 05                 shl ebx, 5
00414e64  0b d3                    or edx, ebx
00414e66  8b 5c 24 58              mov ebx, dword ptr [esp + 0x58]
00414e6a  33 dd                    xor ebx, ebp
00414e6c  89 6c 24 18              mov dword ptr [esp + 0x18], ebp
00414e70  8b 6c 24 1c              mov ebp, dword ptr [esp + 0x1c]
00414e74  33 de                    xor ebx, esi
00414e76  03 d5                    add edx, ebp
00414e78  03 da                    add ebx, edx
00414e7a  8b 54 24 5c              mov edx, dword ptr [esp + 0x5c]
00414e7e  8d 9c 1a d6 c1 62 ca     lea ebx, [edx + ebx - 0x359d3e2a]
00414e85  8b 50 2c                 mov edx, dword ptr [eax + 0x2c]
00414e88  8b ee                    mov ebp, esi
00414e8a  c1 ee 02                 shr esi, 2
00414e8d  c1 e5 1e                 shl ebp, 0x1e
00414e90  0b ee                    or ebp, esi
00414e92  33 50 0c                 xor edx, dword ptr [eax + 0xc]
00414e95  33 50 20                 xor edx, dword ptr [eax + 0x20]
00414e98  33 50 34                 xor edx, dword ptr [eax + 0x34]
00414e9b  8b f2                    mov esi, edx
00414e9d  03 d2                    add edx, edx
00414e9f  c1 ee 1f                 shr esi, 0x1f
00414ea2  0b f2                    or esi, edx
00414ea4  89 74 24 1c              mov dword ptr [esp + 0x1c], esi
00414ea8  89 70 2c                 mov dword ptr [eax + 0x2c], esi
00414eab  8b d3                    mov edx, ebx
00414ead  c1 ea 1b                 shr edx, 0x1b
00414eb0  8b f3                    mov esi, ebx
00414eb2  c1 e6 05                 shl esi, 5
00414eb5  0b d6                    or edx, esi
00414eb7  8b 74 24 18              mov esi, dword ptr [esp + 0x18]
00414ebb  33 f5                    xor esi, ebp
00414ebd  33 f7                    xor esi, edi
00414ebf  89 6c 24 14              mov dword ptr [esp + 0x14], ebp
00414ec3  03 54 24 1c              add edx, dword ptr [esp + 0x1c]
00414ec7  03 f2                    add esi, edx
00414ec9  8b 54 24 58              mov edx, dword ptr [esp + 0x58]
00414ecd  8d b4 32 d6 c1 62 ca     lea esi, [edx + esi - 0x359d3e2a]
00414ed4  8b 50 30                 mov edx, dword ptr [eax + 0x30]
00414ed7  8b ef                    mov ebp, edi
00414ed9  c1 ef 02                 shr edi, 2
00414edc  c1 e5 1e                 shl ebp, 0x1e
00414edf  0b ef                    or ebp, edi
00414ee1  33 50 24                 xor edx, dword ptr [eax + 0x24]
00414ee4  33 50 38                 xor edx, dword ptr [eax + 0x38]
00414ee7  33 50 10                 xor edx, dword ptr [eax + 0x10]
00414eea  8b fa                    mov edi, edx
00414eec  03 d2                    add edx, edx
00414eee  c1 ef 1f                 shr edi, 0x1f
00414ef1  0b fa                    or edi, edx
00414ef3  89 7c 24 1c              mov dword ptr [esp + 0x1c], edi
00414ef7  89 78 30                 mov dword ptr [eax + 0x30], edi
00414efa  8b d6                    mov edx, esi
00414efc  c1 ea 1b                 shr edx, 0x1b
00414eff  8b fe                    mov edi, esi
00414f01  c1 e7 05                 shl edi, 5
00414f04  0b d7                    or edx, edi
00414f06  8b 7c 24 14              mov edi, dword ptr [esp + 0x14]
00414f0a  33 fd                    xor edi, ebp
00414f0c  33 fb                    xor edi, ebx
00414f0e  89 6c 24 10              mov dword ptr [esp + 0x10], ebp
00414f12  03 54 24 1c              add edx, dword ptr [esp + 0x1c]
00414f16  8b 68 14                 mov ebp, dword ptr [eax + 0x14]
00414f19  03 fa                    add edi, edx
00414f1b  8b 54 24 18              mov edx, dword ptr [esp + 0x18]
00414f1f  8d bc 3a d6 c1 62 ca     lea edi, [edx + edi - 0x359d3e2a]
00414f26  8b d3                    mov edx, ebx
00414f28  c1 e2 1e                 shl edx, 0x1e
00414f2b  c1 eb 02                 shr ebx, 2
00414f2e  0b d3                    or edx, ebx
00414f30  8b 58 34                 mov ebx, dword ptr [eax + 0x34]
00414f33  89 54 24 5c              mov dword ptr [esp + 0x5c], edx
00414f37  8b 50 3c                 mov edx, dword ptr [eax + 0x3c]
00414f3a  33 d3                    xor edx, ebx
00414f3c  8b 58 28                 mov ebx, dword ptr [eax + 0x28]
00414f3f  33 d5                    xor edx, ebp
00414f41  33 d3                    xor edx, ebx
00414f43  8b da                    mov ebx, edx
00414f45  03 d2                    add edx, edx
00414f47  c1 eb 1f                 shr ebx, 0x1f
00414f4a  0b da                    or ebx, edx
00414f4c  89 5c 24 1c              mov dword ptr [esp + 0x1c], ebx
00414f50  89 58 34                 mov dword ptr [eax + 0x34], ebx
00414f53  8b d7                    mov edx, edi
00414f55  8b 6c 24 10              mov ebp, dword ptr [esp + 0x10]
00414f59  c1 ea 1b                 shr edx, 0x1b
00414f5c  8b df                    mov ebx, edi
00414f5e  c1 e3 05                 shl ebx, 5
00414f61  0b d3                    or edx, ebx
00414f63  8b de                    mov ebx, esi
00414f65  33 dd                    xor ebx, ebp
00414f67  33 5c 24 5c              xor ebx, dword ptr [esp + 0x5c]
00414f6b  03 54 24 1c              add edx, dword ptr [esp + 0x1c]
00414f6f  03 da                    add ebx, edx
00414f71  8b 54 24 14              mov edx, dword ptr [esp + 0x14]
00414f75  8d 9c 1a d6 c1 62 ca     lea ebx, [edx + ebx - 0x359d3e2a]
00414f7c  8b 50 2c                 mov edx, dword ptr [eax + 0x2c]
00414f7f  8b ee                    mov ebp, esi
00414f81  c1 ee 02                 shr esi, 2
00414f84  c1 e5 1e                 shl ebp, 0x1e
00414f87  0b ee                    or ebp, esi
00414f89  33 10                    xor edx, dword ptr [eax]
00414f8b  33 50 38                 xor edx, dword ptr [eax + 0x38]
00414f8e  33 50 18                 xor edx, dword ptr [eax + 0x18]
00414f91  8b f2                    mov esi, edx
00414f93  03 d2                    add edx, edx
00414f95  c1 ee 1f                 shr esi, 0x1f
00414f98  0b f2                    or esi, edx
00414f9a  89 70 38                 mov dword ptr [eax + 0x38], esi
00414f9d  89 74 24 1c              mov dword ptr [esp + 0x1c], esi
00414fa1  89 6c 24 58              mov dword ptr [esp + 0x58], ebp
00414fa5  33 ef                    xor ebp, edi
00414fa7  8b d3                    mov edx, ebx
00414fa9  c1 ea 1b                 shr edx, 0x1b
00414fac  8b f3                    mov esi, ebx
00414fae  c1 e6 05                 shl esi, 5
00414fb1  0b d6                    or edx, esi
00414fb3  33 6c 24 5c              xor ebp, dword ptr [esp + 0x5c]
00414fb7  03 54 24 1c              add edx, dword ptr [esp + 0x1c]
00414fbb  03 ea                    add ebp, edx
00414fbd  8b 54 24 10              mov edx, dword ptr [esp + 0x10]
00414fc1  8d ac 2a d6 c1 62 ca     lea ebp, [edx + ebp - 0x359d3e2a]
00414fc8  8b 50 3c                 mov edx, dword ptr [eax + 0x3c]
00414fcb  8b f7                    mov esi, edi
00414fcd  c1 ef 02                 shr edi, 2
00414fd0  c1 e6 1e                 shl esi, 0x1e
00414fd3  0b f7                    or esi, edi
00414fd5  33 50 1c                 xor edx, dword ptr [eax + 0x1c]
00414fd8  33 50 30                 xor edx, dword ptr [eax + 0x30]
00414fdb  33 50 04                 xor edx, dword ptr [eax + 4]
00414fde  8b fa                    mov edi, edx
00414fe0  03 d2                    add edx, edx
00414fe2  c1 ef 1f                 shr edi, 0x1f
00414fe5  0b fa                    or edi, edx
00414fe7  89 78 3c                 mov dword ptr [eax + 0x3c], edi
00414fea  8b c5                    mov eax, ebp
00414fec  c1 e8 1b                 shr eax, 0x1b
00414fef  8b d5                    mov edx, ebp
00414ff1  c1 e2 05                 shl edx, 5
00414ff4  0b c2                    or eax, edx
00414ff6  8b 54 24 58              mov edx, dword ptr [esp + 0x58]
00414ffa  33 d6                    xor edx, esi
00414ffc  03 c7                    add eax, edi
00414ffe  33 d3                    xor edx, ebx
00415000  03 d0                    add edx, eax
00415002  8b 44 24 5c              mov eax, dword ptr [esp + 0x5c]
00415006  8d 84 10 d6 c1 62 ca     lea eax, [eax + edx - 0x359d3e2a]
0041500d  8b 11                    mov edx, dword ptr [ecx]
0041500f  03 d0                    add edx, eax
00415011  8b 41 04                 mov eax, dword ptr [ecx + 4]
00415014  89 11                    mov dword ptr [ecx], edx
00415016  03 c5                    add eax, ebp
00415018  8b d3                    mov edx, ebx
0041501a  89 41 04                 mov dword ptr [ecx + 4], eax
0041501d  c1 e2 1e                 shl edx, 0x1e
00415020  8b 79 0c                 mov edi, dword ptr [ecx + 0xc]
00415023  8b 44 24 58              mov eax, dword ptr [esp + 0x58]
00415027  c1 eb 02                 shr ebx, 2
0041502a  0b d3                    or edx, ebx
0041502c  8b 59 08                 mov ebx, dword ptr [ecx + 8]
0041502f  03 fe                    add edi, esi
00415031  03 da                    add ebx, edx
00415033  8b 51 10                 mov edx, dword ptr [ecx + 0x10]
00415036  89 79 0c                 mov dword ptr [ecx + 0xc], edi
00415039  5f                       pop edi
0041503a  5e                       pop esi
0041503b  03 d0                    add edx, eax
0041503d  5d                       pop ebp
0041503e  89 59 08                 mov dword ptr [ecx + 8], ebx
00415041  89 51 10                 mov dword ptr [ecx + 0x10], edx
00415044  5b                       pop ebx
00415045  83 c4 44                 add esp, 0x44
00415048  c2 08 00                 ret 8
