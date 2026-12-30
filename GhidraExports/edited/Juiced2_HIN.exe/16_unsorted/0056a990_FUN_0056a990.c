// FUN_0056a990 at 0056a990

void FUN_0056a990(uint param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  undefined4 in_EAX;
  uint uVar5;
  int iVar6;
  
  uVar4 = param_1;
  *(undefined4 *)(param_1 + 0x138) = in_EAX;
  piVar1 = (int *)(param_1 + 0xf0);
  piVar2 = (int *)(param_1 + 0xec);
  param_1 = 0;
  if (*piVar1 - *piVar2 >> 2 != 0) {
    do {
      iVar6 = *(int *)(*(int *)(uVar4 + 0xec) + param_1 * 4);
      if (iVar6 != 0) {
        InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar6 + 4) + 4) + 8 + iVar6));
        iVar3 = *(int *)(*(int *)(iVar6 + 4) + 4) + iVar6;
        if ((*(uint *)(iVar3 + 8) & 0x40000000) == 0) {
          LOCK();
          *(uint *)(iVar3 + 8) = *(uint *)(iVar3 + 8) | 0x8000000;
          UNLOCK();
        }
        else {
          uVar5 = InterlockedDecrement((LONG *)(iVar3 + 8));
          if ((uVar5 & 0x3fff) == 0) {
            if (0x4000 < (uVar5 & 0x7ffc000)) {
              (**(code **)(*(int *)(iVar3 + 4) + 0xc))();
            }
            FUN_0056f130();
          }
          iVar6 = 0;
        }
        *(ushort *)(iVar6 + 0x128) =
             *(ushort *)(iVar6 + 0x128) ^
             (byte)(*(char *)(uVar4 + 0x138) << 5 ^ *(byte *)(iVar6 + 0x128)) & 0x20;
        piVar1 = (int *)(*(int *)(*(int *)(iVar6 + 4) + 4) + 4 + iVar6);
        uVar5 = InterlockedDecrement(piVar1 + 1);
        if ((uVar5 & 0x3fff) == 0) {
          if (0x4000 < (uVar5 & 0x7ffc000)) {
            (**(code **)(*piVar1 + 0xc))();
          }
          FUN_0056f130();
        }
      }
      param_1 = param_1 + 1;
    } while (param_1 < (uint)(*(int *)(uVar4 + 0xf0) - *(int *)(uVar4 + 0xec) >> 2));
  }
  if (*(int **)(uVar4 + 0x160) != (int *)0x0) {
    iVar6 = **(int **)(uVar4 + 0x160);
    if (*(int *)(uVar4 + 0x138) != 0) {
      (**(code **)(iVar6 + 0x28))();
      return;
    }
    (**(code **)(iVar6 + 0x2c))(uVar4);
  }
  return;
}

