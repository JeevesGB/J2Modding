// FUN_00403009 at 00403009

void FUN_00403009(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int unaff_ESI;
  
  if ((DAT_00798638 != 0) && (DAT_00798650 != 0x3e5)) {
    DAT_00798638 = 0;
    iVar2 = Ordinal_1083(&DAT_00798650,0,0);
    iVar1 = DAT_0079864c;
    if (iVar2 == 0) {
      if (*(int *)(*(int *)(DAT_0079864c + 4) + 0x20) == 0) {
        *(undefined4 *)(unaff_ESI + 0x84) = 1;
        *(undefined4 *)(unaff_ESI + 0x88) = 1;
      }
      else {
        *(undefined4 *)(unaff_ESI + 0x84) = 0;
        *(undefined4 *)(unaff_ESI + 0x88) = 0;
      }
      iVar2 = *(int *)(*(int *)(iVar1 + 4) + 0x48);
      if (iVar2 == 0) {
        uVar3 = 0;
      }
      else if (iVar2 == 1) {
        uVar3 = 3;
      }
      else {
        uVar3 = 2;
      }
      *(undefined4 *)(unaff_ESI + 0x6c) = uVar3;
      *(undefined4 *)(unaff_ESI + 0x70) = uVar3;
      *(undefined4 *)(unaff_ESI + 0x74) = uVar3;
      *(undefined4 *)(unaff_ESI + 0x78) = uVar3;
      iVar2 = *(int *)(iVar1 + 4);
      if (*(int *)(iVar2 + 0x70) == 0) {
        if (*(int *)(iVar2 + 0x98) == 0) {
          *(undefined4 *)(unaff_ESI + 0x8c) = 0;
        }
        else {
          *(undefined4 *)(unaff_ESI + 0x8c) = 4;
        }
      }
      else if (*(int *)(iVar2 + 0x98) == 0) {
        *(undefined4 *)(unaff_ESI + 0x8c) = 6;
      }
      else {
        *(undefined4 *)(unaff_ESI + 0x8c) = 2;
      }
      *(undefined4 *)(unaff_ESI + 0x90) = *(undefined4 *)(unaff_ESI + 0x8c);
    }
    FUN_0056e3b0(iVar1);
  }
  return;
}

