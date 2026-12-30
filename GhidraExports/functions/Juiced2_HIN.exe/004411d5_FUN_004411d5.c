// FUN_004411d5 at 004411d5

undefined4 FUN_004411d5(int param_1)

{
  int iVar1;
  int iVar2;
  void *this;
  int iVar3;
  int iVar4;
  char *pcVar5;
  
  iVar1 = *(int *)(param_1 + 0x148);
  iVar3 = FUN_0056a1a0("Menu",0);
  iVar4 = DAT_007a08e8;
  iVar2 = *(int *)(DAT_007987e0 + 0xc);
  this = *(void **)(*(int *)(DAT_007a08e8 + 0x3a4) + 0x66c);
  *(float *)((int)this + 0x498) = -0.0 - *(float *)(*(int *)(param_1 + 0xcc) + 0x194);
  *(float *)((int)this + 0x48c) = -0.0 - *(float *)(*(int *)(param_1 + 0xcc) + 400);
  FUN_0041293c(this,*(float *)(*(int *)(param_1 + 0xcc) + 0x19c));
  FUN_004129be(*(void **)(*(int *)(iVar4 + 0x3a4) + 0x66c),
               *(float *)(*(int *)(param_1 + 0xcc) + 0x198));
  FUN_00440647(param_1);
  if (iVar1 == 5) {
    iVar4 = FUN_00555d30();
    DAT_00798798 = (int)*(float *)(iVar4 + 0x10c);
    if (*(int *)(DAT_007987e8 * 0x1e8 + 0xc + *(int *)(iVar2 + 0xc)) != 0) {
      pcVar5 = "CharDebug_SelectMorph";
      goto LAB_004412fe;
    }
    FUN_00440514(DAT_00798798);
  }
  if (iVar1 != 0xc) {
    return 1;
  }
  if (*(int *)(iVar3 + 0x5c + (uint)(*(uint *)(iVar3 + 100) < *(uint *)(iVar3 + 0x68)) * 4) != 0) {
    FUN_0047f22c(iVar3 + 0x5c);
    return 1;
  }
  pcVar5 = "CharDebug_SelectAnim";
LAB_004412fe:
  FUN_00551ae0(*(int *)(param_1 + 0xcc),1,pcVar5);
  return 1;
}

