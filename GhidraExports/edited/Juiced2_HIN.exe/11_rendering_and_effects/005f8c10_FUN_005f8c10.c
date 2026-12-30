// FUN_005f8c10 at 005f8c10

undefined4 FUN_005f8c10(int param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int unaff_ESI;
  
  iVar2 = *(int *)(param_1 + 8);
  if (iVar2 != 0) {
    piVar1 = (int *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 4 + iVar2);
    uVar3 = InterlockedDecrement(piVar1 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  InterlockedIncrement((LONG *)(*(int *)(*(int *)(unaff_ESI + 4) + 4) + 8 + unaff_ESI));
  *(int *)(param_1 + 8) = unaff_ESI;
  return 1;
}

