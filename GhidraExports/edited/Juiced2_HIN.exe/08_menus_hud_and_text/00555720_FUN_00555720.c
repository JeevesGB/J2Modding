// FUN_00555720 at 00555720

undefined4 FUN_00555720(float param_1)

{
  int *piVar1;
  int iVar2;
  int in_EAX;
  uint uVar3;
  uint uVar4;
  
  uVar4 = 0;
  if (*(int *)(in_EAX + 0x194) - *(int *)(in_EAX + 400) >> 2 != 0) {
    do {
      iVar2 = *(int *)(*(int *)(in_EAX + 400) + uVar4 * 4);
      if (iVar2 != 0) {
        InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 8 + iVar2));
        if (param_1 == *(float *)(iVar2 + 0x10c)) {
          FUN_00555530(uVar4);
          piVar1 = (int *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 4 + iVar2);
          uVar4 = InterlockedDecrement(piVar1 + 1);
          if ((uVar4 & 0x3fff) == 0) {
            if (0x4000 < (uVar4 & 0x7ffc000)) {
              (**(code **)(*piVar1 + 0xc))();
            }
            FUN_0056f130();
          }
          return 1;
        }
        piVar1 = (int *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 4 + iVar2);
        uVar3 = InterlockedDecrement(piVar1 + 1);
        if ((uVar3 & 0x3fff) == 0) {
          if (0x4000 < (uVar3 & 0x7ffc000)) {
            (**(code **)(*piVar1 + 0xc))();
          }
          FUN_0056f130();
        }
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < (uint)(*(int *)(in_EAX + 0x194) - *(int *)(in_EAX + 400) >> 2));
  }
  FUN_004320d2();
  return 0;
}

