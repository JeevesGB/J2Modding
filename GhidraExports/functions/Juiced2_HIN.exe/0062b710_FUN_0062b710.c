// FUN_0062b710 at 0062b710

void FUN_0062b710(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int in_EAX;
  int *piVar3;
  undefined4 *puVar4;
  uint uVar5;
  
  piVar3 = FUN_00571db0();
  puVar4 = (undefined4 *)FUN_0056e300(0x78,0x10,0,0,piVar3);
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    puVar4[10] = 0x3f800000;
    puVar4[5] = 0x3f800000;
    *puVar4 = 0x3f800000;
    puVar4[8] = 0;
    puVar4[4] = 0;
    puVar4[9] = 0;
    puVar4[1] = 0;
    puVar4[6] = 0;
    puVar4[2] = 0;
    puVar4[0xb] = 0;
    puVar4[7] = 0;
    puVar4[3] = 0;
    puVar4[0x1d] = 0;
  }
  iVar1 = *(int *)(in_EAX + 4);
  if (iVar1 != puVar4[0x1d]) {
    if (iVar1 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar1 + 4) + 4) + 8 + iVar1));
    }
    iVar1 = puVar4[0x1d];
    puVar4[0x1d] = *(undefined4 *)(in_EAX + 4);
    if (iVar1 != 0) {
      piVar3 = (int *)(*(int *)(*(int *)(iVar1 + 4) + 4) + 4 + iVar1);
      uVar5 = InterlockedDecrement(piVar3 + 1);
      if ((uVar5 & 0x3fff) == 0) {
        if (0x4000 < (uVar5 & 0x7ffc000)) {
          (**(code **)(*piVar3 + 0xc))();
        }
        FUN_0056f130();
      }
    }
  }
  puVar4[0x14] = 0;
  puVar4[0x15] = 0;
  puVar4[0x16] = 0;
  FUN_00401148(puVar4 + 0x10);
  puVar4[0xc] = puVar4[0x10];
  puVar4[0xd] = puVar4[0x11];
  puVar4[0xe] = puVar4[0x12];
  iVar1 = *(int *)(param_1 + 0x24);
  if (*(int *)(param_1 + 0x20) == *(int *)(param_1 + 0x1c) + iVar1 * 4) {
    uVar5 = ((uint)(iVar1 * 3) >> 1) + 1;
    if (iVar1 == 0) {
      uVar5 = 1;
    }
    FUN_005ceab0(uVar5);
  }
  puVar2 = *(undefined4 **)(param_1 + 0x20);
  *(undefined4 **)(param_1 + 0x20) = puVar2 + 1;
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = puVar4;
  }
  return;
}

