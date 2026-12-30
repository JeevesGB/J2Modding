// FUN_005a6450 at 005a6450

void __thiscall FUN_005a6450(void *this,float param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = 0;
  if (*(int *)((int)this + 100) != 0) {
    iVar2 = 0;
    do {
      *(float *)(*(int *)((int)this + 0x60) + 0x40 + iVar2) = param_1 * param_1;
      uVar1 = uVar1 + 1;
      iVar2 = iVar2 + 100;
    } while (uVar1 < *(uint *)((int)this + 100));
  }
  return;
}

