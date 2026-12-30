// FUN_009c1ade at 009c1ade

void __fastcall FUN_009c1ade(undefined4 *param_1)

{
  int *piVar1;
  uint uVar2;
  
  uVar2 = 0;
  *param_1 = &PTR_FUN_0048cf44;
  param_1[2] = &PTR_LAB_0048cf40;
  if (param_1[8] != 0) {
    do {
      piVar1 = *(int **)(param_1[7] + uVar2 * 4);
      (**(code **)(*piVar1 + 4))();
      (**(code **)*piVar1)(1);
      uVar2 = uVar2 + 1;
    } while (uVar2 < (uint)param_1[8]);
  }
  RemoveAll();
  FUN_0088d098();
  return;
}

