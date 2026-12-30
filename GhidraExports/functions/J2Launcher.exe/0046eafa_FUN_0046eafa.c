// FUN_0046eafa at 0046eafa

undefined4 FUN_0046eafa(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined *puVar5;
  undefined *local_44;
  undefined4 local_40;
  undefined *local_3c;
  undefined4 local_38;
  
  (*DAT_00cc7476)(&DAT_009e0370);
  _memset(&DAT_009e1c40,0,0x400);
  FUN_005d8620(&DAT_009e1c40,param_1);
  if (DAT_009dfe6c != 0) {
    local_44 = PTR_DAT_00a0f9f0;
    local_40 = 0x9319ea81;
    local_3c = &DAT_009e1c40;
    local_38 = 0;
    uVar2 = thunk_FUN_00df5014(&local_44);
    return uVar2;
  }
  puVar5 = &DAT_009e1c40;
  iVar3 = (*DAT_009e03e4)(&DAT_009e1c40,param_2);
  uVar2 = (*DAT_00cc7492)();
  if (iVar3 != -1) {
    iVar4 = FUN_0046d05a(&DAT_009e1c40);
    if (iVar4 != 0) {
      FUN_0046e85e(iVar3);
      if (param_2 != 0) {
        uVar1 = *(undefined4 *)(PTR_DAT_009e0428 + 0x1bdd);
        *(undefined4 *)(param_2 + 0x1c) = 0;
        *(undefined4 *)(param_2 + 0x20) = uVar1;
      }
    }
  }
  (*DAT_00cc7482)(uVar2);
  (*DAT_00cc747a)(&DAT_009e0370);
  return *(undefined4 *)(puVar5 + 8);
}

