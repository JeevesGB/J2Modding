// FUN_004e5107 at 004e5107

int __thiscall FUN_004e5107(int param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  
  iVar1 = FUN_004e4258(*(undefined4 *)(param_1 + 0x10));
  if (iVar1 == 0) {
    *param_4 = 0;
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_0083d05b(*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14),
                         *(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x1c),
                         *(undefined4 *)(param_1 + 0x20),*(undefined4 *)(param_1 + 4),
                         *(undefined4 *)(param_1 + 0xc),param_1 + 0x28,
                         *(undefined4 *)(param_1 + 0x30),param_3,param_4,param_2,&LAB_004e4b25);
    if (-1 < iVar1) {
      *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + *param_4;
    }
  }
  return iVar1;
}

