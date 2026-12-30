// FUN_0046ea2e at 0046ea2e

undefined4
FUN_0046ea2e(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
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
  _memset(&DAT_009e1840,0,0x400);
  FUN_005d8a90(&DAT_009e1840,param_1);
  if (DAT_009dfe6c != 0) {
    local_38 = 0;
    local_44 = PTR_DAT_00a0f9f0;
    local_40 = 0x73ae52cd;
    local_3c = &DAT_009e1840;
    uVar1 = thunk_FUN_00df5014(&local_44);
    return uVar1;
  }
  puVar4 = &DAT_009e1840;
  iVar2 = (*DAT_009dfe84)(&DAT_009e1840,param_2,param_3,param_4,param_5,param_6,param_7);
  uVar1 = (*DAT_00cc7492)();
  iVar3 = FUN_005d89b1(&DAT_009e1440,&DAT_009e1840,0x400);
  if ((iVar3 != -1) && (iVar2 != -1)) {
    iVar3 = FUN_0046d05a(&DAT_009e1440);
    if (iVar3 != 0) {
      FUN_0046e85e(iVar2);
    }
  }
  (*DAT_00cc7482)(uVar1);
  (*DAT_00cc747a)(&DAT_009e0370);
  return *(undefined4 *)(puVar4 + 8);
}

