// FUN_005a0620 at 005a0620

void FUN_005a0620(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined4 *unaff_ESI;
  
  *unaff_ESI = jet::internal::DamageBucket::vftable;
  unaff_ESI[2] = 0;
  unaff_ESI[1] = 0;
  unaff_ESI[3] = 0;
  unaff_ESI[6] = 0;
  unaff_ESI[5] = 0;
  unaff_ESI[7] = 0;
  FUN_005cf250(unaff_ESI + 1);
  FUN_005cf250(unaff_ESI + 5);
  unaff_ESI[10] = 0;
  unaff_ESI[0xb] = 0;
  unaff_ESI[0x12] = 0;
  unaff_ESI[0xe] = param_3;
  unaff_ESI[0xf] = param_4;
  unaff_ESI[0x10] = param_5;
  unaff_ESI[0xc] = param_1;
  unaff_ESI[9] = 0;
  unaff_ESI[0xd] = param_2;
  return;
}

