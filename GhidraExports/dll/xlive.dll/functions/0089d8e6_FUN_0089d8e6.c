// FUN_0089d8e6 at 0089d8e6

undefined4 __thiscall FUN_0089d8e6(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0xc) == 1) {
    iVar1 = FUN_004dc78b();
  }
  else {
    if (*(int *)(param_1 + 0xc) != 2) {
      return 0;
    }
    iVar1 = FUN_004dda4d();
  }
  if (*(int *)(iVar1 + 8) != -1) {
    *(int *)(param_2 + 4) = *(int *)(iVar1 + 8);
    *param_3 = 1;
  }
  return 0;
}

