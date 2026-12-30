// FUN_00683110 at 00683110

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00683110(int param_1,char *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char *_Str2;
  int iVar4;
  
  iVar3 = 0;
  if ((*(int *)(param_1 + 8) != 0) && (DAT_007a0ff8 == 0)) {
    *(undefined4 *)(param_1 + 0x18) = 0;
    iVar2 = 0;
    iVar4 = *(int *)(*(int *)(param_1 + 0xd0) + 0x2464) -
            *(int *)(*(int *)(param_1 + 0xd0) + 0x2460) >> 7;
    if (0 < iVar4) {
      do {
        _Str2 = (char *)(*(int *)(*(int *)(param_1 + 0xd0) + 0x2460) + iVar3);
        iVar1 = __stricmp(param_2,_Str2);
        if (iVar1 == 0) {
          *(undefined4 *)(_Str2 + 0x60) = param_3;
          break;
        }
        iVar2 = iVar2 + 1;
        iVar3 = iVar3 + 0x80;
      } while (iVar2 < iVar4);
    }
    iVar3 = FUN_00682fd0();
    _DAT_007687c4 = (float)*(int *)(iVar3 + 100);
    if (*(int *)(iVar3 + 100) < 0) {
      _DAT_007687c4 = _DAT_007687c4 + 4.2949673e+09;
    }
    _DAT_007687c4 = _DAT_007687c4 * 0.033333335;
  }
  return;
}

