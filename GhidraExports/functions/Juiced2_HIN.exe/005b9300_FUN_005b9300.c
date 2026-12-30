// FUN_005b9300 at 005b9300

void __thiscall FUN_005b9300(void *this,uint param_1)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  
  uVar3 = param_1;
  uVar2 = *(uint *)((int)this +
                   (uint)(*(uint *)((int)this + 0x10) < *(uint *)((int)this + 0x14)) * 4 + 8);
  uVar4 = (uint)(*(uint *)((int)this + 0x10) < *(uint *)((int)this + 0x14));
  if (*(uint *)((int)this + uVar4 * 4 + 0x10) < DAT_007698c0) {
    uVar4 = 1 - uVar4;
    *(uint *)((int)this + uVar4 * 4 + 0x10) = DAT_007698c0;
  }
  puVar1 = (uint *)((int)this + uVar4 * 4 + 8);
  if (puVar1 != &param_1) {
    *puVar1 = uVar2 | param_1;
  }
  iVar5 = *(int *)((int)this + 0x100);
  if (iVar5 != *(int *)((int)this + 0x104)) {
    do {
      FUN_005b9300(*(void **)(iVar5 + 4),uVar3);
      iVar5 = iVar5 + 8;
    } while (iVar5 != *(int *)((int)this + 0x104));
  }
  return;
}

