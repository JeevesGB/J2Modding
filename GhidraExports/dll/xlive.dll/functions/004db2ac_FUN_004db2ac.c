// FUN_004db2ac at 004db2ac

void __thiscall FUN_004db2ac(undefined4 *param_1,int param_2)

{
  int iVar1;
  
  if ((param_2 == 0) && (iVar1 = FUN_0053bf9c(*param_1), iVar1 != 0)) {
    iVar1 = FUN_0053d016(*param_1,0xfc,&param_2);
    if (iVar1 == 0) {
      if (param_2 != 1) {
        iVar1 = FUN_0053d016(*param_1,0xfb,&param_2);
        if ((iVar1 == 0) && (param_2 == 1)) {
          param_1[0x1c] = 1;
          return;
        }
LAB_004db312:
        param_1[0x1c] = 0;
        return;
      }
    }
    else if (iVar1 != 0x4dd) goto LAB_004db312;
  }
  param_1[0x1c] = 2;
  return;
}

