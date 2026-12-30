// FUN_00565be0 at 00565be0

undefined4 * __thiscall
FUN_00565be0(void *this,undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4
            ,undefined4 param_5)

{
  undefined4 uVar1;
  
  param_1[1] = &DAT_00723520;
  param_1[0x8f] = jet::public_interface::IInterface::vftable;
  param_1[0x90] = 0x4001;
  FUN_005642c0(this,param_2,param_3,param_4,param_5,0);
  uVar1 = DAT_0078f290;
  *param_1 = uiTickerGadget::vftable;
  *(undefined ***)(*(int *)(param_1[1] + 4) + 4 + (int)param_1) = uiTickerGadget::vftable;
  *(int *)(*(int *)(param_1[1] + 4) + (int)param_1) = *(int *)(param_1[1] + 4) + -0x238;
  param_1[0x89] = 0;
  param_1[0x8b] = 0;
  param_1[0x84] = uVar1;
  param_1[5] = 7;
  param_1[0x82] = 0;
  param_1[0x83] = 0;
  param_1[0x86] = 0x3f800000;
  param_1[0x85] = 0;
  param_1[0x88] = 0;
  param_1[0x8d] = 0;
  return param_1;
}

