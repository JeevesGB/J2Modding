// FUN_00babec8 at 00babec8

int __fastcall FUN_00babec8(int param_1,undefined4 param_2)

{
  int iVar1;
  
  *(undefined4 *)(param_1 + 0xe0) = param_2;
  *(undefined4 *)(param_1 + 0xd0) = param_2;
  iVar1 = FUN_00babef8();
  *(int *)(param_1 + 0xd8) = iVar1 + -1;
  return iVar1 + -2;
}

