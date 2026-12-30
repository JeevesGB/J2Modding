// FUN_005cd380 at 005cd380

undefined4 * FUN_005cd380(undefined4 *param_1)

{
  int *in_EAX;
  
  FUN_005c9000(param_1,in_EAX);
  *param_1 = CJETWorld_PolicyHost<struct_jetStandardWorldOptions>::vftable;
  *(undefined ***)(*(int *)(param_1[1] + 4) + 4 + (int)param_1) =
       CJETWorld_PolicyHost<struct_jetStandardWorldOptions>::vftable;
  FUN_005b5fc0(param_1);
  FUN_005ce550(param_1);
  param_1[0x271] = 0;
  param_1[0x270] = 0;
  param_1[0x272] = 0;
  param_1[0x274] = 0;
  param_1[0x275] = 0;
  param_1[0x276] = 0;
  param_1[0x27c] = 0;
  param_1[0x27b] = 0;
  param_1[0x27d] = 0;
  param_1[0x27f] = param_1;
  return param_1;
}

