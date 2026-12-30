// FUN_00648590 at 00648590

uint __thiscall FUN_00648590(void *this,undefined4 param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = *(int *)((int)this + 0x14) - *(int *)((int)this + 0x18);
  if (uVar1 < param_2) {
    param_2 = uVar1;
  }
  FUN_006434a0(param_1,*(int *)((int)this + 0x10) + *(int *)((int)this + 0x18),param_2);
  *(int *)((int)this + 0x18) = *(int *)((int)this + 0x18) + param_2;
  return param_2;
}

