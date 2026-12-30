// FUN_0093d68e at 0093d68e

int __thiscall FUN_0093d68e(int param_1,undefined4 param_2)

{
  int iVar1;
  
  if ((*(int *)(param_1 + 0x10) != 0) &&
     (iVar1 = FUN_00937df9(*(undefined4 *)(param_1 + 0xc),param_2,*(undefined4 *)(param_1 + 0x14)),
     iVar1 < 0)) {
    return iVar1;
  }
  *(undefined4 *)(param_1 + 8) = param_2;
  return 0;
}

