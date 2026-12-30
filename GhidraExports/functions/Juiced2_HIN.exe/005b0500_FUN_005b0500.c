// FUN_005b0500 at 005b0500

void __thiscall FUN_005b0500(void *this,undefined4 param_1,float param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  float *pfVar2;
  uint uVar3;
  uint uVar4;
  float *pfVar5;
  
  uVar3 = DAT_007698c0;
  uVar4 = (uint)(*(uint *)((int)this + 0x130) < *(uint *)((int)this + 0x134));
  if (*(uint *)((int)this + uVar4 * 4 + 0x130) < DAT_007698c0) {
    uVar4 = 1 - uVar4;
    *(uint *)((int)this + uVar4 * 4 + 0x130) = DAT_007698c0;
  }
  puVar1 = (undefined4 *)((int)this + uVar4 * 4 + 0x128);
  if (puVar1 != &param_1) {
    *puVar1 = param_1;
  }
  pfVar5 = &param_2;
  if (param_2 == 0.0) {
    pfVar5 = (float *)&param_1;
  }
  uVar4 = (uint)(*(uint *)((int)this + 0x140) < *(uint *)((int)this + 0x144));
  if (*(uint *)((int)this + uVar4 * 4 + 0x140) < uVar3) {
    uVar4 = 1 - uVar4;
    *(uint *)((int)this + uVar4 * 4 + 0x140) = uVar3;
  }
  pfVar2 = (float *)((int)this + uVar4 * 4 + 0x138);
  if (pfVar2 != pfVar5) {
    *pfVar2 = *pfVar5;
  }
  uVar4 = (uint)(*(uint *)((int)this + 0x150) < *(uint *)((int)this + 0x154));
  if (*(uint *)((int)this + uVar4 * 4 + 0x150) < uVar3) {
    uVar4 = 1 - uVar4;
    *(uint *)((int)this + uVar4 * 4 + 0x150) = uVar3;
  }
  puVar1 = (undefined4 *)((int)this + uVar4 * 4 + 0x148);
  if (puVar1 != &param_3) {
    *puVar1 = param_3;
  }
  return;
}

