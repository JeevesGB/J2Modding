// FUN_006003c0 at 006003c0

void FUN_006003c0(int param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  
  if (DAT_007a0bec == 0) {
    uVar4 = 0;
    if (*(int *)(param_1 + 0x34c94) != 0) {
      piVar5 = (int *)(param_1 + 0x558);
      do {
        iVar2 = piVar5[-0x31];
        if (iVar2 != 0) {
          piVar5[-0x31] = 0;
          piVar1 = (int *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 4 + iVar2);
          uVar3 = InterlockedDecrement(piVar1 + 1);
          if ((uVar3 & 0x3fff) == 0) {
            if (0x4000 < (uVar3 & 0x7ffc000)) {
              (**(code **)(*piVar1 + 0xc))();
            }
            FUN_0056f130();
          }
        }
        iVar2 = *piVar5;
        if (iVar2 != 0) {
          piVar1 = (int *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 4 + iVar2);
          uVar3 = InterlockedDecrement(piVar1 + 1);
          if ((uVar3 & 0x3fff) == 0) {
            if (0x4000 < (uVar3 & 0x7ffc000)) {
              (**(code **)(*piVar1 + 0xc))();
            }
            FUN_0056f130();
          }
          *piVar5 = 0;
        }
        if (piVar5 != (int *)0xb0) {
          FUN_004534f0();
        }
        uVar4 = uVar4 + 1;
        piVar5 = piVar5 + 0x69;
      } while (uVar4 < *(uint *)(param_1 + 0x34c94));
    }
    *(undefined4 *)(param_1 + 0x34c98) = 0;
    *(undefined4 *)(param_1 + 0x34c94) = 0;
  }
  return;
}

