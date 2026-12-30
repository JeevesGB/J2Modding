// FUN_0057cbc0 at 0057cbc0

undefined4 __thiscall FUN_0057cbc0(void *this,uint param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(*(int *)((int)this + 0x4c) + 0x114);
  if ((uVar1 <= param_1) && (param_1 < *(int *)(*(int *)((int)this + 0x4c) + 0x118) + uVar1)) {
    return 1;
  }
  return 0;
}

