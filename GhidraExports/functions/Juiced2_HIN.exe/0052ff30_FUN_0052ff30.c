// FUN_0052ff30 at 0052ff30

void FUN_0052ff30(undefined4 param_1)

{
  int *piVar1;
  
  if ((DAT_007a0ae8 != (int *)0x0) &&
     (piVar1 = *(int **)*DAT_007a0ae8, piVar1 != (int *)*DAT_007a0ae8)) {
    do {
      (**(code **)(*(int *)piVar1[2] + 200))(param_1);
      piVar1 = (int *)*piVar1;
    } while (piVar1 != (int *)*DAT_007a0ae8);
  }
  return;
}

