// FUN_006aa5ed at 006aa5ed

size_t __thiscall FUN_006aa5ed(void *this,void *param_1,size_t param_2)

{
  int iVar1;
  
  iVar1 = FUN_006aa132((int)this);
  if (iVar1 == 0) {
    FUN_006a9f13((int)this,-99);
  }
  else if ((param_1 == (void *)0x0) || ((int)param_2 < 1)) {
    FUN_006a9f13((int)this,-99);
  }
  else {
    iVar1 = *(int *)((int)this + 0x24) + param_2;
    if ((iVar1 <= *(int *)((int)this + 0x28)) || (iVar1 = FUN_006aa572(this,iVar1), iVar1 == 0)) {
      _memcpy((void *)(*(int *)((int)this + 0x1c) + *(int *)((int)this + 0x20)),param_1,param_2);
      *(int *)((int)this + 0x24) = *(int *)((int)this + 0x24) + param_2;
      *(undefined4 *)((int)this + 0x20) = *(undefined4 *)((int)this + 0x24);
      return param_2;
    }
  }
  return 0xffffffff;
}

