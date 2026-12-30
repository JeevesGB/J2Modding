// FUN_009c0a7c at 009c0a7c

void __fastcall FUN_009c0a7c(undefined4 *param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  
  uVar2 = 0;
  *param_1 = &PTR_FUN_0048cedc;
  if (param_1[7] != 0) {
    do {
      puVar1 = *(undefined4 **)(param_1[6] + uVar2 * 4);
      if (puVar1 != (undefined4 *)0x0) {
        (**(code **)*puVar1)(1);
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < (uint)param_1[7]);
  }
  RemoveAll();
  *param_1 = &PTR_FUN_00440a84;
  FUN_0088d098();
  return;
}

