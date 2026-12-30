// _puts at 006ba0ae

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    _puts
   
   Library: Visual Studio 2005 Release */

int __cdecl _puts(char *_Str)

{
  DWORD *pDVar1;
  undefined **ppuVar2;
  int iVar3;
  uint uVar4;
  undefined *puVar5;
  size_t sVar6;
  FILE *_File;
  int local_20;
  
  local_20 = -1;
  if (_Str == (char *)0x0) {
LAB_006ba0cc:
    pDVar1 = FUN_006bffa2();
    *pDVar1 = 0x16;
    FUN_006bff43((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    local_20 = -1;
  }
  else {
    ppuVar2 = FUN_006be9cc();
    _File = (FILE *)(ppuVar2 + 8);
    if (((uint)ppuVar2[0xb] & 0x40) == 0) {
      iVar3 = __fileno(_File);
      if (iVar3 == -1) {
LAB_006ba13a:
        puVar5 = &DAT_00765fa8;
      }
      else {
        iVar3 = __fileno(_File);
        if (iVar3 == -2) goto LAB_006ba13a;
        iVar3 = __fileno(_File);
        uVar4 = __fileno(_File);
        puVar5 = (undefined *)((uVar4 & 0x1f) * 0x38 + (&DAT_007e0400)[iVar3 >> 5]);
      }
      if ((puVar5[0x24] & 0x7f) != 0) goto LAB_006ba0cc;
      iVar3 = __fileno(_File);
      if (iVar3 == -1) {
LAB_006ba17f:
        puVar5 = &DAT_00765fa8;
      }
      else {
        iVar3 = __fileno(_File);
        if (iVar3 == -2) goto LAB_006ba17f;
        iVar3 = __fileno(_File);
        uVar4 = __fileno(_File);
        puVar5 = (undefined *)((uVar4 & 0x1f) * 0x38 + (&DAT_007e0400)[iVar3 >> 5]);
      }
      if ((puVar5[0x24] & 0x80) != 0) goto LAB_006ba0cc;
    }
    ppuVar2 = FUN_006be9cc();
    FUN_006beadf(1,(int)(ppuVar2 + 8));
    ppuVar2 = FUN_006be9cc();
    iVar3 = __stbuf((FILE *)(ppuVar2 + 8));
    sVar6 = _strlen(_Str);
    ppuVar2 = FUN_006be9cc();
    uVar4 = FUN_006bcb40(_Str,1,sVar6,(FILE *)(ppuVar2 + 8));
    if (uVar4 == sVar6) {
      ppuVar2 = FUN_006be9cc();
      ppuVar2 = ppuVar2 + 9;
      *ppuVar2 = *ppuVar2 + -1;
      if ((int)*ppuVar2 < 0) {
        ppuVar2 = FUN_006be9cc();
        __flsbuf(10,(FILE *)(ppuVar2 + 8));
      }
      else {
        ppuVar2 = FUN_006be9cc();
        ppuVar2 = ppuVar2 + 8;
        **ppuVar2 = 10;
        *ppuVar2 = *ppuVar2 + 1;
      }
      local_20 = 0;
    }
    ppuVar2 = FUN_006be9cc();
    __ftbuf(iVar3,(FILE *)(ppuVar2 + 8));
    FUN_006ba230();
  }
  return local_20;
}

