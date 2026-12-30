// FUN_004eb5cb at 004eb5cb

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_004eb5cb(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  bool bVar3;
  int in_EAX;
  int iVar4;
  undefined3 extraout_var;
  int iVar5;
  void *extraout_ECX;
  void *extraout_ECX_00;
  void *this;
  undefined4 *extraout_EDX;
  int local_38 [4];
  int local_28 [4];
  int local_18 [5];
  
  (**(code **)(**(int **)(DAT_007a08e8 + 0x3d8) + 0x14))();
  if ((*(int *)(in_EAX + 0x108) != 0) || (this = extraout_ECX, *(int *)(in_EAX + 0x10c) != 0)) {
    iVar5 = *(int *)(in_EAX + 0x104);
    iVar4 = FUN_00516b31(-1);
    bVar3 = FUN_0051b1c8(*(int *)(in_EAX + 0xf8),iVar4,iVar5);
    this = extraout_ECX_00;
    if (CONCAT31(extraout_var,bVar3) == 0) {
      FUN_005520a0(0,0);
      FUN_0040c3eb(local_38);
      FUN_0040c3eb(local_28);
      FUN_0040c436(local_18);
      FUN_005513a0(2,local_18,local_28,local_38,0,0);
      if (local_18[0] != 0) {
        FUN_0056e3b0(local_18[0]);
      }
      if (local_28[0] != 0) {
        FUN_0056e3b0(local_28[0]);
      }
      if (local_38[0] == 0) {
        return 1;
      }
      FUN_0056e3b0(local_38[0]);
      return 1;
    }
  }
  FUN_004152a3(this,"CarChallengeSelect",0,0,0);
  _DAT_0077f884 = *(undefined4 *)(in_EAX + 0x104);
  _DAT_0077f888 = *(undefined4 *)(in_EAX + 0x100);
  _DAT_0077f88c = *(undefined4 *)(in_EAX + 0xf8);
  uVar1 = *(undefined4 *)(in_EAX + 0x104);
  uVar2 = *(undefined4 *)(in_EAX + 0x100);
  iVar5 = FUN_00516b31(-1);
  *(undefined4 *)(iVar5 + 0x854) = *extraout_EDX;
  *(undefined4 *)(iVar5 + 0x84c) = uVar1;
  *(undefined4 *)(iVar5 + 0x850) = uVar2;
  FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"mod_tuning_challenge");
  FUN_005520a0(0,0);
  return 1;
}

