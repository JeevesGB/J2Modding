// FUN_006480a0 at 006480a0

size_t __thiscall FUN_006480a0(void *this,void *param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = *(int *)((int)this + 0x10) - *(int *)((int)this + 0x14);
  if (uVar1 < param_2) {
    param_2 = uVar1;
  }
  if (param_2 != 0) {
    _memcpy(param_1,(void *)(*(int *)((int)this + 0xc) + *(int *)((int)this + 0x14)),param_2);
    *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + param_2;
  }
  return param_2;
}

