// FUN_008c71dc at 008c71dc

undefined4 __fastcall FUN_008c71dc(int *param_1)

{
  int iVar1;
  int *piVar2;
  
  if (param_1[1] != 0) {
    FUN_005472af(param_1[1]);
    FUN_0054516f(param_1[1]);
    FUN_0054514b(param_1[1]);
    param_1[1] = 0;
  }
  piVar2 = param_1 + 2;
  iVar1 = 4;
  do {
    if (*piVar2 != 0) {
      FUN_008c70ae(*piVar2);
    }
    piVar2 = piVar2 + 1;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  if (param_1[6] != 0) {
    FUN_008c70ae(param_1[6]);
  }
  if (param_1[7] != 0) {
    FUN_008c70ae(param_1[7]);
  }
  piVar2 = (int *)*param_1;
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 4))(piVar2);
    *param_1 = 0;
  }
  FUN_0097f415();
  FUN_004ddd3f();
  FUN_004dd1e6();
  if (DAT_00a7b5a8 != 0) {
    Ordinal_5251(DAT_00a7b5a8);
    DAT_00a7b5a8 = 0;
  }
  return 0;
}

