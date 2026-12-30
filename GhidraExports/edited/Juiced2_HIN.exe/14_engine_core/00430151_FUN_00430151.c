// FUN_00430151 at 00430151

undefined4 * FUN_00430151(undefined4 *param_1,int param_2,undefined4 param_3)

{
  int in_EAX;
  
  param_1[1] = &DAT_0071aa74;
  param_1[0x31] = jet::public_interface::IInterface::vftable;
  param_1[0x32] = 0x4001;
  FUN_0042d646(param_2,in_EAX,0);
  *param_1 = CFurniture::vftable;
  *(undefined ***)(*(int *)(param_1[1] + 4) + 4 + (int)param_1) = CFurniture::vftable;
  *(int *)(*(int *)(param_1[1] + 4) + (int)param_1) = *(int *)(param_1[1] + 4) + -0xc0;
  param_1[0x2f] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = param_3;
  FUN_00431ba0();
  return param_1;
}

