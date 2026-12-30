// FUN_00891125 at 00891125

undefined4 __thiscall FUN_00891125(int param_1,int *param_2,undefined4 *param_3)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x4ac);
  if (iVar1 == 1) {
    *param_3 = 1;
    FUN_0088fe96(*(undefined4 *)(*(int *)(param_1 + 0x4e4) + 2),0);
  }
  else if (iVar1 == 3) {
    *param_3 = 1;
    *(undefined4 *)(param_1 + 0x4f0) = 0;
    if (*(int *)(&DAT_00a694b8 + *(int *)(param_1 + 0x4f4) * 0x2c) != 0) {
      FUN_0089032f(0);
    }
  }
  else if ((iVar1 == 2) && (*param_2 != -1)) {
    *(undefined4 *)(DAT_00a799b4 + 0x328) = 1;
    FUN_00890896(*(undefined4 *)(param_1 + 0x4f4));
  }
  *(undefined4 *)(param_1 + 0x4ac) = 0;
  return 0;
}

