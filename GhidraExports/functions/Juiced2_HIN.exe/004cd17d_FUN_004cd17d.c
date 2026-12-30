// FUN_004cd17d at 004cd17d

void FUN_004cd17d(void)

{
  int iVar1;
  int unaff_EDI;
  
  iVar1 = DAT_007a08e8;
  FUN_005eec10(0xff598ca1);
  if (*(int *)(unaff_EDI + 0x90) != 0) {
    FUN_005b7010(*(float *)(*(int *)(iVar1 + 4) + 0x24) * 0.05,1);
    FUN_005b71c0(*(float *)(*(int *)(DAT_007a08e8 + 4) + 0x24) * DAT_0078badc,1);
    iVar1 = DAT_007a08e8;
  }
  if (*(int *)(unaff_EDI + 0x98) != 0) {
    FUN_005b7360(*(float *)(*(int *)(iVar1 + 4) + 0x24) * DAT_00796808);
    iVar1 = DAT_007a08e8;
  }
  if (*(int *)(unaff_EDI + 0xa0) != 0) {
    FUN_005b7010(*(float *)(*(int *)(iVar1 + 4) + 0x24) * -0.175,1);
    iVar1 = DAT_007a08e8;
  }
  if (*(int *)(unaff_EDI + 0xa8) != 0) {
    FUN_005b7010(*(float *)(*(int *)(iVar1 + 4) + 0x24) * DAT_007750d0,1);
  }
  return;
}

