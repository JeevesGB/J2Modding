// FUN_0089d847 at 0089d847

undefined4 __thiscall FUN_0089d847(int param_1,int *param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_2[1] == 0) {
    iVar2 = 0;
    if (*(int *)(param_1 + 0xc) == 1) {
      FUN_004dc78b();
      FUN_004dda74();
      iVar1 = FUN_004dc78b();
      iVar3 = *param_2;
      if (iVar3 < *(int *)(iVar1 + 8)) {
        FUN_004dc78b(iVar3);
        iVar2 = FUN_004dd091(iVar3);
      }
      FUN_004dc78b();
      FUN_004dc7b2();
    }
    else {
      if (*(int *)(param_1 + 0xc) != 2) {
        return 0;
      }
      FUN_004dda4d();
      FUN_004dda74();
      iVar1 = FUN_004dda4d();
      iVar3 = *param_2;
      if (iVar3 < *(int *)(iVar1 + 8)) {
        FUN_004dda4d(iVar3);
        iVar2 = FUN_004ddbff(iVar3);
      }
      FUN_004dda4d();
      FUN_004dc7b2();
    }
    if (iVar2 != 0) {
      param_2[3] = iVar2;
      *param_3 = 1;
    }
  }
  return 0;
}

