// FUN_005f7f10 at 005f7f10

undefined4 * __thiscall FUN_005f7f10(void *this,uint param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint local_14;
  
  if (param_1 == 0) {
    puVar1 = (undefined4 *)FUN_005f8680();
    return puVar1;
  }
  if (*(uint *)((int)this + 8) < param_1) {
    piVar2 = FUN_00571db0();
    puVar1 = (undefined4 *)FUN_0056e300(param_1 * 0x18,0x10,0,0,piVar2);
    uVar5 = (*(int *)((int)this + 4) - *(int *)this) / 0x18;
    if (*(int *)this != 0) {
      local_14 = uVar5;
      if (param_1 <= uVar5) {
        local_14 = param_1;
      }
      if (local_14 != 0) {
        iVar6 = 0;
        puVar4 = puVar1;
        do {
          if (puVar4 != (undefined4 *)0x0) {
            iVar3 = *(int *)this + iVar6;
            *puVar4 = *(undefined4 *)(*(int *)this + iVar6);
            puVar4[1] = *(undefined4 *)(iVar3 + 4);
            FUN_005f7e80(puVar4 + 2,(int *)(iVar3 + 8));
          }
          iVar6 = iVar6 + 0x18;
          puVar4 = puVar4 + 6;
          local_14 = local_14 - 1;
        } while (local_14 != 0);
      }
      iVar3 = *(int *)((int)this + 4) - *(int *)this;
      iVar6 = iVar3 >> 0x1f;
      uVar7 = 0;
      if (iVar3 / 0x18 + iVar6 != iVar6) {
        iVar6 = 0;
        do {
          FUN_005f7bb0((int *)(iVar6 + 8 + *(int *)this));
          uVar7 = uVar7 + 1;
          iVar6 = iVar6 + 0x18;
        } while (uVar7 < (uint)((*(int *)((int)this + 4) - *(int *)this) / 0x18));
      }
      FUN_0056e3b0(*(int *)this);
    }
    puVar4 = puVar1 + uVar5 * 6;
    *(undefined4 **)this = puVar1;
    *(uint *)((int)this + 8) = param_1;
    *(undefined4 **)((int)this + 4) = puVar4;
  }
  else {
    if (param_1 < (uint)((*(int *)((int)this + 4) - *(int *)this) / 0x18)) {
      iVar6 = param_1 * 0x18;
      uVar5 = param_1;
      do {
        FUN_005f7bb0((int *)(iVar6 + 8 + *(int *)this));
        uVar5 = uVar5 + 1;
        iVar6 = iVar6 + 0x18;
      } while (uVar5 < (uint)((*(int *)((int)this + 4) - *(int *)this) / 0x18));
    }
    iVar6 = *(int *)((int)this + 4) - *(int *)this;
    puVar4 = (undefined4 *)(iVar6 * 0x2aaaaaab);
    if (param_1 < (uint)(iVar6 / 0x18)) {
      puVar1 = (undefined4 *)(*(int *)this + param_1 * 0x18);
      *(undefined4 **)((int)this + 4) = puVar1;
      return puVar1;
    }
  }
  return puVar4;
}

