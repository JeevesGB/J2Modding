// FUN_004409a0 at 004409a0

undefined4 FUN_004409a0(int param_1)

{
  int iVar1;
  void *pvVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  void *this;
  
  iVar1 = *(int *)(param_1 + 0x148);
  iVar4 = FUN_0056a1a0("Menu",0);
  iVar3 = DAT_007a08e8;
  pvVar2 = *(void **)(*(int *)(DAT_007a08e8 + 0x3a4) + 0x66c);
  *(float *)((int)pvVar2 + 0x498) = -0.0 - *(float *)(*(int *)(param_1 + 0xcc) + 0x194);
  *(float *)((int)pvVar2 + 0x48c) = -0.0 - *(float *)(*(int *)(param_1 + 0xcc) + 400);
  FUN_0041293c(pvVar2,*(float *)(*(int *)(param_1 + 0xcc) + 0x19c));
  FUN_004129be(*(void **)(*(int *)(iVar3 + 0x3a4) + 0x66c),
               *(float *)(*(int *)(param_1 + 0xcc) + 0x198));
  if (iVar1 == 5) {
    iVar5 = FUN_00555d30();
    FUN_0043363f(*(int *)(DAT_007992bc + 0x74) * 0x78 + 4 + DAT_007992b8,0.0);
    iVar3 = DAT_007a08e8;
    DAT_007987e0 = (int)*(float *)(iVar5 + 0x10c) * 0x78 + 4 + DAT_007992b8;
    *(undefined4 *)(DAT_007987e0 + 0x54) = 1;
    pvVar2 = *(void **)(*(int *)(iVar3 + 0x4c) + 8);
    FUN_004fefb2(pvVar2,DAT_007987e0 + 0x14,*(undefined4 **)((int)pvVar2 + 8),
                 *(int **)(DAT_007987e0 + 8),*(int **)(DAT_007987e0 + 0xc),0,0);
    iVar3 = DAT_007987e0;
    FUN_00689ab0();
    FUN_0043363f(iVar3,0.006981317);
    iVar3 = DAT_007a08e8;
    FUN_0041511b(*(void **)(DAT_007a08e8 + 0x3a4),DAT_007987e0);
    uVar6 = FUN_00466e86(0);
    FUN_00415134(*(void **)(iVar3 + 0x3a4),uVar6);
    FUN_004152a3(this,"CharacterDebug",0,0,0);
    FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"CharDebug_SelectAnim");
  }
  if (iVar1 == 0xc) {
    if (*(int *)(iVar4 + 0x5c + (uint)(*(uint *)(iVar4 + 100) < *(uint *)(iVar4 + 0x68)) * 4) == 0)
    {
      FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"career_hub");
      DAT_007a0950 = 0;
    }
    else {
      FUN_0047f22c(iVar4 + 0x5c);
    }
  }
  return 1;
}

