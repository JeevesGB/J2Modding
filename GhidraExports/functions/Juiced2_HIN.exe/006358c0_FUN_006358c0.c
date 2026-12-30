// FUN_006358c0 at 006358c0

void __thiscall
FUN_006358c0(void *this,undefined4 *param_1,undefined4 param_2,uint param_3,uint param_4,int param_5
            )

{
  undefined4 in_EAX;
  
  FUN_0062acc0(this,in_EAX);
  *param_1 = CJETTrail::vftable;
  *(undefined ***)(*(int *)(param_1[1] + 4) + 4 + (int)param_1) = CJETTrail::vftable;
  *(int *)(*(int *)(param_1[1] + 4) + (int)param_1) = *(int *)(param_1[1] + 4) + -0x228;
  param_1[0x5a] = 0;
  param_1[0x5b] = 0;
  param_1[0x5c] = 0;
  param_1[0x5e] = 0;
  param_1[0x5f] = 0;
  param_1[0x60] = 0;
  param_1[99] = 0;
  param_1[0x62] = 0;
  param_1[100] = 0;
  param_1[0x65] = 0;
  param_1[0x66] = 0;
  param_1[0x68] = 0;
  param_1[0x69] = 0;
  param_1[0x6a] = 0;
  param_1[0x6d] = 0;
  param_1[0x6c] = 0;
  param_1[0x87] = param_5;
  if (param_5 == 0) {
    param_1[0x88] = param_3;
    if (6 < param_3) {
      param_1[0x88] = 6;
    }
  }
  else {
    param_1[0x88] = 1;
  }
  param_1[0x89] = param_4;
  if (0x100 < param_4) {
    param_1[0x89] = 0x100;
  }
  FUN_00635a40();
  return;
}

