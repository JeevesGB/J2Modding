// FUN_00537c10 at 00537c10

int __thiscall FUN_00537c10(void *this,byte param_1)

{
  int iVar1;
  
  iVar1 = (int)this + (-300 - *(int *)((int)this + -4));
  FUN_00537c50();
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0(iVar1);
  }
  return iVar1;
}

