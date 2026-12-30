// FUN_00651320 at 00651320

void __fastcall FUN_00651320(undefined4 param_1,int param_2,uint param_3)

{
  uint in_EAX;
  uint *puVar1;
  uint *unaff_EDI;
  
  if (param_3 < in_EAX) {
    *unaff_EDI = param_3;
    unaff_EDI[1] = in_EAX;
  }
  else {
    *unaff_EDI = in_EAX;
    unaff_EDI[1] = param_3;
  }
  puVar1 = (uint *)FUN_0062a820((float *)(unaff_EDI[1] * 0x10 + param_2));
  unaff_EDI[2] = *puVar1;
  unaff_EDI[3] = puVar1[1];
  unaff_EDI[4] = puVar1[2];
  unaff_EDI[6] = puVar1[4];
  unaff_EDI[7] = puVar1[5];
  unaff_EDI[8] = puVar1[6];
  unaff_EDI[10] = puVar1[8];
  unaff_EDI[0xb] = 0;
  return;
}

