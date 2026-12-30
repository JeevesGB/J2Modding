// FUN_008b9c4c at 008b9c4c

void __fastcall FUN_008b9c4c(int *param_1)

{
  int *piVar1;
  int local_8;
  
  (**(code **)(*param_1 + 0x24))();
  piVar1 = param_1 + 4;
  local_8 = 3;
  do {
    piVar1[-1] = 0;
    *piVar1 = 0;
    piVar1[1] = 0;
    piVar1[-2] = 0;
    if (piVar1[-3] != 0) {
      FUN_005431b5(piVar1[-3]);
      piVar1[-3] = 0;
    }
    piVar1 = piVar1 + 5;
    local_8 = local_8 + -1;
  } while (local_8 != 0);
  param_1[0x1c] = 0;
  return;
}

