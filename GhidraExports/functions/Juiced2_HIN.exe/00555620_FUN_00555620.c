// FUN_00555620 at 00555620

void FUN_00555620(char *param_1)

{
  int *piVar1;
  int iVar2;
  int in_EAX;
  int iVar3;
  uint uVar4;
  uint uVar5;
  
  uVar5 = 0;
  if (*(int *)(in_EAX + 0x194) - *(int *)(in_EAX + 400) >> 2 != 0) {
    do {
      iVar2 = *(int *)(*(int *)(in_EAX + 400) + uVar5 * 4);
      if (iVar2 != 0) {
        InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 8 + iVar2));
        iVar3 = __stricmp(param_1,(char *)(iVar2 + 0x110));
        if (iVar3 == 0) {
          FUN_00555530(uVar5);
          piVar1 = (int *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 4 + iVar2);
          uVar5 = InterlockedDecrement(piVar1 + 1);
          if ((uVar5 & 0x3fff) != 0) {
            return;
          }
          if (0x4000 < (uVar5 & 0x7ffc000)) {
            (**(code **)(*piVar1 + 0xc))();
          }
          FUN_0056f130();
          return;
        }
        piVar1 = (int *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 4 + iVar2);
        uVar4 = InterlockedDecrement(piVar1 + 1);
        if ((uVar4 & 0x3fff) == 0) {
          if (0x4000 < (uVar4 & 0x7ffc000)) {
            (**(code **)(*piVar1 + 0xc))();
          }
          FUN_0056f130();
        }
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < (uint)(*(int *)(in_EAX + 0x194) - *(int *)(in_EAX + 400) >> 2));
  }
  FUN_004320d2();
  return;
}

