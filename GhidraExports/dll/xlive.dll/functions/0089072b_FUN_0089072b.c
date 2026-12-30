// FUN_0089072b at 0089072b

undefined4 __thiscall FUN_0089072b(int *param_1,int *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  
  if ((*param_2 == 4) && (DAT_00a799b4[0x18] = 1, param_1[0x1d] != 0)) {
    *param_3 = 1;
    param_2 = (int *)((uint)param_2 & 0xffffff);
    (**(code **)(*param_1 + 0x18))((int)&param_2 + 3);
    if (param_2._3_1_ == '\0') {
      (**(code **)(*DAT_00a799b4 + 0x30))(0,0);
    }
    uVar1 = FUN_008c398c(param_1[1]);
    FUN_00945542(uVar1);
  }
  return 0;
}

