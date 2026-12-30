// FUN_0092a22f at 0092a22f

void __fastcall FUN_0092a22f(undefined4 *param_1)

{
  int *piVar1;
  
  *param_1 = &PTR_FUN_00456980;
  piVar1 = (int *)param_1[3];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    param_1[3] = 0;
  }
  piVar1 = (int *)param_1[4];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    param_1[4] = 0;
  }
  FUN_00929347();
  return;
}

