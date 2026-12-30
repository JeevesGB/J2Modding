// FUN_00555830 at 00555830

int FUN_00555830(int param_1,char *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  
  uVar5 = 0;
  if (*(int *)(param_1 + 0x194) - *(int *)(param_1 + 400) >> 2 != 0) {
    do {
      iVar2 = *(int *)(*(int *)(param_1 + 400) + uVar5 * 4);
      if (iVar2 != 0) {
        InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 8 + iVar2));
        iVar3 = __stricmp(param_2,(char *)(iVar2 + 0x110));
        if (iVar3 == 0) {
          piVar1 = (int *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 4 + iVar2);
          uVar5 = InterlockedDecrement(piVar1 + 1);
          if ((uVar5 & 0x3fff) == 0) {
            if (0x4000 < (uVar5 & 0x7ffc000)) {
              (**(code **)(*piVar1 + 0xc))();
            }
            FUN_0056f130();
          }
          return iVar2;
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
    } while (uVar5 < (uint)(*(int *)(param_1 + 0x194) - *(int *)(param_1 + 400) >> 2));
  }
  return 0;
}

