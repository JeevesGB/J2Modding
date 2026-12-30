// FUN_00682a30 at 00682a30

void FUN_00682a30(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *in_EAX;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int local_10;
  
  FUN_00692040(in_EAX);
  piVar1 = (int *)in_EAX[1];
  if (piVar1 != (int *)0x0) {
    InterlockedIncrement(piVar1 + 1);
  }
  if (DAT_007a0fc0 == 0) {
    local_10 = 0;
    if (0 < (int)(piVar1[3] - piVar1[2] & 0xfffffffcU)) {
      do {
        iVar2 = *(int *)(piVar1[2] + local_10 * 4);
        if ((iVar2 != 0) && ((*(int *)(iVar2 + 8) - *(int *)(iVar2 + 4) & 0xfffffffcU) != 0)) {
          piVar3 = FUN_00571db0();
          iVar4 = FUN_0056e300(0x6c,0x10,0,0,piVar3);
          if (iVar4 == 0) {
LAB_00682ae4:
            piVar3 = (int *)0x0;
          }
          else {
            piVar3 = (int *)FUN_00677780();
            if (piVar3 != (int *)0x0) {
              if ((piVar3[1] & 0x40000000U) != 0) {
                FUN_005a0220();
                goto LAB_00682ae4;
              }
              LOCK();
              piVar3[1] = piVar3[1] | 0x8000000;
              UNLOCK();
            }
          }
          if (piVar3 != *(int **)(param_1 + 0x18)) {
            if (piVar3 != (int *)0x0) {
              InterlockedIncrement(piVar3 + 1);
            }
            iVar4 = *(int *)(param_1 + 0x18);
            *(int **)(param_1 + 0x18) = piVar3;
            if (iVar4 != 0) {
              FUN_005a0220();
            }
          }
          if (piVar3 != (int *)0x0) {
            uVar5 = InterlockedDecrement(piVar3 + 1);
            if ((uVar5 & 0x3fff) == 0) {
              if (0x4000 < (uVar5 & 0x7ffc000)) {
                (**(code **)(*piVar3 + 0xc))();
              }
              FUN_0056f130();
            }
          }
          FUN_00676fe0(iVar2);
        }
        local_10 = local_10 + 1;
      } while (local_10 < piVar1[3] - piVar1[2] >> 2);
    }
  }
  if (piVar1 != (int *)0x0) {
    uVar5 = InterlockedDecrement(piVar1 + 1);
    if ((uVar5 & 0x3fff) == 0) {
      if (0x4000 < (uVar5 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  return;
}

