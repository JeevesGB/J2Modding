// FUN_00611d50 at 00611d50

void FUN_00611d50(void *param_1,uint param_2,uint param_3,uint param_4,undefined4 param_5,
                 undefined4 *param_6)

{
  int *in_EAX;
  int *piVar1;
  undefined4 *unaff_EDI;
  
  piVar1 = (int *)FUN_006114c0(param_1,param_2,param_3,param_4);
  FUN_00613fc0(param_6,piVar1,in_EAX);
  unaff_EDI[0x2b] = param_4;
  unaff_EDI[0x2a] = param_3;
  unaff_EDI[0x2d] = param_5;
  *unaff_EDI = ThreadCmd_CreateVolumeTexture::vftable;
  unaff_EDI[0x28] = param_1;
  unaff_EDI[0x29] = param_2;
  unaff_EDI[0x2c] = 0;
  unaff_EDI[0x2e] = 1;
  return;
}

