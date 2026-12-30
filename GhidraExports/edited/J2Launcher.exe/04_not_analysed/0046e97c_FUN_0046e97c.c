// FUN_0046e97c at 0046e97c

undefined4
FUN_0046e97c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined *puVar4;
  undefined *local_44;
  undefined4 local_40;
  undefined *local_3c;
  undefined4 local_38;
  
  (*DAT_00cc7476)(&DAT_009e0370);
  _memset(&DAT_009e1040,0,0x400);
  FUN_005d8620(&DAT_009e1040,param_1);
  if (DAT_009dfe6c != 0) {
    local_44 = PTR_DAT_00a0f9f0;
    local_40 = 0x9319ea81;
    local_3c = &DAT_009e1040;
    local_38 = 0;
    uVar1 = thunk_FUN_00df5014(&local_44);
    return uVar1;
  }
  puVar4 = &DAT_009e1040;
  iVar2 = (*DAT_009e03d4)(&DAT_009e1040,param_2,param_3,param_4,param_5,param_6,param_7);
  uVar1 = (*DAT_00cc7492)();
  if (iVar2 != -1) {
    iVar3 = FUN_0046d05a(&DAT_009e1040);
    if (iVar3 != 0) {
      FUN_0046e85e(iVar2);
    }
  }
  (*DAT_00cc7482)(uVar1);
  (*DAT_00cc747a)(&DAT_009e0370);
  return *(undefined4 *)(puVar4 + 8);
}

