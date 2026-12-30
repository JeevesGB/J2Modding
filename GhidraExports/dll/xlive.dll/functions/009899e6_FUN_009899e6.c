// FUN_009899e6 at 009899e6

int FUN_009899e6(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = param_1;
  iVar1 = *(int *)(param_1 + 8);
  *param_2 = 0;
  if ((*(byte *)(param_1 + 4) & 1) == 0) {
    iVar4 = FUN_0098c1db(*(undefined4 *)(iVar1 + 0x10));
    if (iVar4 == 0) {
      param_1 = -0x7ff8ffa9;
    }
    else {
      iVar2 = *(int *)(param_1 + 0x14);
      if (*(uint *)(param_1 + 0x10) < (uint)(iVar2 * 0xa8)) {
        param_1 = -0x7ff8ff86;
      }
      else {
        if (*(int *)(iVar1 + 0x1c) == 0) {
          param_1 = FUN_0098e09a(*(undefined4 *)(iVar1 + 0x18),iVar2,param_2,
                                 *(undefined4 *)(param_1 + 0xc));
        }
        else {
          param_1 = FUN_00999165(*(undefined4 *)(iVar1 + 8),*(undefined4 *)(iVar1 + 0xc),
                                 *(undefined4 *)(iVar4 + 8),*(undefined4 *)(iVar4 + 0xc),
                                 *(undefined4 *)(iVar1 + 0x18),iVar2,param_2,
                                 *(undefined4 *)(param_1 + 0xc));
        }
        if (-1 < param_1) {
          if (*param_2 == 0) {
            param_1 = -0x7ff8ffee;
          }
          else {
            *(int *)(iVar1 + 0x18) = *(int *)(iVar1 + 0x18) + *param_2;
          }
        }
      }
    }
    if (iVar4 != 0) {
      FUN_0098e5a1();
    }
  }
  else {
    param_1 = -0x7ff8ffa9;
  }
  if (*(int **)(iVar3 + 0x18) != (int *)0x0) {
    **(int **)(iVar3 + 0x18) = *param_2;
  }
  return param_1;
}

