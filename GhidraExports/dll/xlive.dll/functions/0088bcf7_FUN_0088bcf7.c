// FUN_0088bcf7 at 0088bcf7

void __thiscall FUN_0088bcf7(int param_1,undefined4 *param_2)

{
  int iVar1;
  
  *(undefined4 **)(param_1 + 0x10) = param_2;
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 0x3e5;
  }
  iVar1 = FUN_00881134();
  if ((iVar1 == 0) || (iVar1 == 0x3e5)) {
    FUN_00942c3e(*(undefined4 *)(param_1 + 0x18),1);
    FUN_0087d02c(0);
  }
  else {
    FUN_0088ba5c();
  }
  return;
}

