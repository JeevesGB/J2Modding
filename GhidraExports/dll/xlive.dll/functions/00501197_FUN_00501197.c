// FUN_00501197 at 00501197

void FUN_00501197(int param_1,undefined4 param_2,undefined2 *param_3,undefined2 *param_4,
                 undefined4 param_5)

{
  *param_4 = 0;
  if (param_1 == 0) {
    if (param_3 == (undefined2 *)0x0) {
      param_3 = &DAT_00402c3c;
    }
    FUN_004d9674(param_4,param_5,L"file://%s.xzp#%s",param_2,param_3);
  }
  else {
    if (param_3 == (undefined2 *)0x0) {
      param_3 = &DAT_00402c3c;
    }
    FUN_004d9674(param_4,param_5,L"panres://%X,%s#%s",param_1,param_2,param_3);
  }
  return;
}

