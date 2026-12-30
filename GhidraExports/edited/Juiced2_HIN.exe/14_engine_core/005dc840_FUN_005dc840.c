// FUN_005dc840 at 005dc840

undefined4 * FUN_005dc840(undefined4 *param_1)

{
  undefined4 *in_EAX;
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  *param_1 = 0;
  param_1[1] = in_EAX[1];
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[5] = in_EAX[5];
  FUN_005dd5f0(in_EAX + 2);
  FUN_005dd6b0(param_1 + 6);
  FUN_005dd050(param_1 + 0xb,in_EAX + 0xb);
  param_1[0xe] = 1;
  param_1[0x10] = 0;
  param_1[0xf] = 0;
  param_1[0x11] = 0;
  param_1[0x22] = in_EAX[0x22];
  in_EAX[0x22] = param_1;
  if (param_1[0x22] != 0) {
    *(undefined4 **)(param_1[0x22] + 0x8c) = param_1;
  }
  param_1[0x23] = in_EAX;
  FUN_0040cb25((char *)*in_EAX);
  puVar2 = in_EAX + 0x13;
  puVar3 = param_1 + 0x13;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return param_1;
}

