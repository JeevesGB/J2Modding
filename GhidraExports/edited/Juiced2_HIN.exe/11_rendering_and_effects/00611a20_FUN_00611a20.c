// FUN_00611a20 at 00611a20

void FUN_00611a20(void *param_1,uint param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,int *param_6,int param_7)

{
  int *in_EAX;
  int *piVar1;
  undefined4 *unaff_EDI;
  
  piVar1 = (int *)FUN_006114c0(param_1,(uint)param_1,1,param_2);
  FUN_00613e70(param_6,param_7,piVar1,in_EAX);
  unaff_EDI[0x2b] = param_4;
  unaff_EDI[0x28] = param_1;
  unaff_EDI[0x2c] = param_5;
  *unaff_EDI = ThreadCmd_CreateCubeTexture::vftable;
  unaff_EDI[0x29] = param_2;
  unaff_EDI[0x2a] = param_3;
  return;
}

