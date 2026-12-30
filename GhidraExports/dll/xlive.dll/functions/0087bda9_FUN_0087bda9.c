// FUN_0087bda9 at 0087bda9

void __thiscall FUN_0087bda9(int param_1,int *param_2)

{
  int iVar1;
  
  if (param_2 == (int *)(param_1 + 8)) {
    iVar1 = (**(code **)(*param_2 + 0xc))();
    if (iVar1 == -0x7ff8fb70) {
      *(undefined4 *)(param_1 + 0xb8c0) = 0;
    }
  }
  return;
}

