; FUN_00454240 @ 0x00454240, 668 bytes
00454240  83 ec 60                 SUB ESP,0x60
00454243  56                       PUSH ESI
00454244  8b 74 24 68              MOV ESI,dword ptr [ESP + 0x68]
00454248  57                       PUSH EDI
00454249  8b 7c 24 70              MOV EDI,dword ptr [ESP + 0x70]
0045424d  8d 4c 24 58              LEA ECX,[ESP + 0x58]
00454251  51                       PUSH ECX
00454252  33 c0                    XOR EAX,EAX
00454254  8d 54 24 3c              LEA EDX,[ESP + 0x3c]
00454258  52                       PUSH EDX
00454259  89 44 24 24              MOV dword ptr [ESP + 0x24],EAX
0045425d  89 44 24 28              MOV dword ptr [ESP + 0x28],EAX
00454261  56                       PUSH ESI
00454262  57                       PUSH EDI
00454263  c7 44 24 28 01 00 00 00  MOV dword ptr [ESP + 0x28],0x1
0045426b  89 44 24 34              MOV dword ptr [ESP + 0x34],EAX
0045426f  e8 2c ea ff ff           CALL 0x00452ca0
00454274  8b c7                    MOV EAX,EDI
00454276  8b 08                    MOV ECX,dword ptr [EAX]
00454278  8b 50 04                 MOV EDX,dword ptr [EAX + 0x4]
0045427b  89 4c 24 18              MOV dword ptr [ESP + 0x18],ECX
0045427f  8b 48 08                 MOV ECX,dword ptr [EAX + 0x8]
00454282  89 54 24 1c              MOV dword ptr [ESP + 0x1c],EDX
00454286  8b 50 0c                 MOV EDX,dword ptr [EAX + 0xc]
00454289  8d 44 24 48              LEA EAX,[ESP + 0x48]
0045428d  89 4c 24 20              MOV dword ptr [ESP + 0x20],ECX
00454291  50                       PUSH EAX
00454292  8d 4c 24 1c              LEA ECX,[ESP + 0x1c]
00454296  51                       PUSH ECX
00454297  89 54 24 2c              MOV dword ptr [ESP + 0x2c],EDX
0045429b  e8 20 ce ff ff           CALL 0x004510c0
004542a0  8b 16                    MOV EDX,dword ptr [ESI]
004542a2  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
004542a5  8b 4e 08                 MOV ECX,dword ptr [ESI + 0x8]
004542a8  89 54 24 40              MOV dword ptr [ESP + 0x40],EDX
004542ac  8b 56 0c                 MOV EDX,dword ptr [ESI + 0xc]
004542af  83 c4 18                 ADD ESP,0x18
004542b2  89 44 24 2c              MOV dword ptr [ESP + 0x2c],EAX
004542b6  89 4c 24 30              MOV dword ptr [ESP + 0x30],ECX
004542ba  89 54 24 34              MOV dword ptr [ESP + 0x34],EDX
004542be  8b ff                    MOV EDI,EDI
004542c0  8d 44 24 28              LEA EAX,[ESP + 0x28]
004542c4  50                       PUSH EAX
004542c5  8d 4c 24 3c              LEA ECX,[ESP + 0x3c]
004542c9  51                       PUSH ECX
004542ca  8d 54 24 60              LEA EDX,[ESP + 0x60]
004542ce  52                       PUSH EDX
004542cf  50                       PUSH EAX
004542d0  e8 cb e9 ff ff           CALL 0x00452ca0
004542d5  83 c4 10                 ADD ESP,0x10
004542d8  33 c0                    XOR EAX,EAX
004542da  8d 9b 00 00 00 00        LEA EBX,[EBX]
004542e0  8b 4c 84 28              MOV ECX,dword ptr [ESP + EAX*0x4 + 0x28]
004542e4  85 c9                    TEST ECX,ECX
004542e6  75 2b                    JNZ 0x00454313
004542e8  40                       INC EAX
004542e9  83 f8 04                 CMP EAX,0x4
004542ec  72 f2                    JC 0x004542e0
004542ee  8b 4c 24 08              MOV ECX,dword ptr [ESP + 0x8]
004542f2  8b 44 24 74              MOV EAX,dword ptr [ESP + 0x74]
004542f6  8b 54 24 0c              MOV EDX,dword ptr [ESP + 0xc]
004542fa  89 08                    MOV dword ptr [EAX],ECX
004542fc  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
00454300  89 50 04                 MOV dword ptr [EAX + 0x4],EDX
00454303  8b 54 24 14              MOV EDX,dword ptr [ESP + 0x14]
00454307  89 48 08                 MOV dword ptr [EAX + 0x8],ECX
0045430a  5f                       POP EDI
0045430b  89 50 0c                 MOV dword ptr [EAX + 0xc],EDX
0045430e  5e                       POP ESI
0045430f  83 c4 60                 ADD ESP,0x60
00454312  c3                       RET
00454313  8d 4c 24 48              LEA ECX,[ESP + 0x48]
00454317  51                       PUSH ECX
00454318  57                       PUSH EDI
00454319  8d 54 24 20              LEA EDX,[ESP + 0x20]
0045431d  52                       PUSH EDX
0045431e  8d 44 24 44              LEA EAX,[ESP + 0x44]
00454322  50                       PUSH EAX
00454323  8d 4c 24 18              LEA ECX,[ESP + 0x18]
00454327  51                       PUSH ECX
00454328  e8 13 eb ff ff           CALL 0x00452e40
0045432d  8d 54 24 6c              LEA EDX,[ESP + 0x6c]
00454331  52                       PUSH EDX
00454332  8d 44 24 50              LEA EAX,[ESP + 0x50]
00454336  50                       PUSH EAX
00454337  8d 4c 24 44              LEA ECX,[ESP + 0x44]
0045433b  51                       PUSH ECX
0045433c  52                       PUSH EDX
0045433d  e8 5e e9 ff ff           CALL 0x00452ca0
00454342  83 c4 24                 ADD ESP,0x24
00454345  33 c0                    XOR EAX,EAX
00454347  8b 4c 84 58              MOV ECX,dword ptr [ESP + EAX*0x4 + 0x58]
0045434b  85 c9                    TEST ECX,ECX
0045434d  75 2b                    JNZ 0x0045437a
0045434f  40                       INC EAX
00454350  83 f8 04                 CMP EAX,0x4
00454353  72 f2                    JC 0x00454347
00454355  8b 4c 24 48              MOV ECX,dword ptr [ESP + 0x48]
00454359  8b 44 24 74              MOV EAX,dword ptr [ESP + 0x74]
0045435d  8b 54 24 4c              MOV EDX,dword ptr [ESP + 0x4c]
00454361  89 08                    MOV dword ptr [EAX],ECX
00454363  8b 4c 24 50              MOV ECX,dword ptr [ESP + 0x50]
00454367  89 50 04                 MOV dword ptr [EAX + 0x4],EDX
0045436a  8b 54 24 54              MOV EDX,dword ptr [ESP + 0x54]
0045436e  89 48 08                 MOV dword ptr [EAX + 0x8],ECX
00454371  5f                       POP EDI
00454372  89 50 0c                 MOV dword ptr [EAX + 0xc],EDX
00454375  5e                       POP ESI
00454376  83 c4 60                 ADD ESP,0x60
00454379  c3                       RET
0045437a  8d 44 24 18              LEA EAX,[ESP + 0x18]
0045437e  50                       PUSH EAX
0045437f  57                       PUSH EDI
00454380  8d 4c 24 10              LEA ECX,[ESP + 0x10]
00454384  51                       PUSH ECX
00454385  8d 54 24 44              LEA EDX,[ESP + 0x44]
00454389  52                       PUSH EDX
0045438a  8d 44 24 58              LEA EAX,[ESP + 0x58]
0045438e  50                       PUSH EAX
0045438f  e8 ac ea ff ff           CALL 0x00452e40
00454394  8d 4c 24 3c              LEA ECX,[ESP + 0x3c]
00454398  51                       PUSH ECX
00454399  8d 54 24 50              LEA EDX,[ESP + 0x50]
0045439d  52                       PUSH EDX
0045439e  8d 44 24 74              LEA EAX,[ESP + 0x74]
004543a2  50                       PUSH EAX
004543a3  51                       PUSH ECX
004543a4  e8 f7 e8 ff ff           CALL 0x00452ca0
004543a9  83 c4 24                 ADD ESP,0x24
004543ac  33 c0                    XOR EAX,EAX
004543ae  8b ff                    MOV EDI,EDI
004543b0  8b 4c 84 28              MOV ECX,dword ptr [ESP + EAX*0x4 + 0x28]
004543b4  85 c9                    TEST ECX,ECX
004543b6  75 2b                    JNZ 0x004543e3
004543b8  40                       INC EAX
004543b9  83 f8 04                 CMP EAX,0x4
004543bc  72 f2                    JC 0x004543b0
004543be  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
004543c2  8b 44 24 74              MOV EAX,dword ptr [ESP + 0x74]
004543c6  8b 54 24 1c              MOV EDX,dword ptr [ESP + 0x1c]
004543ca  89 08                    MOV dword ptr [EAX],ECX
004543cc  8b 4c 24 20              MOV ECX,dword ptr [ESP + 0x20]
004543d0  89 50 04                 MOV dword ptr [EAX + 0x4],EDX
004543d3  8b 54 24 24              MOV EDX,dword ptr [ESP + 0x24]
004543d7  89 48 08                 MOV dword ptr [EAX + 0x8],ECX
004543da  5f                       POP EDI
004543db  89 50 0c                 MOV dword ptr [EAX + 0xc],EDX
004543de  5e                       POP ESI
004543df  83 c4 60                 ADD ESP,0x60
004543e2  c3                       RET
004543e3  8d 54 24 08              LEA EDX,[ESP + 0x8]
004543e7  52                       PUSH EDX
004543e8  57                       PUSH EDI
004543e9  8d 44 24 50              LEA EAX,[ESP + 0x50]
004543ed  50                       PUSH EAX
004543ee  8d 4c 24 44              LEA ECX,[ESP + 0x44]
004543f2  51                       PUSH ECX
004543f3  8d 54 24 28              LEA EDX,[ESP + 0x28]
004543f7  52                       PUSH EDX
004543f8  e8 43 ea ff ff           CALL 0x00452e40
004543fd  8d 44 24 6c              LEA EAX,[ESP + 0x6c]
00454401  50                       PUSH EAX
00454402  8d 4c 24 50              LEA ECX,[ESP + 0x50]
00454406  51                       PUSH ECX
00454407  8d 54 24 44              LEA EDX,[ESP + 0x44]
0045440b  52                       PUSH EDX
0045440c  50                       PUSH EAX
0045440d  e8 8e e8 ff ff           CALL 0x00452ca0
00454412  83 c4 24                 ADD ESP,0x24
00454415  33 c0                    XOR EAX,EAX
00454417  8b 4c 84 58              MOV ECX,dword ptr [ESP + EAX*0x4 + 0x58]
0045441b  85 c9                    TEST ECX,ECX
0045441d  75 0b                    JNZ 0x0045442a
0045441f  40                       INC EAX
00454420  83 f8 04                 CMP EAX,0x4
00454423  72 f2                    JC 0x00454417
00454425  e9 c4 fe ff ff           JMP 0x004542ee
0045442a  8d 4c 24 48              LEA ECX,[ESP + 0x48]
0045442e  51                       PUSH ECX
0045442f  57                       PUSH EDI
00454430  8d 54 24 20              LEA EDX,[ESP + 0x20]
00454434  52                       PUSH EDX
00454435  8d 44 24 44              LEA EAX,[ESP + 0x44]
00454439  50                       PUSH EAX
0045443a  8d 4c 24 18              LEA ECX,[ESP + 0x18]
0045443e  51                       PUSH ECX
0045443f  e8 fc e9 ff ff           CALL 0x00452e40
00454444  8d 54 24 3c              LEA EDX,[ESP + 0x3c]
00454448  52                       PUSH EDX
00454449  8d 44 24 50              LEA EAX,[ESP + 0x50]
0045444d  50                       PUSH EAX
0045444e  8d 4c 24 74              LEA ECX,[ESP + 0x74]
00454452  51                       PUSH ECX
00454453  52                       PUSH EDX
00454454  e8 47 e8 ff ff           CALL 0x00452ca0
00454459  83 c4 24                 ADD ESP,0x24
0045445c  33 c0                    XOR EAX,EAX
0045445e  8b ff                    MOV EDI,EDI
00454460  8b 4c 84 28              MOV ECX,dword ptr [ESP + EAX*0x4 + 0x28]
00454464  85 c9                    TEST ECX,ECX
00454466  75 0b                    JNZ 0x00454473
00454468  40                       INC EAX
00454469  83 f8 04                 CMP EAX,0x4
0045446c  72 f2                    JC 0x00454460
0045446e  e9 e2 fe ff ff           JMP 0x00454355
00454473  8d 44 24 18              LEA EAX,[ESP + 0x18]
00454477  50                       PUSH EAX
00454478  57                       PUSH EDI
00454479  8d 4c 24 10              LEA ECX,[ESP + 0x10]
0045447d  51                       PUSH ECX
0045447e  8d 54 24 44              LEA EDX,[ESP + 0x44]
00454482  52                       PUSH EDX
00454483  8d 44 24 58              LEA EAX,[ESP + 0x58]
00454487  50                       PUSH EAX
00454488  e8 b3 e9 ff ff           CALL 0x00452e40
0045448d  8d 4c 24 6c              LEA ECX,[ESP + 0x6c]
00454491  51                       PUSH ECX
00454492  8d 54 24 50              LEA EDX,[ESP + 0x50]
00454496  52                       PUSH EDX
00454497  8d 44 24 44              LEA EAX,[ESP + 0x44]
0045449b  50                       PUSH EAX
0045449c  51                       PUSH ECX
0045449d  e8 fe e7 ff ff           CALL 0x00452ca0
004544a2  83 c4 24                 ADD ESP,0x24
004544a5  33 c0                    XOR EAX,EAX
004544a7  8b 4c 84 58              MOV ECX,dword ptr [ESP + EAX*0x4 + 0x58]
004544ab  85 c9                    TEST ECX,ECX
004544ad  75 0b                    JNZ 0x004544ba
004544af  40                       INC EAX
004544b0  83 f8 04                 CMP EAX,0x4
004544b3  72 f2                    JC 0x004544a7
004544b5  e9 04 ff ff ff           JMP 0x004543be
004544ba  8d 54 24 08              LEA EDX,[ESP + 0x8]
004544be  52                       PUSH EDX
004544bf  57                       PUSH EDI
004544c0  8d 44 24 50              LEA EAX,[ESP + 0x50]
004544c4  50                       PUSH EAX
004544c5  8d 4c 24 44              LEA ECX,[ESP + 0x44]
004544c9  51                       PUSH ECX
004544ca  8d 54 24 28              LEA EDX,[ESP + 0x28]
004544ce  52                       PUSH EDX
004544cf  e8 6c e9 ff ff           CALL 0x00452e40
004544d4  83 c4 14                 ADD ESP,0x14
004544d7  e9 e4 fd ff ff           JMP 0x004542c0
