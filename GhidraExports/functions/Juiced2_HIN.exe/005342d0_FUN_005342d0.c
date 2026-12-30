// FUN_005342d0 at 005342d0

undefined4 __thiscall FUN_005342d0(void *this,int *param_1)

{
  int iVar1;
  float *pfVar2;
  uint uVar3;
  float10 fVar4;
  float10 fVar5;
  
  fVar4 = (float10)(**(code **)(*param_1 + 0xc))();
  fVar5 = (float10)(**(code **)(*param_1 + 0xc))();
  iVar1 = *(int *)((int)this + 0x18);
  if (*(int *)((int)this + 0x14) == *(int *)((int)this + 0x10) + iVar1 * 8) {
    uVar3 = ((uint)(iVar1 * 3) >> 1) + 1;
    if (iVar1 == 0) {
      uVar3 = 1;
    }
    FUN_00535610(uVar3);
  }
  pfVar2 = *(float **)((int)this + 0x14);
  *(float **)((int)this + 0x14) = pfVar2 + 2;
  if (pfVar2 != (float *)0x0) {
    *pfVar2 = (float)fVar4;
    pfVar2[1] = (float)fVar5;
  }
  return 1;
}

