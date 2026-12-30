// FUN_00496f59 at 00496f59

void FUN_00496f59(undefined1 param_1,int param_2)

{
  undefined4 *unaff_ESI;
  int iVar1;
  
  unaff_ESI[1] = 0x4001;
  *unaff_ESI = CAiTrackSample::vftable;
  unaff_ESI[4] = 0;
  unaff_ESI[5] = 0;
  unaff_ESI[7] = 0;
  unaff_ESI[8] = 0;
  unaff_ESI[10] = 0;
  unaff_ESI[0xb] = 0;
  unaff_ESI[0xd] = 0;
  unaff_ESI[0xe] = 0;
  unaff_ESI[0x10] = 0;
  FUN_00497072((int)unaff_ESI,param_1);
  if (param_2 != 0) {
    iVar1 = *(int *)(*(int *)(*(int *)(DAT_007a08e8 + 0x88) + 0x38) + 0x10);
    if (iVar1 != 0) {
      FUN_0056f0c0();
    }
    FUN_0049718a((int)unaff_ESI,iVar1);
  }
  return;
}

