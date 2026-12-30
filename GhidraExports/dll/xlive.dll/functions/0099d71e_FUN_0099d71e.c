// FUN_0099d71e at 0099d71e

undefined4 __thiscall FUN_0099d71e(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  
  uVar1 = 0x80004005;
  if (*(char *)(param_1 + 0x10) != '\0') {
    uVar1 = FUN_005441ed(param_2,param_3,(char *)(param_1 + 0x10),param_3 + -1);
  }
  return uVar1;
}

