// FUN_00441469 at 00441469

undefined4 FUN_00441469(int param_1)

{
  int iVar1;
  void *this;
  int iVar2;
  int iVar3;
  
  iVar1 = *(int *)(param_1 + 0x148);
  iVar2 = FUN_0056a1a0("Menu",0);
  iVar3 = DAT_007a08e8;
  this = *(void **)(*(int *)(DAT_007a08e8 + 0x3a4) + 0x66c);
  *(float *)((int)this + 0x498) = -0.0 - *(float *)(*(int *)(param_1 + 0xcc) + 0x194);
  *(float *)((int)this + 0x48c) = -0.0 - *(float *)(*(int *)(param_1 + 0xcc) + 400);
  FUN_0041293c(this,*(float *)(*(int *)(param_1 + 0xcc) + 0x19c));
  FUN_004129be(*(void **)(*(int *)(iVar3 + 0x3a4) + 0x66c),
               *(float *)(*(int *)(param_1 + 0xcc) + 0x198));
  FUN_00440647(param_1);
  if (iVar1 == 5) {
    iVar3 = FUN_00555d30();
    FUN_00440514((int)*(float *)(iVar3 + 0x10c));
  }
  if (iVar1 == 0xc) {
    if (*(int *)(iVar2 + 0x5c + (uint)(*(uint *)(iVar2 + 100) < *(uint *)(iVar2 + 0x68)) * 4) == 0)
    {
      FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"CharDebug_SelectVariant");
    }
    else {
      FUN_0047f22c(iVar2 + 0x5c);
    }
  }
  return 1;
}

