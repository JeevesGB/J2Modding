// FUN_009bae05 at 009bae05

int FUN_009bae05(undefined4 param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
                undefined4 param_6)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_FUN_00a6b18c)(0x53534f50,(param_2 + param_3) * 4 + 0x50);
  if (iVar1 != 0) {
    FUN_009bada8(param_1,param_2,param_3,param_4,param_5,param_6);
    memset((void *)(iVar1 + 0x50),0x12,param_2 << 2);
    memset((void *)(iVar1 + 0x50 + *(int *)(iVar1 + 0x10) * 4),0,param_3 << 2);
  }
  return iVar1;
}

