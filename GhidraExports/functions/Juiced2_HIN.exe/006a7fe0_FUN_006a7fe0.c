// FUN_006a7fe0 at 006a7fe0

undefined4 __thiscall FUN_006a7fe0(void *this,int param_1)

{
  int iVar1;
  float fVar2;
  float fVar3;
  
  iVar1 = FUN_006a7830();
  if (((iVar1 != 0) && (fVar2 = *(float *)((int)this + 0x20), 0.0 <= fVar2)) &&
     (fVar2 <= *(float *)(param_1 + 0x20))) {
    fVar2 = *(float *)(param_1 + 0x20) - fVar2;
    *(float *)((int)this + 0x20) = fVar2;
    fVar3 = *(float *)(param_1 + 0x18) * *(float *)((int)this + 0x18) +
            *(float *)(param_1 + 0x14) * *(float *)((int)this + 0x14) +
            *(float *)(param_1 + 0x10) * *(float *)((int)this + 0x10);
    if (0.0 < fVar3) {
      *(float *)((int)this + 0x20) = (*(float *)(param_1 + 0x20) - fVar2) * fVar3;
      return 1;
    }
    *(float *)((int)this + 0x20) = -0.0 - fVar2 * fVar3;
    return 1;
  }
  return 0;
}

