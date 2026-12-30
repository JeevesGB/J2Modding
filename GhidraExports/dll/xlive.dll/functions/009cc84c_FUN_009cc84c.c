// FUN_009cc84c at 009cc84c

undefined4 __thiscall FUN_009cc84c(int *param_1,int *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  *param_3 = 0;
  if (*param_2 == param_1[0x3e]) {
    iVar1 = (**(code **)(*param_1 + 0x40))();
    if (iVar1 != 0) {
      uVar2 = (**(code **)(*param_1 + 8))();
      *param_3 = uVar2;
    }
  }
  return 0;
}

