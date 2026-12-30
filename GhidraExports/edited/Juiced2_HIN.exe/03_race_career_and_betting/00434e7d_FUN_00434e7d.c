// FUN_00434e7d at 00434e7d

void FUN_00434e7d(char *param_1,float param_2,int param_3)

{
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  ulonglong uVar1;
  double local_10;
  
  if (param_2 < 0.0) {
    param_2 = 0.0;
  }
  uVar1 = FUN_006bc496();
  param_2 = param_2 - (float)((int)((uVar1 & 0xffffffff) / 0x3c) * 0x3c);
  if (param_2 < 0.0) {
    param_2 = 0.0;
  }
  FUN_006bc496();
  FUN_006b9c40((double)param_2,&local_10);
  if (param_3 == 0) {
    FUN_00570730(extraout_ECX,param_1,"%02d:%02d");
  }
  else {
    FUN_006bc496();
    FUN_00570730(extraout_ECX_00,param_1,"%02d:%02d.%02d");
  }
  return;
}

