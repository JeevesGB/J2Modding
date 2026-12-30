// FUN_0053a6b0 at 0053a6b0

undefined4 __thiscall FUN_0053a6b0(void *this,uint param_1)

{
  int *piVar1;
  uint uVar2;
  uint *puVar3;
  undefined4 unaff_retaddr;
  
  uVar2 = param_1 % *(uint *)((int)this + 0x58);
  puVar3 = (uint *)(uVar2 * 0x2c + *(int *)((int)this + 0x54));
  if (param_1 != *puVar3) {
    return 7;
  }
  if (uVar2 == 0) {
    return 6;
  }
  if (puVar3[2] == 0) {
    return 1;
  }
  piVar1 = (int *)(**(code **)(*(int *)puVar3[2] + 0x2c))(0,0);
  (**(code **)(*piVar1 + 0x40))(puVar3[3],unaff_retaddr);
  return 0;
}

