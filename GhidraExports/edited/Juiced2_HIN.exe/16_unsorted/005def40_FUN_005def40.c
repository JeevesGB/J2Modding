// FUN_005def40 at 005def40

uint __thiscall FUN_005def40(void *this,undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = FUN_005dd530(*(int *)((int)this + 8));
  *(int *)((int)this + 0xc) = iVar1;
  if (*(size_t *)(iVar1 + 0x24) == 4) {
    *param_1 = *(undefined4 *)(iVar1 + 0x34);
    return *(uint *)(*(int *)((int)this + 0xc) + 0x24) >> 2;
  }
  _memcpy(param_1,(void *)(iVar1 + 0x34),*(size_t *)(iVar1 + 0x24));
  return *(uint *)(*(int *)((int)this + 0xc) + 0x24) >> 2;
}

