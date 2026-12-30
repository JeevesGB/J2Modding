// FUN_00b53434 at 00b53434

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __fastcall FUN_00b53434(int param_1)

{
  int in_EAX;
  int iVar1;
  
  if (((param_1 != 0) && (in_EAX = in_EAX + -2, *(int *)(param_1 + -0x10) == 0xdddd)) &&
     (in_EAX = (*_DAT_0000ed52)(), in_EAX == 0)) {
    iVar1 = FUN_00b55484();
    (*_DAT_0000ebe0)();
    in_EAX = FUN_00b55434();
    *(int *)(iVar1 + -1) = in_EAX;
  }
  return in_EAX + -1;
}

