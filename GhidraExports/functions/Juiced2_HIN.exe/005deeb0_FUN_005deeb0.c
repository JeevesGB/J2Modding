// FUN_005deeb0 at 005deeb0

uint __thiscall FUN_005deeb0(void *this,undefined4 *param_1)

{
  LONG *lpAddend;
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = DAT_007d4710;
  iVar1 = *(int *)((int)this + 8);
  if (DAT_007d4710 != 0) {
    lpAddend = (LONG *)(DAT_007d4710 + 4);
    InterlockedIncrement(lpAddend);
    if (*lpAddend == -1) {
      InterlockedDecrement(lpAddend);
      iVar3 = 0;
    }
  }
  uVar2 = FUN_005dd530(iVar1);
  *(undefined4 *)((int)this + 0xc) = uVar2;
  if (iVar3 != 0) {
    InterlockedDecrement((LONG *)(iVar3 + 4));
  }
  iVar1 = *(int *)((int)this + 0xc);
  if (*(size_t *)(iVar1 + 0x24) != 4) {
    _memcpy(param_1,(void *)(iVar1 + 0x34),*(size_t *)(iVar1 + 0x24));
    return *(uint *)(*(int *)((int)this + 0xc) + 0x24) >> 2;
  }
  *param_1 = *(undefined4 *)(iVar1 + 0x34);
  return *(uint *)(*(int *)((int)this + 0xc) + 0x24) >> 2;
}

