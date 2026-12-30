// FUN_0091dc84 at 0091dc84

void __fastcall FUN_0091dc84(undefined4 *param_1)

{
  int *piVar1;
  
  *param_1 = &PTR_LAB_004541a8;
  FUN_0091bf54();
  FUN_0092937d();
  piVar1 = (int *)param_1[2];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  param_1[2] = 0;
  return;
}

