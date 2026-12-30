// FUN_00b533f4 at 00b533f4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __fastcall FUN_00b533f4(int param_1)

{
  int in_EAX;
  int iVar1;
  
  if ((param_1 != 0) && (in_EAX = (*_DAT_0000ed9c)(), in_EAX == 0)) {
    iVar1 = FUN_00b55484();
    (*_DAT_0000ec2a)();
    in_EAX = FUN_00b55434();
    *(int *)(iVar1 + -1) = in_EAX;
  }
  return in_EAX + -1;
}

