// FUN_0054f0d0 at 0054f0d0

uint __thiscall FUN_0054f0d0(void *this,undefined4 param_1)

{
  bool bVar1;
  uint in_EAX;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  uVar4 = 0;
  if (DAT_007a0cd0 == 0) {
    bVar1 = true;
    if ((*(int *)((int)this + -0x1f0) != 0) &&
       (iVar2 = FUN_00543150(*(int *)(*(int *)((int)this + -0x1f0) + 8)), iVar2 == 0)) {
      bVar1 = false;
    }
    uVar3 = 0;
    if (*(int *)((int)this + -0x24c) - *(int *)((int)this + -0x250) >> 2 != 0) {
      do {
        FUN_0056abe0(param_1);
        uVar4 = uVar4 + 1;
        uVar3 = *(int *)((int)this + -0x24c) - *(int *)((int)this + -0x250) >> 2;
      } while (uVar4 < uVar3);
    }
    if ((bVar1) &&
       (uVar4 = 0, *(int *)((int)this + -0x26c) - *(int *)((int)this + -0x270) >> 2 != 0)) {
      do {
        uVar3 = *(int *)((int)this + -0x270) + uVar4 * 4;
        if (*(int *)(*(int *)((int)this + -0x270) + uVar4 * 4) != 0) {
          uVar3 = FUN_0056abe0(param_1);
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < (uint)(*(int *)((int)this + -0x26c) - *(int *)((int)this + -0x270) >> 2));
    }
    uVar4 = 0;
    if (*(int *)((int)this + -0x22c) - *(int *)((int)this + -0x230) >> 2 != 0) {
      do {
        uVar3 = *(int *)((int)this + -0x230) + uVar4 * 4;
        if (*(int *)(*(int *)((int)this + -0x230) + uVar4 * 4) != 0) {
          uVar3 = FUN_0056abe0(param_1);
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < (uint)(*(int *)((int)this + -0x22c) - *(int *)((int)this + -0x230) >> 2));
    }
    return uVar3;
  }
  DAT_0076bb58 = 0;
  return in_EAX;
}

