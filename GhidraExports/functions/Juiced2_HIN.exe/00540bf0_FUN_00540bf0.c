// FUN_00540bf0 at 00540bf0

void __thiscall FUN_00540bf0(void *this,undefined4 *param_1)

{
  undefined4 uVar1;
  
  if (*(int *)((int)this + 0x1c) == 0) {
    uVar1 = *(undefined4 *)(*(int *)((int)this + 0x1c) + 0x1c);
  }
  else {
    uVar1 = *(undefined4 *)(*(int *)((int)this + 0x1c) + 0x1c);
  }
  *param_1 = uVar1;
  param_1[1] = *(undefined4 *)(*(int *)((int)this + 0x1c) + 0x20);
  param_1[2] = *(undefined4 *)(*(int *)((int)this + 0x1c) + 0x24);
  return;
}

