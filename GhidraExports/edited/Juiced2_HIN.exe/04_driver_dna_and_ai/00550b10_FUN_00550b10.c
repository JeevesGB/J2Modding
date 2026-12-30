// FUN_00550b10 at 00550b10

undefined4 FUN_00550b10(char *param_1)

{
  int *piVar1;
  int in_EAX;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 extraout_ECX;
  int iVar5;
  int *piVar6;
  int local_10;
  int *local_c;
  int local_8;
  undefined4 uStack_4;
  
  iVar5 = 0;
  FUN_00694c90(&local_10);
  if ((local_10 == 0) ||
     (iVar2 = FUN_0056f040(*(int *)(*(int *)(local_10 + 4) + 4) + 4 + local_10), iVar4 = local_10,
     iVar2 == 0)) {
    iVar4 = 0;
  }
  local_c = (int *)(in_EAX + 0x50);
  local_8 = iVar4;
  if (iVar4 != 0) {
    InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar4 + 4) + 4) + 8 + iVar4));
    piVar6 = (int *)(*(int *)(*(int *)(iVar4 + 4) + 4) + 4 + iVar4);
    uVar3 = InterlockedDecrement(piVar6 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar6 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  if (local_10 != 0) {
    FUN_0056f130();
  }
  piVar6 = (int *)*local_c;
  iVar4 = iVar5;
  if (piVar6 != (int *)local_c[1]) {
    do {
      uStack_4 = 1;
      iVar2 = *piVar6;
      iVar5 = iVar4;
      if (iVar2 != iVar4) {
        if (iVar2 != 0) {
          InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 8 + iVar2));
        }
        iVar5 = *piVar6;
        if (iVar4 != 0) {
          piVar1 = (int *)(*(int *)(*(int *)(iVar4 + 4) + 4) + 4 + iVar4);
          uVar3 = InterlockedDecrement(piVar1 + 1);
          if ((uVar3 & 0x3fff) == 0) {
            if (0x4000 < (uVar3 & 0x7ffc000)) {
              (**(code **)(*piVar1 + 0xc))();
            }
            FUN_0056f130();
          }
        }
      }
      iVar4 = __stricmp((char *)(iVar5 + 0x88),param_1);
      if (iVar4 == 0) {
        FUN_0056a540(extraout_ECX,iVar5);
        *(undefined4 *)(iVar5 + 0x144) = 0;
        FUN_0056c660((int)&local_c);
        piVar6 = (int *)(*(int *)(*(int *)(iVar5 + 4) + 4) + 4 + iVar5);
        uVar3 = InterlockedDecrement(piVar6 + 1);
        if ((uVar3 & 0x3fff) == 0) {
          if (0x4000 < (uVar3 & 0x7ffc000)) {
            (**(code **)(*piVar6 + 0xc))();
          }
          FUN_0056f130();
        }
        return 1;
      }
      piVar6 = piVar6 + 1;
      iVar4 = iVar5;
    } while (piVar6 != (int *)local_c[1]);
  }
  uStack_4 = 1;
  FUN_004320d2();
  FUN_0056c660((int)&local_c);
  if (iVar5 != 0) {
    piVar6 = (int *)(*(int *)(*(int *)(iVar5 + 4) + 4) + 4 + iVar5);
    uVar3 = InterlockedDecrement(piVar6 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar6 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  return 0;
}

