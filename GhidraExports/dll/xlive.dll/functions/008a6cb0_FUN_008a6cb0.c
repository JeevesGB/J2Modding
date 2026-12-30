// FUN_008a6cb0 at 008a6cb0

int __thiscall FUN_008a6cb0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = FUN_008a6bdf(param_2);
  if (-1 < iVar1) {
    FUN_009c6704(param_3);
    *(undefined4 *)(param_1 + 0x30) = param_4;
  }
  return iVar1;
}

