// FUN_0094fbd5 at 0094fbd5

undefined4 __thiscall FUN_0094fbd5(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  undefined4 uVar1;
  int iVar2;
  int local_c;
  int local_8;
  
  if ((*(int *)(param_1 + 0x48) == 0) || (*(int *)(param_1 + 0xb8) == 0)) {
    uVar1 = 0;
  }
  else {
    local_c = param_1;
    local_8 = param_1;
    FUN_00953124(*(int *)(param_1 + 0x48),&local_8,&local_c);
    if (param_4 != 0) {
      iVar2 = FUN_0055efa6();
      if (iVar2 < param_2) {
        param_2 = iVar2;
      }
      if (param_2 < 0) {
        param_2 = 0;
      }
    }
    if (param_5 != 0) {
      iVar2 = FUN_0055efa6();
      if (iVar2 < param_3) {
        param_3 = iVar2;
      }
      if (param_3 < 0) {
        FUN_0055efa6();
      }
    }
    iVar2 = FUN_0055efa6();
    iVar2 = iVar2 + *(int *)(param_1 + 0x90);
    if (iVar2 < 0) {
      iVar2 = 0;
    }
    if (*(int *)(param_1 + 0xb8) <= iVar2) {
      iVar2 = *(int *)(param_1 + 0xb8) + -1;
    }
    uVar1 = FUN_0094d5fd(iVar2,param_2);
  }
  return uVar1;
}

