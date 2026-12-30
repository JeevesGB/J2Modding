// FUN_00543310 at 00543310

void FUN_00543310(undefined4 param_1,undefined4 *param_2)

{
  int *piVar1;
  int iVar2;
  char *in_EAX;
  int iVar3;
  uint uVar4;
  char *unaff_ESI;
  undefined1 local_8 [4];
  int local_4;
  
  unaff_ESI[0x74] = '\0';
  unaff_ESI[0x75] = '\0';
  unaff_ESI[0x76] = '\0';
  unaff_ESI[0x77] = '\0';
  unaff_ESI[0x80] = '\0';
  unaff_ESI[0x81] = '\0';
  unaff_ESI[0x82] = '\0';
  unaff_ESI[0x83] = '\0';
  _strncpy(unaff_ESI,in_EAX,0x40);
  unaff_ESI[0x3f] = '\0';
  iVar3 = FUN_005b8ad0((int)local_8,param_2);
  iVar2 = *(int *)(iVar3 + 4);
  if (iVar2 != *(int *)(unaff_ESI + 0x80)) {
    if (iVar2 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 8 + iVar2));
    }
    iVar2 = *(int *)(unaff_ESI + 0x80);
    *(undefined4 *)(unaff_ESI + 0x80) = *(undefined4 *)(iVar3 + 4);
    if (iVar2 != 0) {
      piVar1 = (int *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 4 + iVar2);
      uVar4 = InterlockedDecrement(piVar1 + 1);
      if ((uVar4 & 0x3fff) == 0) {
        if (0x4000 < (uVar4 & 0x7ffc000)) {
          (**(code **)(*piVar1 + 0xc))();
        }
        FUN_0056f130();
      }
    }
  }
  if (local_4 != 0) {
    piVar1 = (int *)(*(int *)(*(int *)(local_4 + 4) + 4) + 4 + local_4);
    uVar4 = InterlockedDecrement(piVar1 + 1);
    if ((uVar4 & 0x3fff) == 0) {
      if (0x4000 < (uVar4 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  unaff_ESI[0x60] = '\0';
  unaff_ESI[0x61] = '\0';
  unaff_ESI[0x62] = '\0';
  unaff_ESI[99] = '\0';
  unaff_ESI[100] = '\0';
  unaff_ESI[0x65] = '\0';
  unaff_ESI[0x66] = '\0';
  unaff_ESI[0x67] = '\0';
  unaff_ESI[0x68] = '\0';
  unaff_ESI[0x69] = '\0';
  unaff_ESI[0x6a] = '\0';
  unaff_ESI[0x6b] = '\0';
  unaff_ESI[0x50] = '\0';
  unaff_ESI[0x51] = '\0';
  unaff_ESI[0x52] = '\0';
  unaff_ESI[0x53] = '\0';
  unaff_ESI[0x54] = '\0';
  unaff_ESI[0x55] = '\0';
  unaff_ESI[0x56] = '\0';
  unaff_ESI[0x57] = '\0';
  unaff_ESI[0x58] = '\0';
  unaff_ESI[0x59] = '\0';
  unaff_ESI[0x5a] = '\0';
  unaff_ESI[0x5b] = '\0';
  unaff_ESI[0x40] = '\0';
  unaff_ESI[0x41] = '\0';
  unaff_ESI[0x42] = '\0';
  unaff_ESI[0x43] = '\0';
  unaff_ESI[0x44] = '\0';
  unaff_ESI[0x45] = '\0';
  unaff_ESI[0x46] = '\0';
  unaff_ESI[0x47] = '\0';
  unaff_ESI[0x48] = '\0';
  unaff_ESI[0x49] = '\0';
  unaff_ESI[0x4a] = '\0';
  unaff_ESI[0x4b] = '\0';
  unaff_ESI[0x78] = '\0';
  unaff_ESI[0x79] = '\0';
  unaff_ESI[0x7a] = -0x80;
  unaff_ESI[0x7b] = '?';
  *(undefined4 *)(unaff_ESI + 0x70) = param_1;
  return;
}

