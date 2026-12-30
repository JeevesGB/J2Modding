// FUN_0062aef0 at 0062aef0

void __thiscall FUN_0062aef0(void *this,float param_1)

{
  float *pfVar1;
  float fVar2;
  uint uVar3;
  
  pfVar1 = (float *)(*(int *)((int)this + 0x148) + 0x14c);
  if ((*pfVar1 <= param_1 && param_1 != *pfVar1) &&
     (fVar2 = *(float *)(*(int *)((int)this + 0x148) + 0x150), param_1 < fVar2)) {
    param_1 = fVar2;
  }
  uVar3 = (uint)(*(uint *)((int)this + 0x140) < *(uint *)((int)this + 0x144));
  if (*(uint *)((int)this + uVar3 * 4 + 0x140) < DAT_007698c0) {
    uVar3 = 1 - uVar3;
    *(uint *)((int)this + uVar3 * 4 + 0x140) = DAT_007698c0;
  }
  pfVar1 = (float *)((int)this + uVar3 * 4 + 0x138);
  if (pfVar1 != &param_1) {
    *pfVar1 = param_1;
  }
  return;
}

