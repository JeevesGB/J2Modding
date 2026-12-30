// FUN_00635770 at 00635770

void __thiscall FUN_00635770(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  
  uVar2 = (uint)(*(uint *)((int)this + 0x1c0) < *(uint *)((int)this + 0x1c4));
  if (*(uint *)((int)this + uVar2 * 4 + 0x1c0) < DAT_007698c0) {
    uVar2 = 1 - uVar2;
    *(uint *)((int)this + uVar2 * 4 + 0x1c0) = DAT_007698c0;
  }
  puVar1 = (undefined4 *)((int)this + uVar2 * 0x10 + 0x1a0);
  if (puVar1 != &param_1) {
    *puVar1 = param_1;
    puVar1[1] = param_2;
    puVar1[2] = param_3;
  }
  return;
}

