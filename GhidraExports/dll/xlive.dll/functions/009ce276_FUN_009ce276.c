// FUN_009ce276 at 009ce276

void __fastcall FUN_009ce276(undefined4 *param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  
  uVar2 = 0;
  *param_1 = &PTR_FUN_004c8d40;
  if (param_1[3] != 0) {
    do {
      puVar1 = (undefined4 *)FUN_009cdc7e(uVar2);
      if (puVar1 != (undefined4 *)0x0) {
        (**(code **)*puVar1)(1);
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < (uint)param_1[3]);
  }
  *param_1 = &PTR_FUN_00402390;
  FUN_005431b5(param_1[1]);
  return;
}

