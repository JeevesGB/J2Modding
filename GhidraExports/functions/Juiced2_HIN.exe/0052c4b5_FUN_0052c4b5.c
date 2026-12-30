// FUN_0052c4b5 at 0052c4b5

void __fastcall FUN_0052c4b5(int *param_1)

{
  int *piVar1;
  
  if ((param_1[8] == 0) || (param_1[8] = 0, param_1[1] == 0)) {
    param_1[5] = 2;
  }
  else {
    param_1[4] = 1;
    param_1[5] = 1;
    piVar1 = (int *)FUN_004012fd();
    *(undefined4 *)(*piVar1 + 0x38) = 0;
    if (param_1 != (int *)0x0) {
      FUN_0056f0d0();
    }
    (**(code **)(*param_1 + 0x2c))();
  }
  return;
}

