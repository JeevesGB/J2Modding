// __mbsicmp at 00889823

/* Library Function - Single Match
    __mbsicmp
   
   Library: Visual Studio 2003 Release */

int __cdecl __mbsicmp(uchar *_Str1,uchar *_Str2)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  pthreadmbcinfo ptVar4;
  uchar *puVar5;
  undefined4 local_8;
  
  iVar3 = FUN_005db121();
  ptVar4 = *(pthreadmbcinfo *)(iVar3 + 0x60);
  if (ptVar4 != (pthreadmbcinfo)PTR_DAT_00ad3e74) {
    ptVar4 = ___updatetmbcinfo();
  }
  if (ptVar4->ismbcodepage == 0) {
    iVar3 = __stricmp((char *)_Str1,(char *)_Str2);
  }
  else {
    do {
      uVar1 = (ushort)*_Str1;
      puVar5 = _Str1 + 1;
      if ((ptVar4->mbctype[uVar1 + 5] & 4) == 0) {
        _Str1 = puVar5;
        if ((ptVar4->mbctype[uVar1 + 5] & 0x10) != 0) {
          uVar1 = (ushort)(char)ptVar4->mbcasemap[uVar1 + 4];
        }
      }
      else if (*puVar5 == '\0') {
        uVar1 = 0;
        _Str1 = puVar5;
      }
      else {
        iVar3 = FUN_005dd884(*(undefined4 *)ptVar4->mbulinfo,0x200,_Str1,2,&local_8,2,
                             ptVar4->mbcodepage,1);
        if (iVar3 == 1) {
          uVar1 = (ushort)local_8 & 0xff;
        }
        else {
          if (iVar3 != 2) {
            return 0x7fffffff;
          }
          uVar1 = (ushort)local_8 * 0x100 + ((ushort)((uint)local_8 >> 8) & 0xff);
        }
        _Str1 = _Str1 + 2;
      }
      uVar2 = (ushort)*_Str2;
      puVar5 = _Str2 + 1;
      if ((ptVar4->mbctype[uVar2 + 5] & 4) == 0) {
        _Str2 = puVar5;
        if ((ptVar4->mbctype[uVar2 + 5] & 0x10) != 0) {
          uVar2 = (ushort)(char)ptVar4->mbcasemap[uVar2 + 4];
        }
      }
      else if (*puVar5 == '\0') {
        uVar2 = 0;
        _Str2 = puVar5;
      }
      else {
        iVar3 = FUN_005dd884(*(undefined4 *)ptVar4->mbulinfo,0x200,_Str2,2,&local_8,2,
                             ptVar4->mbcodepage,1);
        if (iVar3 == 1) {
          uVar2 = (ushort)local_8 & 0xff;
        }
        else {
          if (iVar3 != 2) {
            return 0x7fffffff;
          }
          uVar2 = (ushort)local_8 * 0x100 + ((ushort)((uint)local_8 >> 8) & 0xff);
        }
        _Str2 = _Str2 + 2;
      }
      if (uVar2 != uVar1) {
        return (-(uint)(uVar2 < uVar1) & 2) - 1;
      }
    } while (uVar1 != 0);
    iVar3 = 0;
  }
  return iVar3;
}

