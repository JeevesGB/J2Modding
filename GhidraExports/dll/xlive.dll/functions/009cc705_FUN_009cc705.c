// FUN_009cc705 at 009cc705

void __thiscall FUN_009cc705(int param_1,LPCWSTR param_2)

{
  int iVar1;
  int iVar2;
  LPCWSTR lpString1;
  int iVar3;
  LPCWSTR lpString2;
  
  if (*(int *)(param_1 + 0x10) == 0) {
    FUN_00883e75(*(undefined4 *)(param_1 + 0xc),param_2);
  }
  else {
    iVar1 = FUN_0093896f(*(int *)(param_1 + 0x10));
    if (iVar1 != 0) {
      iVar3 = 0;
      iVar2 = FUN_0089d72b(iVar1);
      if (0 < iVar2) {
        do {
          lpString2 = param_2;
          lpString1 = (LPCWSTR)FUN_009cc5e7(iVar1,iVar3);
          iVar2 = lstrcmpiW(lpString1,lpString2);
          if (iVar2 == 0) {
            FUN_009531f1(iVar1,iVar3);
            FUN_008af695(iVar1,iVar3);
            return;
          }
          iVar3 = iVar3 + 1;
          iVar2 = FUN_0089d72b(iVar1);
        } while (iVar3 < iVar2);
      }
    }
  }
  return;
}

