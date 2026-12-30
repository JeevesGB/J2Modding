// FUN_005a2500 at 005a2500

void __thiscall FUN_005a2500(void *this,int *param_1)

{
  int iVar1;
  
  iVar1 = *(int *)((int)this + -0xc);
  if (iVar1 == 0) {
    *param_1 = 0;
    return;
  }
  iVar1 = *(int *)(*(int *)(iVar1 + 4) + 4) + 4 + iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + 4));
  }
  *param_1 = iVar1;
  return;
}

