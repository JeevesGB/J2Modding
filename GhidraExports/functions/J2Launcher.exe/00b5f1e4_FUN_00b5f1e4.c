// FUN_00b5f1e4 at 00b5f1e4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __fastcall FUN_00b5f1e4(int param_1)

{
  int in_EAX;
  int iVar1;
  
  if (param_1 != 0) {
    iVar1 = in_EAX + -5;
    if (*(int *)(param_1 + 0x18) != _DAT_0000c88c) {
      iVar1 = FUN_00b533f4();
    }
    iVar1 = iVar1 + -2;
    if (*(int *)(param_1 + 0x20) != _DAT_0000c882) {
      iVar1 = FUN_00b533f4();
    }
    iVar1 = iVar1 + -2;
    if (*(int *)(param_1 + 0x28) != _DAT_0000c878) {
      iVar1 = FUN_00b533f4();
    }
    iVar1 = iVar1 + -2;
    if (*(int *)(param_1 + 0x30) != _DAT_0000c86e) {
      iVar1 = FUN_00b533f4();
    }
    iVar1 = iVar1 + -2;
    if (*(int *)(param_1 + 0x38) != _DAT_0000c864) {
      iVar1 = FUN_00b533f4();
    }
    iVar1 = iVar1 + -2;
    if (*(int *)(param_1 + 0x40) != _DAT_0000c85a) {
      iVar1 = FUN_00b533f4();
    }
    in_EAX = iVar1 + -2;
    if (*(int *)(param_1 + 0x48) != _DAT_0000c850) {
      in_EAX = FUN_00b533f4();
    }
  }
  return in_EAX + -1;
}

