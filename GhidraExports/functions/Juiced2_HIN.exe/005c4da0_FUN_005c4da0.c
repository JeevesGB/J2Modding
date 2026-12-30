// FUN_005c4da0 at 005c4da0

void FUN_005c4da0(int *param_1,int param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  undefined4 *unaff_ESI;
  
  *unaff_ESI = IJETWorld::vftable;
  *(undefined ***)(*(int *)(unaff_ESI[1] + 4) + 4 + (int)unaff_ESI) = IJETWorld::vftable;
  unaff_ESI[2] = 0;
  unaff_ESI[6] = 0;
  unaff_ESI[0xc] = 0;
  unaff_ESI[0xe] = 0;
  unaff_ESI[0xd] = 0;
  unaff_ESI[0xf] = 0;
  unaff_ESI[0x12] = 0;
  unaff_ESI[0x11] = 0;
  unaff_ESI[0x13] = 0;
  unaff_ESI[0x17] = 0x461c4000;
  unaff_ESI[0x1a] = 0;
  unaff_ESI[0x16] = 0;
  unaff_ESI[0x18] = 0;
  unaff_ESI[0x1ac] = 0;
  unaff_ESI[0x1bb] = 0;
  unaff_ESI[0x1ca] = 0;
  unaff_ESI[0x1d9] = 0;
  unaff_ESI[0x1d] = 0;
  unaff_ESI[0x1da] = 0x3f800000;
  unaff_ESI[0x1db] = 0;
  unaff_ESI[0x1dd] = 0x3f800000;
  unaff_ESI[0x1dc] = 0x3f800000;
  unaff_ESI[0x1de] = 0;
  unaff_ESI[0x1e0] = 0;
  unaff_ESI[0x1df] = 0;
  unaff_ESI[0x1e1] = 0;
  puVar2 = unaff_ESI + 0x1e5;
  iVar4 = 0x10;
  do {
    puVar2[-2] = 0;
    puVar2[-1] = 0;
    *puVar2 = 0;
    puVar2 = puVar2 + 4;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  puVar2 = unaff_ESI + 0x225;
  iVar4 = 0x10;
  do {
    puVar2[-2] = 0;
    puVar2[-1] = 0;
    *puVar2 = 0;
    puVar2 = puVar2 + 4;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  unaff_ESI[0x264] = 0;
  iVar4 = *param_1;
  if (iVar4 != unaff_ESI[2]) {
    if (iVar4 != 0) {
      InterlockedIncrement((LONG *)(iVar4 + 4));
    }
    iVar4 = unaff_ESI[2];
    unaff_ESI[2] = *param_1;
    if (iVar4 != 0) {
      InterlockedDecrement((LONG *)(iVar4 + 4));
    }
  }
  unaff_ESI[3] = param_2;
  if (param_2 != 0) {
    InterlockedIncrement((LONG *)(*(int *)(*(int *)(param_2 + 4) + 4) + 8 + param_2));
  }
  unaff_ESI[7] = 0;
  unaff_ESI[0x1b] = 0;
  unaff_ESI[0x1c] = 0x3f800000;
  unaff_ESI[9] = 0;
  unaff_ESI[10] = 0;
  unaff_ESI[0xb] = 0;
  FUN_005ccb10(unaff_ESI + 0x11);
  unaff_ESI[0x15] = 0;
  if (unaff_ESI[0x1a] != 0) {
    unaff_ESI[0x1a] = 0;
    FUN_005a0220();
  }
  unaff_ESI[5] = 0;
  unaff_ESI[4] = 0;
  if (unaff_ESI[6] != 0) {
    unaff_ESI[6] = 0;
    FUN_005a0220();
  }
  iVar4 = unaff_ESI[0x264];
  if (iVar4 != 0) {
    unaff_ESI[0x264] = 0;
    piVar1 = (int *)(*(int *)(*(int *)(iVar4 + 4) + 4) + 4 + iVar4);
    uVar3 = InterlockedDecrement(piVar1 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  return;
}

