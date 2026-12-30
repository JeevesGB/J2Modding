// FUN_00599ae0 at 00599ae0

int * __thiscall FUN_00599ae0(void *this,int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  if (iVar1 != 0) {
    FUN_0056f110();
  }
  *(int *)this = iVar1;
  FUN_004320d2();
  return this;
}

