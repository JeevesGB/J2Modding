// FUN_008b7332 at 008b7332

int __thiscall FUN_008b7332(int param_1,LPCWSTR param_2)

{
  undefined4 uVar1;
  int iVar2;
  LPCWSTR lpString1;
  int iVar3;
  LPCWSTR lpString2;
  
  uVar1 = FUN_0093896f(*(undefined4 *)(param_1 + 4));
  iVar3 = 0;
  iVar2 = FUN_0089d72b(uVar1);
  if (0 < iVar2) {
    do {
      lpString2 = param_2;
      lpString1 = (LPCWSTR)FUN_009cc5e7(uVar1,iVar3);
      iVar2 = lstrcmpiW(lpString1,lpString2);
      if (iVar2 == 0) {
        iVar2 = FUN_008af695(uVar1,iVar3);
        if (iVar2 < 0) {
          return iVar2;
        }
        iVar2 = FUN_009531f1(uVar1,iVar3);
        return iVar2;
      }
      iVar3 = iVar3 + 1;
      iVar2 = FUN_0089d72b(uVar1);
    } while (iVar3 < iVar2);
  }
  return 0;
}

