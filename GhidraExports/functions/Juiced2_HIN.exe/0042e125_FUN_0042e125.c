// FUN_0042e125 at 0042e125

undefined4 * FUN_0042e125(undefined4 *param_1,int param_2)

{
  int in_EAX;
  
  param_1[1] = &DAT_0071a9ac;
  param_1[0x30] = jet::public_interface::IInterface::vftable;
  param_1[0x31] = 0x4001;
  FUN_0042d646(param_2,in_EAX,0);
  *param_1 = CTyrewall::vftable;
  *(undefined ***)(*(int *)(param_1[1] + 4) + 4 + (int)param_1) = CTyrewall::vftable;
  *(int *)(*(int *)(param_1[1] + 4) + (int)param_1) = *(int *)(param_1[1] + 4) + -0xbc;
  param_1[0x2e] = 0;
  param_1[0x2c] = 0;
  FUN_00431ba0();
  return param_1;
}

