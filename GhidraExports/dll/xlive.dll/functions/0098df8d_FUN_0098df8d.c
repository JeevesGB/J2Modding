// FUN_0098df8d at 0098df8d

int FUN_0098df8d(undefined4 param_1,int *param_2,undefined1 *param_3)

{
  int iVar1;
  int iVar2;
  
  *param_3 = 0;
  *param_2 = 0;
  iVar1 = FUN_0098d27c(param_1);
  if (iVar1 == 0) {
    return -0x7fffbffb;
  }
  iVar2 = FUN_0099e5bd();
  if ((iVar2 == -0x7ff8fffe) || (iVar2 == -0x7ff8fffd)) {
    iVar2 = FUN_0099e603();
    if (iVar2 < 0) goto LAB_0098dfeb;
    *param_3 = 1;
  }
  param_3 = (undefined1 *)iVar2;
  iVar2 = (int)param_3;
  if (-1 < (int)param_3) {
    *param_2 = iVar1;
    return (int)param_3;
  }
LAB_0098dfeb:
  param_3 = (undefined1 *)iVar2;
  FUN_0099d22f();
  FUN_0099e5f6();
  return (int)param_3;
}

