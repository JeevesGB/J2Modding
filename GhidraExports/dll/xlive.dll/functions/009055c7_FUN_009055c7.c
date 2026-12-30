// FUN_009055c7 at 009055c7

int __thiscall FUN_009055c7(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = param_2;
  FUN_008f0cd4(param_1);
  FUN_009039fd(*(undefined4 *)(param_2 + 0x68),*(undefined2 *)(param_2 + 0x6c));
  **(undefined4 **)(param_3 + 0xc) = 0;
  if (*(int *)(param_2 + 0x40) == 0) {
    if (*(byte *)(param_2 + 0xa0) < 7) {
      iVar4 = *(int *)(param_2 + 0x54);
      if (-1 < *(int *)(param_2 + 0x54)) {
        iVar4 = FUN_008f2d58(param_2,param_3,param_4);
      }
    }
    else {
      param_2 = 0;
      iVar4 = param_2;
    }
  }
  else {
    piVar1 = *(int **)(param_3 + 0xc);
    iVar4 = FUN_00904a1a(param_2,param_3);
    *piVar1 = *piVar1 + iVar4;
    param_2 = 0;
    uVar2 = *(uint *)(iVar3 + 0xec);
    FUN_009046a3(iVar3,0);
    iVar4 = param_2;
    if ((uVar2 < *(uint *)(iVar3 + 0xf4)) && (*(uint *)(iVar3 + 0xf4) <= *(uint *)(iVar3 + 0xec))) {
      FUN_009051fd(iVar3);
    }
  }
  param_2 = iVar4;
  FUN_008f15a5();
  return param_2;
}

