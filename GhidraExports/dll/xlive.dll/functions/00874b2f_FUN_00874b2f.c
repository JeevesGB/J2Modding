// FUN_00874b2f at 00874b2f

void FUN_00874b2f(int *param_1,undefined4 *param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int local_8;
  
  piVar1 = param_1;
  (**(code **)(*(int *)param_1[2] + 0x1c))((int *)param_1[2],&param_1);
  (**(code **)(*param_1 + 0x1c))(param_1,&local_8);
  puVar2 = param_2;
  if (local_8 == 1) {
    if (param_2 == (undefined4 *)0x0) {
      return;
    }
    uVar3 = FUN_0087488f(piVar1[1],param_1);
  }
  else if (local_8 == 2) {
    if (param_2 == (undefined4 *)0x0) {
      return;
    }
    uVar3 = FUN_0087492b(piVar1[1],param_1);
  }
  else if (local_8 == 3) {
    if (param_2 == (undefined4 *)0x0) {
      return;
    }
    uVar3 = FUN_008749ac(piVar1[1],param_1);
  }
  else {
    if (local_8 != 4) {
      if (param_2 == (undefined4 *)0x0) {
        return;
      }
      *param_2 = 0;
      return;
    }
    if (param_2 == (undefined4 *)0x0) {
      return;
    }
    uVar3 = FUN_00874a2d(piVar1[1],param_1);
  }
  *puVar2 = uVar3;
  return;
}

