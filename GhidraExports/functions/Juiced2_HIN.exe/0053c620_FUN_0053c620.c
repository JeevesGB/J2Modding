// FUN_0053c620 at 0053c620

void __thiscall FUN_0053c620(void *this,undefined4 param_1,uint param_2)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  int *piVar4;
  
  if ((uint)(*(int *)((int)this + 0xb4) - *(int *)((int)this + 0xb0) >> 4) <= param_2) {
    iVar1 = *(int *)((int)this + 0xb8);
    if (*(int *)((int)this + 0xb4) == iVar1 * 0x10 + *(int *)((int)this + 0xb0)) {
      uVar3 = ((uint)(iVar1 * 3) >> 1) + 1;
      if (iVar1 == 0) {
        uVar3 = 1;
      }
      FUN_0053c8a0(uVar3);
    }
    iVar1 = *(int *)((int)this + 0xb4);
    *(int *)((int)this + 0xb4) = iVar1 + 0x10;
    if (iVar1 != 0) {
      FUN_0062da80();
    }
  }
  piVar4 = (int *)(param_2 * 0x10 + *(int *)((int)this + 0xb0));
  iVar1 = piVar4[2];
  if (piVar4[1] == *piVar4 + iVar1 * 4) {
    uVar3 = ((uint)(iVar1 * 3) >> 1) + 1;
    if (iVar1 == 0) {
      uVar3 = 1;
    }
    FUN_005ceab0(uVar3);
  }
  puVar2 = (undefined4 *)piVar4[1];
  piVar4[1] = (int)(puVar2 + 1);
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = param_1;
  }
  return;
}

