// FUN_0053a1c0 at 0053a1c0

undefined4 __thiscall FUN_0053a1c0(void *this,uint param_1,uint *param_2)

{
  uint *puVar1;
  uint uVar2;
  
  *param_2 = 0;
  uVar2 = param_1 % *(uint *)((int)this + 0x58);
  puVar1 = (uint *)(uVar2 * 0x2c + *(int *)((int)this + 0x54));
  if (param_1 != *puVar1) {
    return 7;
  }
  if (uVar2 == 0) {
    return 6;
  }
  if (puVar1[2] == 0) {
    return 1;
  }
  *param_2 = puVar1[7];
  return 0;
}

