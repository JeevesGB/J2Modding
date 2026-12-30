// _atol at 005d8cfd

/* Library Function - Single Match
    _atol
   
   Library: Visual Studio 2003 Release */

long __cdecl _atol(char *_Str)

{
  int iVar1;
  pthreadlocinfo ptVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  byte *pbVar6;
  
  iVar1 = FUN_005db121();
  ptVar2 = *(pthreadlocinfo *)(iVar1 + 100);
  if (ptVar2 != (pthreadlocinfo)PTR_DAT_00ae99b4) {
    ptVar2 = ___updatetlocinfo();
  }
  while( true ) {
    if ((int)ptVar2->lc_category[1].refcount < 2) {
      uVar3 = *(byte *)((int)ptVar2->lc_category[3].refcount + (uint)(byte)*_Str * 2) & 8;
    }
    else {
      uVar3 = ___isctype_mt(ptVar2,(uint)(byte)*_Str,8);
    }
    if (uVar3 == 0) break;
    _Str = (char *)((byte *)_Str + 1);
  }
  uVar3 = (uint)(byte)*_Str;
  pbVar6 = (byte *)_Str + 1;
  if ((uVar3 == 0x2d) || (uVar4 = uVar3, uVar3 == 0x2b)) {
    uVar4 = (uint)*pbVar6;
    pbVar6 = (byte *)_Str + 2;
  }
  iVar1 = 0;
  while( true ) {
    if ((uVar4 < 0x30) || (0x39 < uVar4)) {
      iVar5 = -1;
    }
    else {
      iVar5 = uVar4 - 0x30;
    }
    if (iVar5 == -1) break;
    iVar1 = iVar5 + iVar1 * 10;
    uVar4 = (uint)*pbVar6;
    pbVar6 = pbVar6 + 1;
  }
  if (uVar3 == 0x2d) {
    iVar1 = -iVar1;
  }
  return iVar1;
}

