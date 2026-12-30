// FUN_00892890 at 00892890

void __fastcall FUN_00892890(undefined4 *param_1)

{
  int iVar1;
  uint uVar2;
  
  *param_1 = &PTR_FUN_00449640;
  param_1[0x103] = &PTR_LAB_00449638;
  if ((undefined4 *)param_1[0x118] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x118])(1);
  }
  uVar2 = 0;
  if (param_1[0x11a] != 0) {
    do {
      iVar1 = *(int *)(param_1[0x119] + uVar2 * 4);
      if (iVar1 != 0) {
        FUN_005431b5(iVar1);
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < (uint)param_1[0x11a]);
  }
  FUN_009c01ac();
  FUN_0087cfb6();
  RemoveAll();
  FUN_009c01ac();
  param_1[0x103] = &PTR_FUN_0048d6bc;
  *param_1 = &PTR_FUN_00440834;
  return;
}

