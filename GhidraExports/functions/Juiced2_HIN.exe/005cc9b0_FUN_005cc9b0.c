// FUN_005cc9b0 at 005cc9b0

void FUN_005cc9b0(int *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  uVar5 = 0;
  uVar6 = param_1[1] - *param_1 >> 3;
  if (uVar6 == 0) {
    param_1[1] = *param_1;
    return;
  }
  do {
    iVar1 = *param_1 + uVar5 * 8;
    iVar3 = *(int *)(iVar1 + 4);
    if (iVar3 != 0) {
      piVar2 = (int *)(*(int *)(*(int *)(iVar3 + 4) + 4) + 4 + iVar3);
      uVar4 = InterlockedDecrement(piVar2 + 1);
      if ((uVar4 & 0x3fff) == 0) {
        if (0x4000 < (uVar4 & 0x7ffc000)) {
          (**(code **)(*piVar2 + 0xc))();
        }
        FUN_0056f130();
      }
      *(undefined4 *)(iVar1 + 4) = 0;
    }
    uVar5 = uVar5 + 1;
  } while (uVar5 < uVar6);
  param_1[1] = *param_1;
  return;
}

