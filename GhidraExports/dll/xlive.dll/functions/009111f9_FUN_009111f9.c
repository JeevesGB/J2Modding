// FUN_009111f9 at 009111f9

void __thiscall FUN_009111f9(int param_1,uint param_2)

{
  int *piVar1;
  
  if ((*(int *)(param_1 + 0x2c) != 0) && ((param_2 & 4) != 0)) {
    FUN_00910ba2();
  }
  for (piVar1 = *(int **)(param_1 + 0xc); piVar1 != (int *)0x0; piVar1 = (int *)piVar1[5]) {
    (**(code **)(*piVar1 + 8))(param_2);
  }
  return;
}

