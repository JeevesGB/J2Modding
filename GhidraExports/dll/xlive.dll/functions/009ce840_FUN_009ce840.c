// FUN_009ce840 at 009ce840

int FUN_009ce840(wchar_t *param_1,uint *param_2)

{
  ushort uVar1;
  int iVar2;
  ushort uVar3;
  int iVar4;
  
  uVar3 = 0;
  iVar4 = 0;
  uVar1 = FUN_009cdf97();
  if (param_1 != (wchar_t *)0x0) {
    if (uVar1 != 0) {
      do {
        iVar4 = FUN_009cdf7f(uVar3);
        if ((iVar4 != 0) && (iVar2 = _wcsicmp(param_1,*(wchar_t **)(iVar4 + 8)), iVar2 == 0)) {
          if (param_2 != (uint *)0x0) {
            *param_2 = (uint)uVar3;
          }
          break;
        }
        uVar3 = uVar3 + 1;
      } while (uVar3 < uVar1);
    }
    if (uVar3 == uVar1) {
      iVar4 = 0;
    }
  }
  return iVar4;
}

