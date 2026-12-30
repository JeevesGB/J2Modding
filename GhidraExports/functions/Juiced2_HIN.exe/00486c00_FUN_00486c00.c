// FUN_00486c00 at 00486c00

void FUN_00486c00(void)

{
  float fVar1;
  void *this;
  int unaff_ESI;
  float10 fVar2;
  int iVar3;
  
  if ((((*(int *)(DAT_007992a8 + 0x18) == 2) && (5 < *(int *)(DAT_007a08e8 + 0x41c))) &&
      (*(int *)(*(int *)(*(int *)(unaff_ESI + 0x14) + 0x270) + 400) == 0)) &&
     (*(float *)((int)DAT_007992b4 + 4) <= *(float *)(unaff_ESI + 0x168) &&
      *(float *)(unaff_ESI + 0x168) != *(float *)((int)DAT_007992b4 + 4))) {
    FUN_004f6fc5(DAT_007992b4,*(int **)(unaff_ESI + 0x18),1,0);
  }
  if ((*(int *)(DAT_007a08e8 + 0x41c) == 6) && (*(int *)(DAT_007992a8 + 0x48) != 0)) {
    if (((*(int *)(DAT_007992a8 + 0x18) == 5) || (*(int *)(DAT_007992a8 + 0x18) == 4)) &&
       ((*(int *)(*(int *)(*(int *)(unaff_ESI + 0x14) + 0x270) + 400) == 0 &&
        (*(float *)((int)DAT_007992b4 + 4) <= *(float *)(unaff_ESI + 0x168) &&
         *(float *)(unaff_ESI + 0x168) != *(float *)((int)DAT_007992b4 + 4))))) {
      FUN_004f7912(DAT_007992b4,*(undefined4 *)(unaff_ESI + 0x18),2);
    }
    if ((*(int *)(DAT_007992a8 + 0x18) == 3) &&
       (*(int *)(*(int *)(*(int *)(unaff_ESI + 0x14) + 0x270) + 400) == 0)) {
      iVar3 = *(int *)(*(int *)(unaff_ESI + 0x14) + 0x1a8);
      fVar2 = FUN_0040d196(*(float *)(iVar3 + 0xe88) * *(float *)(iVar3 + 0xe88) +
                           *(float *)(iVar3 + 0xe84) * *(float *)(iVar3 + 0xe84) +
                           *(float *)(iVar3 + 0xe80) * *(float *)(iVar3 + 0xe80));
      this = DAT_007992b4;
      fVar1 = (float)fVar2;
      *(undefined4 *)(unaff_ESI + 0x1a4) = 0;
      if (*(int *)(unaff_ESI + 0x1a0) == 0) {
        if (*(float *)((int)this + 8) <= fVar1 && fVar1 != *(float *)((int)this + 8)) {
          *(int *)(unaff_ESI + 0x1a0) = 1;
          *(undefined4 *)(unaff_ESI + 0x1a4) = 1;
        }
        if (*(float *)(unaff_ESI + 0x164) <= 10.0) {
          return;
        }
        iVar3 = 5;
      }
      else {
        if (*(float *)((int)this + 8) <= fVar1) {
          return;
        }
        iVar3 = 4;
      }
      FUN_004f7912(this,*(undefined4 *)(unaff_ESI + 0x18),iVar3);
    }
  }
  return;
}

