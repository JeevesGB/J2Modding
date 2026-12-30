// FUN_004e4e91 at 004e4e91

int __thiscall FUN_004e4e91(int param_1,undefined4 param_2,int param_3,undefined4 *param_4)

{
  int iVar1;
  
  if ((*(uint *)(param_1 + 0x1c) < *(uint *)(param_1 + 0x18)) &&
     (iVar1 = FUN_004e4258(*(undefined4 *)(param_1 + 0x10)), iVar1 != 0)) {
    iVar1 = FUN_0083d16e(*(undefined4 *)(param_1 + 0x10),
                         *(int *)(param_1 + 0x18) - *(int *)(param_1 + 0x1c),
                         *(int *)(param_1 + 0x14) + *(int *)(param_1 + 0x1c) * 8,
                         *(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 0xc),param_3,param_4
                         ,param_2,&LAB_004e4b25);
    if (-1 < iVar1) {
      *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + param_3;
    }
  }
  else {
    *param_4 = 0;
    iVar1 = 0;
  }
  return iVar1;
}

