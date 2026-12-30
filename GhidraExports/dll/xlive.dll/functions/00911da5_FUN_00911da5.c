// FUN_00911da5 at 00911da5

void __thiscall FUN_00911da5(int param_1,uint param_2)

{
  int iVar1;
  
  if ((param_2 & 1) != 0) {
    iVar1 = *(int *)(param_1 + 0x94);
    if (iVar1 != 0) {
      FUN_009203df(iVar1);
      *(int *)(param_1 + 0x94) = 0;
    }
  }
  FUN_009111f9(param_2);
  return;
}

