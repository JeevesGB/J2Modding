// FUN_00540b90 at 00540b90

void __thiscall FUN_00540b90(void *this,undefined4 *param_1)

{
  undefined4 *puVar1;
  
  if (*(int *)((int)this + 0x1c) == 0) {
    puVar1 = (undefined4 *)((int)this + 0x24);
  }
  else {
    puVar1 = (undefined4 *)(*(int *)((int)this + 0x1c) + 8);
  }
  *puVar1 = *param_1;
  puVar1[1] = param_1[1];
  puVar1[2] = param_1[2];
  return;
}

