// FUN_0056e870 at 0056e870

void FUN_0056e870(void)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int *unaff_ESI;
  
  if (*unaff_ESI == 0) {
    if (unaff_ESI[4] + 0x10 != *(int *)(unaff_ESI[3] + 0x80008)) {
      *(undefined4 *)(unaff_ESI[3] + 8 + unaff_ESI[4]) = 0xffffffff;
      *(int *)(*(int *)(unaff_ESI[3] + 0x80008) + 8 + unaff_ESI[3]) = unaff_ESI[4];
      *(int *)(unaff_ESI[3] + 0x80008) = unaff_ESI[4];
    }
    *(undefined4 *)(unaff_ESI[3] + 0x10002c) = 0;
  }
  else {
    iVar1 = *(int *)(unaff_ESI[3] + 0x100020);
    *(int *)(unaff_ESI[3] + 0x100020) = unaff_ESI[4];
    (*(code *)**(undefined4 **)(unaff_ESI[3] + 0x80020 + iVar1))();
    *(int *)(unaff_ESI[3] + 0x100020) = iVar1;
    (**(code **)(*(int *)(unaff_ESI[3] + 0x80020 + iVar1) + 4))(0);
  }
  piVar2 = (int *)unaff_ESI[3];
  if (piVar2 != (int *)0x0) {
    uVar3 = InterlockedDecrement(piVar2 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar2 + 0xc))();
      }
      FUN_0056f130();
    }
    unaff_ESI[3] = 0;
  }
  if (unaff_ESI[2] != 0) {
    LeaveCriticalSection(*(LPCRITICAL_SECTION *)unaff_ESI[1]);
  }
  return;
}

