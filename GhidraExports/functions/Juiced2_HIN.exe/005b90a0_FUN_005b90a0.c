// FUN_005b90a0 at 005b90a0

undefined4 __thiscall FUN_005b90a0(void *this,float *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  float local_14 [4];
  undefined4 local_4;
  
  iVar4 = *(int *)((int)this + 0x100);
  uVar3 = (uint)(*(uint *)((int)this + 0xf4) < *(uint *)((int)this + 0xf8));
  iVar2 = *(int *)((int)this + 0x104);
  iVar1 = uVar3 * 0x14;
  *param_1 = *(float *)((int)this + uVar3 * 0x14 + 0xcc);
  param_1[1] = *(float *)((int)this + iVar1 + 0xd0);
  param_1[2] = *(float *)((int)this + iVar1 + 0xd4);
  param_1[4] = *(float *)((int)this + iVar1 + 0xdc);
  if (iVar4 != iVar2) {
    do {
      local_14[2] = 0.0;
      local_14[1] = 0.0;
      local_14[0] = 0.0;
      local_4 = 0;
      FUN_005b90a0(*(void **)(iVar4 + 4),local_14);
      FUN_005b8ea0(param_1,local_14);
      iVar4 = iVar4 + 8;
    } while (iVar4 != *(int *)((int)this + 0x104));
  }
  return 1;
}

