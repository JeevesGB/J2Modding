// FUN_0096cc2c at 0096cc2c

undefined4 __thiscall FUN_0096cc2c(undefined4 *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  *(undefined4 *)(param_2 + 8) = 1;
  iVar2 = FUN_0095324e(*param_1);
  if (iVar2 != 0) {
    iVar2 = FUN_0093a0ae(DAT_00a6b0ac);
    if (iVar2 == 0) {
      iVar2 = FUN_0093ad3d(*param_1);
      if (iVar2 == 0) {
        FUN_0093accb(*param_1,DAT_00a6b0ac);
      }
      piVar1 = *(int **)(param_2 + 0x10);
      if (*piVar1 == 1) {
        FUN_00949209(*param_1);
        param_1[0x13] = 1;
        FUN_0096c91e(piVar1);
      }
    }
  }
  return 0;
}

