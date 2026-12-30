// FUN_005defa0 at 005defa0

uint __thiscall FUN_005defa0(void *this,undefined4 *param_1,int param_2)

{
  int iVar1;
  
  if (*(int *)((int)this + 0xc) == -1) {
    iVar1 = FUN_005dd530(*(int *)((int)this + 8));
    *(int *)((int)this + 0xc) = iVar1 - *(int *)(param_2 + 0xc);
    *(undefined4 *)((int)this + 0x10) = *(undefined4 *)(iVar1 + 0x24);
  }
  else {
    iVar1 = *(int *)(param_2 + 0xc) + *(int *)((int)this + 0xc);
  }
  if (*(size_t *)((int)this + 0x10) == 4) {
    *param_1 = *(undefined4 *)(iVar1 + 0x34);
    return *(uint *)((int)this + 0x10) >> 2;
  }
  _memcpy(param_1,(void *)(iVar1 + 0x34),*(size_t *)((int)this + 0x10));
  return *(uint *)((int)this + 0x10) >> 2;
}

