// FUN_0055a9a0 at 0055a9a0

void FUN_0055a9a0(char *param_1)

{
  int iVar1;
  char *pcVar2;
  uint uVar3;
  int unaff_ESI;
  int *piVar4;
  int iVar5;
  
  pcVar2 = param_1;
  if (param_1 == (char *)0x0) {
    iVar1 = *(int *)(unaff_ESI + 0x14c);
    if (iVar1 == 0) {
      return;
    }
    *(undefined4 *)(unaff_ESI + 0x14c) = 0;
    piVar4 = (int *)(*(int *)(*(int *)(iVar1 + 8) + 4) + 8 + iVar1);
    uVar3 = InterlockedDecrement(piVar4 + 1);
  }
  else {
    iVar1 = *(int *)(*(int *)(unaff_ESI + 0x3c) + 0xcc);
    iVar5 = *(int *)(iVar1 + 0xfc);
    if (iVar5 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar5 + 4) + 4) + iVar5 + 8));
    }
    FUN_0061a840(*(void **)(iVar1 + 0x100),(int *)&param_1,pcVar2,iVar5);
    pcVar2 = param_1;
    if (param_1 != *(char **)(unaff_ESI + 0x14c)) {
      if (param_1 != (char *)0x0) {
        InterlockedIncrement((LONG *)(param_1 + *(int *)(*(int *)(param_1 + 8) + 4) + 0xc));
      }
      iVar1 = *(int *)(unaff_ESI + 0x14c);
      *(char **)(unaff_ESI + 0x14c) = pcVar2;
      if (iVar1 != 0) {
        piVar4 = (int *)(*(int *)(*(int *)(iVar1 + 8) + 4) + 8 + iVar1);
        uVar3 = InterlockedDecrement(piVar4 + 1);
        if ((uVar3 & 0x3fff) == 0) {
          if (0x4000 < (uVar3 & 0x7ffc000)) {
            (**(code **)(*piVar4 + 0xc))();
          }
          FUN_0056f130();
        }
      }
    }
    if (pcVar2 == (char *)0x0) {
      return;
    }
    piVar4 = (int *)(pcVar2 + *(int *)(*(int *)(pcVar2 + 8) + 4) + 8);
    uVar3 = InterlockedDecrement(piVar4 + 1);
  }
  if ((uVar3 & 0x3fff) == 0) {
    if (0x4000 < (uVar3 & 0x7ffc000)) {
      (**(code **)(*piVar4 + 0xc))();
    }
    FUN_0056f130();
  }
  return;
}

