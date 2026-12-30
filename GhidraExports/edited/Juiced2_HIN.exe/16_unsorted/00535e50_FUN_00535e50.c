// FUN_00535e50 at 00535e50

undefined4 __thiscall FUN_00535e50(void *this,uint param_1,uint *param_2)

{
  uint *puVar1;
  uint uVar2;
  
  uVar2 = param_1 % *(uint *)(*(int *)((int)this + 0xc) + 0x58);
  puVar1 = (uint *)(uVar2 * 0x2c + *(int *)(*(int *)((int)this + 0xc) + 0x54));
  if (param_1 != *puVar1) {
    return 7;
  }
  if (uVar2 == 0) {
    return 6;
  }
  if (puVar1[2] == 0) {
    return 1;
  }
  *param_2 = puVar1[8];
  return 0;
}

