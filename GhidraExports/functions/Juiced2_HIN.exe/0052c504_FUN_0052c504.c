// FUN_0052c504 at 0052c504

void __fastcall FUN_0052c504(int *param_1)

{
  int *piVar1;
  
  param_1[4] = 2;
  param_1[5] = 1;
  piVar1 = (int *)FUN_004012fd();
  *(undefined4 *)(*piVar1 + 0x38) = 0;
  if (param_1 != (int *)0x0) {
    FUN_0056f0d0();
  }
  (**(code **)(*param_1 + 0x2c))();
  return;
}

