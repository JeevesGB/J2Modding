// FUN_0041293c at 0041293c

void __thiscall FUN_0041293c(void *this,float param_1)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  iVar1 = *(int *)(*(int *)(*(int *)(DAT_007a08e8 + 0x3a4) + 0x65c) + *(int *)((int)this + 0x10) * 4
                  );
  if (*(int *)(iVar1 + 0x344) != 0) {
    fVar4 = *(float *)((int)this + 0x4a0) - *(float *)(iVar1 + 0x348) * param_1;
    fVar2 = *(float *)(iVar1 + 0x34c) * 0.017453292;
    fVar3 = *(float *)(iVar1 + 0x350) * 0.017453292;
    *(float *)((int)this + 0x4a0) = fVar4;
    if ((fVar2 <= fVar4) && (fVar2 = fVar4, fVar3 < fVar4)) {
      fVar2 = fVar3;
    }
    *(float *)((int)this + 0x4a0) = fVar2;
  }
  return;
}

