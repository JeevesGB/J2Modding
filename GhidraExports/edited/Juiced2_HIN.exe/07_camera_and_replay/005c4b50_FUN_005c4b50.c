// FUN_005c4b50 at 005c4b50

void FUN_005c4b50(int param_1)

{
  int *piVar1;
  int iVar2;
  int in_EAX;
  uint uVar3;
  int iVar4;
  
  piVar1 = *(int **)(param_1 + 0x18);
  iVar4 = *piVar1 + (uint)*(ushort *)(piVar1[2] + (uint)*(ushort *)(piVar1 + 3) * 2) * 0x1c;
  *(ushort *)(piVar1 + 3) = *(ushort *)(piVar1 + 3) + 1;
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
  *(undefined4 *)(iVar4 + 0x18) = *(undefined4 *)(param_1 + 0x1c);
  *(int *)(param_1 + 0x1c) = iVar4;
  return;
}

