// FUN_00b54d94 at 00b54d94

int __fastcall FUN_00b54d94(int param_1,undefined4 param_2)

{
  int iVar1;
  
  *(undefined4 *)(param_1 + 0xe0) = param_2;
  *(undefined4 *)(param_1 + 0xd0) = param_2;
  iVar1 = FUN_00b54dc4();
  *(int *)(param_1 + 0xd8) = iVar1 + -1;
  return iVar1 + -2;
}

