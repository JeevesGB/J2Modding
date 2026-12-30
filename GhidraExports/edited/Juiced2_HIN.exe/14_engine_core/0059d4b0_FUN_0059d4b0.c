// FUN_0059d4b0 at 0059d4b0

void FUN_0059d4b0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined4 *in_EAX;
  
  FUN_005a0620(param_1,param_2,param_3,param_4,param_5);
  *in_EAX = jet::internal::DamageBucket_Base::vftable;
  in_EAX[0x13] = 0;
  in_EAX[0x15] = 0;
  in_EAX[0x14] = 0;
  return;
}

