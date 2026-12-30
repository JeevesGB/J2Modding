// FUN_0086b9f5 at 0086b9f5

void FUN_0086b9f5(int *param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*param_1 + 0x110))(param_1,0);
  if (-1 < iVar1) {
    iVar1 = (**(code **)(*param_1 + 0xc4))(param_1,0);
    if (-1 < iVar1) {
      iVar1 = (**(code **)(*param_1 + 0xbc))(param_1,0);
      if (-1 < iVar1) {
        iVar1 = (**(code **)(*param_1 + 0x70))(param_1,0x300);
        if (-1 < iVar1) {
          (**(code **)(*param_1 + 0x68))(param_1,0x400);
        }
      }
    }
  }
  return;
}

