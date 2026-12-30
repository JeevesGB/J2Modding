// FUN_00611770 at 00611770

void FUN_00611770(void *param_1,uint param_2,uint param_3,undefined4 param_4,undefined4 *param_5)

{
  int *in_EAX;
  int *piVar1;
  undefined4 *unaff_EDI;
  
  piVar1 = (int *)FUN_006114c0(param_1,param_2,1,param_3);
  FUN_00613fc0(param_5,piVar1,in_EAX);
  *unaff_EDI = ThreadCmd_CreateTexture::vftable;
  unaff_EDI[0x28] = param_1;
  unaff_EDI[0x29] = param_2;
  unaff_EDI[0x2a] = param_3;
  unaff_EDI[0x2b] = 0;
  unaff_EDI[0x2c] = param_4;
  unaff_EDI[0x2d] = 1;
  FUN_00611680(param_2,(int)unaff_EDI);
  return;
}

