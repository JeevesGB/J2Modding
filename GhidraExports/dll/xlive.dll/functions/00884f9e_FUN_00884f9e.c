// FUN_00884f9e at 00884f9e

int __thiscall FUN_00884f9e(int param_1,LPCWSTR param_2)

{
  int iVar1;
  LPCWSTR lpString2;
  uint uVar2;
  
  uVar2 = 0;
  if (*(int *)(param_1 + 0x1e00) != 0) {
    lpString2 = (LPCWSTR)(param_1 + 8);
    do {
      iVar1 = lstrcmpiW(param_2,lpString2);
      if (iVar1 == 0) {
        return uVar2 * 0x30 + param_1;
      }
      uVar2 = uVar2 + 1;
      lpString2 = lpString2 + 0x18;
    } while (uVar2 < *(uint *)(param_1 + 0x1e00));
  }
  return 0;
}

