// FUN_004129be at 004129be

void __thiscall FUN_004129be(void *this,float param_1)

{
  float fVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  
  iVar2 = *(int *)(*(int *)(*(int *)(DAT_007a08e8 + 0x3a4) + 0x65c) + *(int *)((int)this + 0x10) * 4
                  );
  if (*(int *)(iVar2 + 0x344) != 0) {
    fVar3 = *(float *)(iVar2 + 0x34c);
    fVar4 = *(float *)(iVar2 + 0x350);
    *(float *)((int)this + 0x4a0) =
         *(float *)(iVar2 + 0x348) * param_1 + *(float *)((int)this + 0x4a0);
    fVar3 = fVar3 * 0.017453292;
    fVar4 = fVar4 * 0.017453292;
    fVar1 = *(float *)((int)this + 0x4a0);
    if ((fVar3 <= fVar1) && (fVar3 = fVar1, fVar4 < fVar1)) {
      fVar3 = fVar4;
    }
    *(float *)((int)this + 0x4a0) = fVar3;
  }
  return;
}

