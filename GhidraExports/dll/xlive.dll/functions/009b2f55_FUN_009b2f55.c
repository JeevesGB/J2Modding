// FUN_009b2f55 at 009b2f55

undefined4 __thiscall
FUN_009b2f55(int param_1,uint param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6)

{
  int iVar1;
  int *piVar2;
  int local_8;
  
  local_8 = param_1;
  iVar1 = FUN_009b9a64(param_2,&param_2);
  if (-1 < iVar1) {
    iVar1 = FUN_009b98a2(param_2,param_1,param_3,param_4,param_5,param_6,param_1 + 0x210,&local_8);
    if (-1 < iVar1) {
      piVar2 = (int *)(local_8 + 0x10);
      *piVar2 = param_1 + 0x1fc;
      *(undefined4 *)(local_8 + 0x14) = *(undefined4 *)(param_1 + 0x200);
      **(undefined4 **)(param_1 + 0x200) = piVar2;
      *(int **)(param_1 + 0x200) = piVar2;
      *(int *)(*(int *)(param_1 + 0x1dc) + (param_2 & 0xffffff) * 4) = local_8;
      *(int *)(param_1 + 0x228) = *(int *)(param_1 + 0x228) + 1;
      *(int *)(param_1 + 0x22c) = *(int *)(param_1 + 0x22c) + 1;
      return 1;
    }
    FUN_009b7736(param_1);
  }
  return 0;
}

