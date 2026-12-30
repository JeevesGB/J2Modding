// FUN_00891660 at 00891660

undefined4 __thiscall FUN_00891660(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 8) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_009c007f(param_2);
    FUN_009c16a4(uVar1);
    uVar1 = FUN_009c0f9a();
  }
  return uVar1;
}

