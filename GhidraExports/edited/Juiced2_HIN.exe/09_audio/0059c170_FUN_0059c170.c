// FUN_0059c170 at 0059c170

int __thiscall FUN_0059c170(void *this,int param_1)

{
  int iVar1;
  int local_8;
  
  local_8 = 0;
  while( true ) {
    if (*(int *)(*(int *)((int)this + 0x54) + 0xd0) <= local_8) {
      return -1;
    }
    iVar1 = _BinkGetTrackID_8(*(undefined4 *)((int)this + 0x54),local_8);
    if (iVar1 == param_1) break;
    local_8 = local_8 + 1;
  }
  return local_8;
}

