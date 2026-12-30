// FUN_005227bf at 005227bf

void FUN_005227bf(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined1 local_c [4];
  undefined4 *local_8;
  
  puVar1 = param_2;
  (**(code **)(*(int *)*param_2 + 0x14))(&local_8,4);
  param_2 = (undefined4 *)0x0;
  if (local_8 != (undefined4 *)0x0) {
    do {
      (**(code **)(*(int *)*puVar1 + 0x14))(local_c,4);
      iVar2 = FUN_00522722();
      if (iVar2 == 0) {
        FUN_00515e9f();
        FUN_005223e4();
        FUN_00522510();
      }
      else {
        FUN_005223e4();
      }
      param_2 = (undefined4 *)((int)param_2 + 1);
    } while (param_2 < local_8);
  }
  iVar2 = (**(code **)(*(int *)*puVar1 + 0x40))();
  if (iVar2 == 0) {
    (**(code **)(*(int *)*puVar1 + 0x14))(&param_2,4);
  }
  return;
}

