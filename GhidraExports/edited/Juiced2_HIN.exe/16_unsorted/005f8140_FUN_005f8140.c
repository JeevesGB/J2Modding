// FUN_005f8140 at 005f8140

undefined4 * __thiscall FUN_005f8140(void *this,uint param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint local_14;
  
  if (param_1 == 0) {
    puVar1 = (undefined4 *)FUN_005f8720();
    return puVar1;
  }
  if (*(uint *)((int)this + 8) < param_1) {
    piVar2 = FUN_00571db0();
    puVar1 = (undefined4 *)FUN_0056e300(param_1 * 0x14,0x10,0,0,piVar2);
    uVar5 = (*(int *)((int)this + 4) - *(int *)this) / 0x14;
    if (*(int *)this != 0) {
      local_14 = uVar5;
      if (param_1 <= uVar5) {
        local_14 = param_1;
      }
      if (local_14 != 0) {
        iVar6 = 0;
        puVar3 = puVar1;
        do {
          if (puVar3 != (undefined4 *)0x0) {
            iVar4 = *(int *)this;
            *puVar3 = *(undefined4 *)(iVar4 + iVar6);
            FUN_005f80c0(puVar3 + 1,(int *)(iVar4 + iVar6 + 4));
          }
          iVar6 = iVar6 + 0x14;
          puVar3 = puVar3 + 5;
          local_14 = local_14 - 1;
        } while (local_14 != 0);
      }
      iVar4 = *(int *)((int)this + 4) - *(int *)this;
      iVar6 = iVar4 >> 0x1f;
      uVar7 = 0;
      if (iVar4 / 0x14 + iVar6 != iVar6) {
        iVar6 = 0;
        do {
          FUN_005f7d20((int *)(iVar6 + 4 + *(int *)this));
          uVar7 = uVar7 + 1;
          iVar6 = iVar6 + 0x14;
        } while (uVar7 < (uint)((*(int *)((int)this + 4) - *(int *)this) / 0x14));
      }
      FUN_0056e3b0(*(int *)this);
    }
    puVar3 = puVar1 + uVar5 * 5;
    *(undefined4 **)this = puVar1;
    *(uint *)((int)this + 8) = param_1;
    *(undefined4 **)((int)this + 4) = puVar3;
  }
  else {
    if (param_1 < (uint)((*(int *)((int)this + 4) - *(int *)this) / 0x14)) {
      iVar6 = param_1 * 0x14;
      uVar5 = param_1;
      do {
        FUN_005f7d20((int *)(iVar6 + 4 + *(int *)this));
        uVar5 = uVar5 + 1;
        iVar6 = iVar6 + 0x14;
      } while (uVar5 < (uint)((*(int *)((int)this + 4) - *(int *)this) / 0x14));
    }
    iVar6 = *(int *)((int)this + 4) - *(int *)this;
    puVar3 = (undefined4 *)(iVar6 * 0x66666667);
    if (param_1 < (uint)(iVar6 / 0x14)) {
      puVar1 = (undefined4 *)(*(int *)this + param_1 * 0x14);
      *(undefined4 **)((int)this + 4) = puVar1;
      return puVar1;
    }
  }
  return puVar3;
}

