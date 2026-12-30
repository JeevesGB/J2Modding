// FUN_006357d0 at 006357d0

void __thiscall FUN_006357d0(void *this,undefined4 param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  
  uVar2 = (uint)(*(uint *)((int)this + 0x1d0) < *(uint *)((int)this + 0x1d4));
  if (*(uint *)((int)this + uVar2 * 4 + 0x1d0) < DAT_007698c0) {
    uVar2 = 1 - uVar2;
    *(uint *)((int)this + uVar2 * 4 + 0x1d0) = DAT_007698c0;
  }
  puVar1 = (undefined4 *)((int)this + uVar2 * 4 + 0x1c8);
  if (puVar1 != &param_1) {
    *puVar1 = param_1;
  }
  return;
}

