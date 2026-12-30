// FUN_00637750 at 00637750

undefined4 * FUN_00637750(undefined4 *param_1)

{
  int *piVar1;
  int *in_EAX;
  int local_18;
  int local_14;
  int local_10 [3];
  
  param_1[1] = 0x4001;
  *param_1 = jetParseTranslate::vftable;
  FUN_0060c250();
  local_18 = *in_EAX;
  while (local_18 != 0) {
    local_14 = in_EAX[1];
    FUN_005d6900(param_1 + 2,local_10,&local_18);
    piVar1 = in_EAX + 2;
    in_EAX = in_EAX + 2;
    local_18 = *piVar1;
  }
  return param_1;
}

