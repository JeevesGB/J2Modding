// FUN_00485543 at 00485543

int * __thiscall FUN_00485543(void *this,int *param_1)

{
  int iVar1;
  
  iVar1 = *(int *)((int)this + 0x30);
  *param_1 = iVar1;
  if (iVar1 != 0) {
    FUN_0056f0c0();
  }
  return param_1;
}

