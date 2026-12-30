// FUN_009c01ac at 009c01ac

void __fastcall FUN_009c01ac(undefined4 *param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  
  uVar2 = 0;
  *param_1 = &PTR_FUN_00440a88;
  if (param_1[5] != 0) {
    do {
      puVar1 = *(undefined4 **)(param_1[4] + uVar2 * 4);
      if (puVar1 != (undefined4 *)0x0) {
        (**(code **)*puVar1)(1);
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < (uint)param_1[5]);
  }
  RemoveAll();
  *param_1 = &PTR_FUN_00440a84;
  FUN_0088d098();
  return;
}

