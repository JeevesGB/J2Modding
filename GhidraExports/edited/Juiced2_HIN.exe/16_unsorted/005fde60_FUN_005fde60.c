// FUN_005fde60 at 005fde60

void __thiscall FUN_005fde60(void *this,int *param_1)

{
  int iVar1;
  
  if (((DAT_007a0c18 != 0) && (iVar1 = *(int *)((int)this + 0x2c), iVar1 != 0)) ||
     (iVar1 = *(int *)((int)this + 0x28), iVar1 != 0)) {
    InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar1 + 8) + 4) + 0xc + iVar1));
  }
  *param_1 = iVar1;
  return;
}

