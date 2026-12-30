// FUN_0055aac0 at 0055aac0

void FUN_0055aac0(void *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined4 *unaff_ESI;
  
  unaff_ESI[1] = &DAT_0072eb78;
  unaff_ESI[0x6b] = jet::public_interface::IInterface::vftable;
  unaff_ESI[0x6c] = 0x4001;
  FUN_00546210(param_1,unaff_ESI,param_2,param_3,param_4,param_5,0);
  *unaff_ESI = uiMovieGadget::vftable;
  *(undefined ***)(*(int *)(unaff_ESI[1] + 4) + 4 + (int)unaff_ESI) = uiMovieGadget::vftable;
  *(int *)(*(int *)(unaff_ESI[1] + 4) + (int)unaff_ESI) = *(int *)(unaff_ESI[1] + 4) + -0x1a8;
  unaff_ESI[0x69] = 0;
  unaff_ESI[5] = 8;
  unaff_ESI[99] = 0;
  unaff_ESI[0x68] = 0;
  unaff_ESI[100] = 0;
  unaff_ESI[0x65] = 0;
  unaff_ESI[0x66] = 0;
  unaff_ESI[0x67] = 0x3f000000;
  if (param_1 == (void *)0x0) {
    unaff_ESI[0x69] = 0;
  }
  else {
    unaff_ESI[0x69] = *(undefined4 *)((int)param_1 + 0xcc);
  }
  unaff_ESI[0x53] = 0x6c756e28;
  *(undefined2 *)(unaff_ESI + 0x54) = 0x296c;
  *(undefined1 *)((int)unaff_ESI + 0x152) = 0;
  return;
}

