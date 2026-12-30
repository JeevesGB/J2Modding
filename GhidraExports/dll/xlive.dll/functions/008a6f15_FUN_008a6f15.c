// FUN_008a6f15 at 008a6f15

int __thiscall FUN_008a6f15(int param_1,int *param_2)

{
  int iVar1;
  
  FUN_008a6e00();
  iVar1 = *param_2;
  *(int *)(param_1 + 0x5c) = iVar1;
  if (iVar1 == 0) {
    iVar1 = -0x7fff0001;
  }
  else {
    iVar1 = FUN_009c37fc(*(undefined4 *)(param_1 + 4),param_1 + 0x60,100,0xffffffff);
    if (-1 < iVar1) {
      iVar1 = FUN_008a6bdf(*(undefined4 *)(DAT_00a7b31c + 0x830));
      if (-1 < iVar1) {
        iVar1 = FUN_00950e3d(*(undefined4 *)(param_1 + 0x10),0x10);
        if (-1 < iVar1) {
          iVar1 = FUN_009c3acd(param_1 + 0x2c);
          if ((-1 < iVar1) || (iVar1 == -0x7ffffff6)) {
            iVar1 = FUN_00938c35(*(undefined4 *)(param_1 + 4),0);
          }
        }
      }
    }
  }
  return iVar1;
}

