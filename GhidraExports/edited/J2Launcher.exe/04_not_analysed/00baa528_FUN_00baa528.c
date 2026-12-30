// FUN_00baa528 at 00baa528

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __fastcall FUN_00baa528(int param_1)

{
  int in_EAX;
  int iVar1;
  
  if ((param_1 != 0) && (in_EAX = (*_DAT_0000ed9c)(), in_EAX == 0)) {
    iVar1 = FUN_00bac5b8();
    (*_DAT_0000ec2a)();
    in_EAX = FUN_00bac568();
    *(int *)(iVar1 + -1) = in_EAX;
  }
  return in_EAX + -1;
}

