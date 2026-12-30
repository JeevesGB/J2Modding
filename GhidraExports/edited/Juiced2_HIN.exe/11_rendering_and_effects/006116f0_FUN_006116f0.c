// FUN_006116f0 at 006116f0

void FUN_006116f0(void *param_1,uint param_2,uint param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6,int *param_7,int param_8)

{
  int *in_EAX;
  int *piVar1;
  undefined4 *unaff_EDI;
  
  piVar1 = (int *)FUN_006114c0(param_1,param_2,1,param_3);
  FUN_00613e70(param_7,param_8,piVar1,in_EAX);
  unaff_EDI[0x28] = param_1;
  unaff_EDI[0x29] = param_2;
  *unaff_EDI = ThreadCmd_CreateTexture::vftable;
  unaff_EDI[0x2a] = param_3;
  unaff_EDI[0x2b] = param_4;
  unaff_EDI[0x2c] = param_5;
  unaff_EDI[0x2d] = param_6;
  FUN_00611680(param_6,(int)unaff_EDI);
  return;
}

