// FUN_0056bc60 at 0056bc60

void FUN_0056bc60(void)

{
  int *piVar1;
  float fVar2;
  int in_EAX;
  int iVar3;
  uint uVar4;
  int *piVar5;
  float fVar6;
  float10 fVar7;
  float10 fVar8;
  float local_1c;
  float local_18;
  float fStack_14;
  float local_10;
  int *local_c;
  float local_8;
  undefined4 uStack_4;
  
  local_10 = 1.0 / (*(float *)(in_EAX + 0xe4) / *(float *)(in_EAX + 0xe8));
  local_18 = local_10 * 1.7777778;
  local_10 = local_10 * 1.5555556;
  FUN_00694c90((int *)&local_1c);
  fVar2 = local_1c;
  if ((local_1c == 0.0) ||
     (iVar3 = FUN_0056f040(*(int *)(*(int *)((int)local_1c + 4) + 4) + 4 + (int)local_1c),
     fVar6 = fVar2, iVar3 == 0)) {
    fVar6 = 0.0;
  }
  piVar5 = (int *)(in_EAX + 0xec);
  local_c = piVar5;
  local_8 = fVar6;
  if (fVar6 != 0.0) {
    InterlockedIncrement((LONG *)(*(int *)(*(int *)((int)fVar6 + 4) + 4) + 8 + (int)fVar6));
    piVar1 = (int *)(*(int *)(*(int *)((int)fVar6 + 4) + 4) + 4 + (int)fVar6);
    uVar4 = InterlockedDecrement(piVar1 + 1);
    if ((uVar4 & 0x3fff) == 0) {
      if (0x4000 < (uVar4 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  if (fVar2 != 0.0) {
    FUN_0056f130();
  }
  piVar5 = (int *)*piVar5;
  if (piVar5 != (int *)local_c[1]) {
    do {
      uStack_4 = 1;
      piVar1 = (int *)*piVar5;
      if (piVar1 != (int *)0x0) {
        InterlockedIncrement((LONG *)(*(int *)(piVar1[1] + 4) + 8 + (int)piVar1));
      }
      iVar3 = piVar1[5];
      if (iVar3 == 1) {
        if ((*(ushort *)(piVar1 + 0x1f) & 0x400) != 0) {
          fVar7 = (float10)(**(code **)(*piVar1 + 0x24))();
          fVar8 = fVar7 * (float10)local_10;
          goto LAB_0056bdbe;
        }
      }
      else if (((iVar3 == 3) || (iVar3 == 5)) && ((*(ushort *)(piVar1 + 0x1f) & 0x400) != 0)) {
        fVar7 = (float10)(**(code **)(*piVar1 + 0x24))();
        fVar8 = fVar7 * (float10)local_18;
LAB_0056bdbe:
        fStack_14 = (float)fVar7;
        iVar3 = *piVar1;
        local_1c = (float)fVar8;
        fVar7 = (float10)(**(code **)(iVar3 + 0x18))();
        fVar7 = (float10)(**(code **)(*piVar1 + 0x14))((float)fVar7);
        (**(code **)(iVar3 + 0x10))
                  ((float)(((float10)fStack_14 - (float10)local_1c) * (float10)0.5 + fVar7));
        uVar4 = (uint)((uint)piVar1[0x34] < (uint)piVar1[0x35]);
        if ((uint)piVar1[uVar4 + 0x34] < DAT_007698c0) {
          iVar3 = -uVar4;
          uVar4 = iVar3 + 1;
          piVar1[iVar3 + 0x35] = DAT_007698c0;
        }
        if ((float *)(piVar1 + uVar4 + 0x32) != &fStack_14) {
          piVar1[uVar4 + 0x32] = (int)local_1c;
        }
      }
      piVar1 = (int *)(*(int *)(piVar1[1] + 4) + 4 + (int)piVar1);
      uVar4 = InterlockedDecrement(piVar1 + 1);
      if ((uVar4 & 0x3fff) == 0) {
        if (0x4000 < (uVar4 & 0x7ffc000)) {
          (**(code **)(*piVar1 + 0xc))();
        }
        FUN_0056f130();
      }
      piVar5 = piVar5 + 1;
    } while (piVar5 != (int *)local_c[1]);
  }
  uStack_4 = 1;
  FUN_0056c7d0((int)&local_c);
  return;
}

