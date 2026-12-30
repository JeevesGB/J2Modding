// FUN_004f7912 at 004f7912

void __thiscall FUN_004f7912(void *this,int *param_1,int param_2)

{
  int iVar1;
  
  *(int *)((int)this + 0x1c) = param_2;
  if (param_2 != 0) {
    if (param_2 == 1) {
      iVar1 = 0;
    }
    else {
      if (param_2 < 2) {
        return;
      }
      iVar1 = 1;
    }
    FUN_004f6fc5(this,param_1,iVar1,0);
  }
  return;
}

