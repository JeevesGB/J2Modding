// FUN_0094aba2 at 0094aba2

void __fastcall FUN_0094aba2(undefined4 *param_1)

{
  int *piVar1;
  
  FUN_0094a4af(*param_1,0xaabbccdd);
  piVar1 = (int *)param_1[2];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    param_1[2] = 0;
  }
  if (param_1[3] != 0) {
    InterlockedDecrement((LONG *)(param_1[3] + 8));
    param_1[3] = 0;
  }
  FUN_0094aaff();
  return;
}

