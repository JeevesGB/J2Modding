// FUN_00904034 at 00904034

int __thiscall FUN_00904034(int param_1,int param_2,int param_3,short param_4)

{
  int iVar1;
  uint extraout_ECX;
  
  if (param_3 == 0) {
    if (param_4 != 0) {
      return -0x7ff8d8bf;
    }
  }
  else if (param_4 == 0) {
    return -0x7ff8d8bf;
  }
  iVar1 = FUN_008f388b();
  if ((iVar1 == 0) && (((char)param_3 != '\x7f' || (param_3 == 0x100007f)))) {
    if ((param_3 != *(int *)(param_2 + 0x68)) || (param_4 != *(short *)(param_2 + 0x6c))) {
      if ((param_3 == -1) && ((*(uint *)(param_2 + 0x28) & 0x200000) == 0)) {
        return -0x7ff8d8e3;
      }
      FUN_008f0cd4(param_1);
      if ((*(byte *)(param_2 + 0x2a) & 1) != 0) {
        *(undefined4 *)(param_2 + 0x68) = 0;
        *(undefined2 *)(param_2 + 0x6c) = 0;
        FUN_008f1bef(0xfffeffff,0);
      }
      FUN_008f229a(param_2);
      if (param_3 != 0) {
        if (((*(uint *)(param_2 + 0x28) & 0x8000) == 0) &&
           (iVar1 = FUN_008f2813(param_2,extraout_ECX & 0xffff0000), iVar1 < 0)) {
          FUN_008f15a5();
          return iVar1;
        }
        *(int *)(param_2 + 0x68) = param_3;
        *(short *)(param_2 + 0x6c) = param_4;
        FUN_008f1bef(0xffffffff,0x10000);
      }
      *(int *)(param_1 + 0xb3c) = *(int *)(param_1 + 0xb3c) + 1;
      FUN_008f15a5();
    }
    return 0;
  }
  return -0x7ff8d8bf;
}

