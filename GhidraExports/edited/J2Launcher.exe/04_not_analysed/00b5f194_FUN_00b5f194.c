// FUN_00b5f194 at 00b5f194

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __fastcall FUN_00b5f194(int *param_1)

{
  int in_EAX;
  int iVar1;
  
  if (param_1 != (int *)0x0) {
    iVar1 = in_EAX + -5;
    if (*param_1 != _DAT_0000c8c9) {
      iVar1 = FUN_00b533f4();
    }
    iVar1 = iVar1 + -2;
    if (param_1[2] != _DAT_0000c8bf) {
      iVar1 = FUN_00b533f4();
    }
    in_EAX = iVar1 + -2;
    if (param_1[4] != _DAT_0000c8b5) {
      in_EAX = FUN_00b533f4();
    }
  }
  return in_EAX + -1;
}

