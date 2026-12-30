// FUN_004f14d5 at 004f14d5

undefined4 __thiscall FUN_004f14d5(void *this,int param_1)

{
  void *this_00;
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  float fVar5;
  
  iVar4 = DAT_007a08e8;
  if (*(int *)((int)this + 0x50) == 0) {
    if ((*(int *)((int)this + 0x4c) != 0) &&
       (piVar3 = (int *)(*(int *)((int)this + 0x4c) + 0x1a8), *piVar3 != 0)) {
      *(undefined4 *)(*piVar3 + 0x1080) = 0;
      *(undefined4 *)(*(int *)(*(int *)((int)this + 0x4c) + 0x1a8) + 0x1088) = 0;
    }
    iVar4 = DAT_007a08e8;
    this_00 = *(void **)(*(int *)(DAT_007a08e8 + 0x3a4) + 0x66c);
    iVar1 = *(int *)(param_1 + 0xcc);
    *(float *)((int)this_00 + 0x48c) = -0.0 - *(float *)(iVar1 + 400);
    *(float *)((int)this_00 + 0x498) = -0.0 - *(float *)(iVar1 + 0x194);
    FUN_0041293c(this_00,*(float *)(iVar1 + 0x19c));
    FUN_004129be(*(void **)(*(int *)(iVar4 + 0x3a4) + 0x66c),
                 *(float *)(*(int *)(param_1 + 0xcc) + 0x198));
  }
  else {
    iVar1 = *(int *)(*(int *)(DAT_007a08e8 + 0x3a4) + 0x66c);
    iVar2 = *(int *)(param_1 + 0xcc);
    *(undefined4 *)(iVar1 + 0x48c) = *(undefined4 *)(iVar2 + 400);
    *(undefined4 *)(iVar1 + 0x498) = *(undefined4 *)(iVar2 + 0x194);
  }
  if (*(int *)((int)this + 0x4c) != 0) {
    fVar5 = *(float *)(*(int *)(param_1 + 0xcc) + 0x188);
    *(float *)((int)this + 0x58) = fVar5;
    fVar5 = (fVar5 - *(float *)((int)this + 0x5c)) * *(float *)(*(int *)(iVar4 + 4) + 0x24) * 5.0 +
            *(float *)((int)this + 0x5c);
    piVar3 = (int *)(*(int *)((int)this + 0x4c) + 0x1a8);
    *(float *)((int)this + 0x5c) = fVar5;
    if (*piVar3 != 0) {
      iVar4 = *piVar3;
      *(float *)(iVar4 + 0x109c) = fVar5;
      *(float *)(iVar4 + 0x10a0) = fVar5;
      FUN_004cedfb();
    }
  }
  return 1;
}

