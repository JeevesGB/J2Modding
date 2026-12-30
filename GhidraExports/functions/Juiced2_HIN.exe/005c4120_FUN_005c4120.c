// FUN_005c4120 at 005c4120

void FUN_005c4120(int param_1)

{
  int *piVar1;
  int iVar2;
  int in_EAX;
  uint uVar3;
  int iVar4;
  
  iVar4 = DAT_007ae488 + (uint)*(ushort *)(DAT_007ae490 + (uint)DAT_007ae494 * 2) * 0x1c;
  DAT_007ae494 = DAT_007ae494 + 1;
  if (iVar4 == 0) {
    iVar4 = 0;
  }
  else {
    *(undefined4 *)(iVar4 + 4) = 0;
  }
  FUN_00401148((undefined4 *)(iVar4 + 8));
  iVar2 = *(int *)(in_EAX + 4);
  if (iVar2 != *(int *)(iVar4 + 4)) {
    if (iVar2 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 8 + iVar2));
    }
    iVar2 = *(int *)(iVar4 + 4);
    *(undefined4 *)(iVar4 + 4) = *(undefined4 *)(in_EAX + 4);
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
  }
  *(undefined4 *)(iVar4 + 0x18) = *(undefined4 *)(param_1 + 8);
  *(int *)(param_1 + 8) = iVar4;
  return;
}

