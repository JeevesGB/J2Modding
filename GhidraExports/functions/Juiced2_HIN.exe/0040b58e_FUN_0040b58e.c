// FUN_0040b58e at 0040b58e

undefined4 * __thiscall FUN_0040b58e(void *this,undefined4 *param_1,char *param_2)

{
  int *piVar1;
  bool bVar2;
  
  FUN_0040376a(this,param_1,param_2,"MC");
  bVar2 = DAT_007a0ad4 == 0;
  *param_1 = CMCSpeech::vftable;
  param_1[0x28] = 0;
  param_1[0x27] = 0;
  param_1[0x29] = 0;
  if (bVar2) {
    param_1[0xc] = 0;
  }
  else {
    param_1[5] = 0xffffffff;
    param_1[9] = 0xffffffff;
    param_1[7] = 0xffffffff;
    param_1[0xd] = 0x3f800000;
    param_1[0xe] = 0x3f800000;
    param_1[0x10] = 0x3f800000;
    param_1[0xc] = 1;
    param_1[4] = 0;
    param_1[0x14] = 0;
    param_1[0x13] = 0;
    param_1[0xb] = 0;
    param_1[10] = 0;
    param_1[8] = 0;
    param_1[6] = 0;
    param_1[0x11] = 0x3f000000;
    param_1[0xf] = 0;
    param_1[0x26] = 0;
    param_1[0x12] = 0x3c23d70a;
    piVar1 = (int *)(**(code **)(*(int *)param_1[2] + 0xf8))(0);
    (**(code **)(*piVar1 + 0x38))();
    FUN_0040ca01();
    FUN_0040b770();
  }
  return param_1;
}

