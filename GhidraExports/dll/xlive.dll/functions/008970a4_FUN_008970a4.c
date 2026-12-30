// FUN_008970a4 at 008970a4

void __fastcall FUN_008970a4(undefined4 *param_1)

{
  uint uVar1;
  
  *param_1 = &PTR_FUN_00449730;
  param_1[0x103] = &PTR_LAB_00449728;
  if ((undefined4 *)param_1[0x11c] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x11c])(1);
  }
  uVar1 = 0;
  if (param_1[0x11e] != 0) {
    do {
      if (*(int *)(param_1[0x11d] + uVar1 * 4) != 0) {
        FUN_00896df6(1);
      }
      uVar1 = uVar1 + 1;
    } while (uVar1 < (uint)param_1[0x11e]);
  }
  FUN_009c0a7c();
  FUN_0087cfb6();
  RemoveAll();
  FUN_009c0a7c();
  param_1[0x103] = &PTR_FUN_0048d6bc;
  *param_1 = &PTR_FUN_00440834;
  return;
}

