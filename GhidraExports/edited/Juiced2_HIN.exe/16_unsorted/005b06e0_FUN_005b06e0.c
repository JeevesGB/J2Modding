// FUN_005b06e0 at 005b06e0

void __thiscall FUN_005b06e0(void *this,undefined4 param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  
  uVar2 = (uint)(*(uint *)((int)this + 0x1fc) < *(uint *)((int)this + 0x200));
  if (*(uint *)((int)this + uVar2 * 4 + 0x1fc) < DAT_007698c0) {
    uVar2 = 1 - uVar2;
    *(uint *)((int)this + uVar2 * 4 + 0x1fc) = DAT_007698c0;
  }
  puVar1 = (undefined4 *)((int)this + uVar2 * 4 + 500);
  if (puVar1 != &param_1) {
    *puVar1 = param_1;
  }
  return;
}

