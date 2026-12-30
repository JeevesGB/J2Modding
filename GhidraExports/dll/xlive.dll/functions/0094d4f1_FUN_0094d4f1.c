// FUN_0094d4f1 at 0094d4f1

undefined4 __thiscall FUN_0094d4f1(int param_1,int param_2,int *param_3,undefined4 *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  
  iVar3 = param_2;
  *param_3 = 0;
  *param_4 = 0;
  if (*(int *)(param_1 + 0x54) == 0) {
    return 0;
  }
  if (((*(byte *)(param_1 + 0x28) & 2) == 0) && (param_2 < *(int *)(param_1 + 0x74))) {
    return 0;
  }
  iVar1 = FUN_0094b770(param_2,&param_2);
  if ((*(int *)(param_1 + 0x90) <= iVar1) &&
     (iVar1 < *(int *)(param_1 + 0x98) + *(int *)(param_1 + 0x90))) {
    local_18 = 0;
    local_14 = 0;
    local_10 = 0x46fffe00;
    local_c = 0x46fffe00;
    iVar2 = FUN_0094bc6a(&local_8);
    if (-1 < iVar2) {
      iVar2 = param_2;
      if ((*(byte *)(param_1 + 0x28) & 2) == 0) {
        iVar2 = param_2 + *(int *)(param_1 + 0x74);
      }
      if (0 < iVar3 - iVar2) {
        FUN_0091d1a8(*(undefined4 *)(param_1 + 0x54),local_8 + iVar2 * 2,iVar3 - iVar2,0x20,0,
                     &local_18);
        iVar3 = FUN_0055efa6();
        *param_3 = iVar3;
      }
      param_2 = iVar1 - *(int *)(param_1 + 0x90);
      uVar4 = FUN_0055efa6();
      *param_4 = uVar4;
      if (*(int *)(param_1 + 0x48) != 0) {
        FUN_00953124(*(int *)(param_1 + 0x48),&param_4,&param_2);
        iVar3 = FUN_0055efa6();
        if (iVar3 < *param_3) {
          return 0;
        }
      }
      return 1;
    }
  }
  return 0;
}

