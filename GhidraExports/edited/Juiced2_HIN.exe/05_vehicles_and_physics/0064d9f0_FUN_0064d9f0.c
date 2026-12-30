// FUN_0064d9f0 at 0064d9f0

bool __thiscall FUN_0064d9f0(void *this,int param_1)

{
  int iVar1;
  int iVar2;
  float10 fVar3;
  float fVar4;
  int *piVar5;
  
  if (*(int *)((int)this + 0xdc) != 0) {
    iVar2 = *(int *)((int)this + 0xe0);
    iVar1 = *(int *)((int)this + 0xe8);
    if (*(int *)((int)this + 0xe4) == 0) {
      fVar4 = *(float *)(iVar1 + 0x198);
    }
    else {
      fVar4 = 1.0 - *(float *)(iVar1 + 0x198);
    }
    fVar4 = fVar4 * *(float *)(iVar1 + 0xdc) * 0.5;
    *(float *)(iVar2 + 0x20) = fVar4;
    fVar3 = FUN_0040d196(*(float *)(iVar2 + 0x18) * fVar4);
    fVar3 = fVar3 * (float10)*(float *)(iVar2 + 0x24);
    *(float *)(iVar2 + 0x28) = (float)(fVar3 + fVar3);
    piVar5 = *(int **)((int)this + 0xe0);
    if (piVar5 != (int *)0x0) {
      InterlockedIncrement(piVar5 + 1);
    }
    FUN_0064ce00(piVar5);
    param_1 = 0;
    FUN_005fe580(&param_1);
    *(undefined4 *)((int)this + 0xdc) = 0;
    return true;
  }
  iVar2 = FUN_00654f10((int)this);
  return iVar2 != 0;
}

