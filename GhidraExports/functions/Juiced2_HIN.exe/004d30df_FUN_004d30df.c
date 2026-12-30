// FUN_004d30df at 004d30df

undefined4 FUN_004d30df(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  int local_10;
  int local_c;
  char local_5;
  
  local_c = 0;
  (**(code **)**(undefined4 **)(DAT_007a08e8 + 0x28))(&local_10,param_1,0);
  piVar2 = (int *)FUN_0042a213();
  local_5 = *piVar2 == 0;
  if (local_10 != 0) {
    FUN_0056f0d0();
  }
  puVar1 = param_2;
  if (local_5 == '\0') {
    iVar3 = FUN_00637a30(&local_c,param_2,(int *)&param_2);
    if (iVar3 != 0) {
      iVar3 = (**(code **)*param_2)(0);
      if (iVar3 == 0) {
        FUN_004320d2();
      }
      if (puVar1 != (undefined4 *)0x0) {
        (**(code **)*puVar1)(1);
      }
      FUN_0056f0d0();
      if (local_c != 0) {
        FUN_0056f0d0();
      }
      return 1;
    }
    if (puVar1 != (undefined4 *)0x0) {
      (**(code **)*puVar1)(1);
    }
    FUN_004320d2();
  }
  else {
    FUN_004320d2();
  }
  if (local_c != 0) {
    FUN_0056f0d0();
  }
  return 0;
}

