// FUN_00639cb0 at 00639cb0

void FUN_00639cb0(void)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  bool bVar6;
  undefined1 uStack_15;
  int *piStack_14;
  int local_10;
  uint local_c;
  
  if (DAT_007d49a4 == 0) {
    piVar2 = FUN_00640c60();
    local_c = *(uint *)(*piVar2 + 0x207c);
    piVar2 = FUN_0063a5d0();
    iVar5 = ((piVar2[7] - piVar2[3] >> 2) + -1) * 0x10 + (piVar2[4] - piVar2[5] >> 3) +
            (piVar2[2] - *piVar2 >> 3);
    while (iVar5 != 0) {
      FUN_0063a5d0();
      puVar3 = FUN_0063a5d0();
      if (local_c < *(uint *)*puVar3) break;
      piVar2 = FUN_0063a5d0();
      bVar6 = DAT_007a0b9c != 0;
      local_10 = *(undefined4 *)(*(int *)(*piVar2 + 4) + 8);
      if (bVar6) {
        EnterCriticalSection(DAT_007abfa0);
      }
      if (DAT_007a0c54 != 0) {
        piVar2 = FUN_0057b870();
        iVar5 = piVar2[2];
        if (piVar2[1] == *piVar2 + iVar5 * 4) {
          uVar4 = ((uint)(iVar5 * 3) >> 1) + 1;
          if (iVar5 == 0) {
            uVar4 = 1;
          }
          FUN_005ceab0(uVar4);
        }
        puVar3 = (undefined4 *)piVar2[1];
        piVar2[1] = (int)(puVar3 + 1);
        if (puVar3 != (undefined4 *)0x0) {
          *puVar3 = local_10;
        }
      }
      if (bVar6) {
        LeaveCriticalSection(DAT_007abfa0);
      }
      FUN_0063a5d0();
      piVar2 = FUN_0063a5d0();
      (**(code **)**(undefined4 **)(*piVar2 + 4))();
      piVar2 = FUN_0063a5d0();
      iVar5 = *piVar2;
      iVar1 = *(int *)(iVar5 + 4);
      local_10 = iVar5;
      if (iVar5 == piVar2[2] + -8) {
        if (iVar1 != 0) {
          piStack_14 = (int *)(*(int *)(*(int *)(iVar1 + 4) + 4) + 4 + iVar1);
          uVar4 = InterlockedDecrement(piStack_14 + 1);
          if ((uVar4 & 0x3fff) == 0) {
            if (0x4000 < (uVar4 & 0x7ffc000)) {
              (**(code **)(*piStack_14 + 0xc))();
            }
            FUN_0056f130();
            iVar5 = local_10;
          }
          *(undefined4 *)(iVar5 + 4) = 0;
        }
        if (piVar2[1] != 0) {
          FUN_0056e3b0(piVar2[1]);
        }
        iVar5 = piVar2[3];
        piVar2[3] = iVar5 + 4;
        iVar5 = *(int *)(iVar5 + 4);
        piVar2[1] = iVar5;
        piVar2[2] = iVar5 + 0x80;
        *piVar2 = piVar2[1];
      }
      else {
        if (iVar1 != 0) {
          piStack_14 = (int *)(*(int *)(*(int *)(iVar1 + 4) + 4) + 4 + iVar1);
          uVar4 = InterlockedDecrement(piStack_14 + 1);
          if ((uVar4 & 0x3fff) == 0) {
            if (0x4000 < (uVar4 & 0x7ffc000)) {
              (**(code **)(*piStack_14 + 0xc))();
            }
            FUN_0056f130();
            iVar5 = local_10;
          }
          *(undefined4 *)(iVar5 + 4) = 0;
        }
        *piVar2 = *piVar2 + 8;
      }
      FUN_0057b550();
      piVar2 = FUN_0063a5d0();
      iVar5 = ((piVar2[7] - piVar2[3] >> 2) + -1) * 0x10 + (piVar2[4] - piVar2[5] >> 3) +
              (piVar2[2] - *piVar2 >> 3);
    }
    piVar2 = FUN_0063a7f0();
    if (((piVar2[7] - piVar2[3] >> 2) + -1) * 0x20 + (piVar2[4] - piVar2[5] >> 2) +
        (piVar2[2] - *piVar2 >> 2) != 0) {
      DAT_007d49a4 = 1;
      FUN_0063a7f0();
      FUN_0057b600(&uStack_15);
      FUN_0063a7f0();
      puVar3 = FUN_0063a7f0();
      iVar5 = (**(code **)**(undefined4 **)*puVar3)();
      if (iVar5 != 0) {
        FUN_0063a7f0();
        FUN_0063a410();
      }
      DAT_007d49a4 = 0;
      FUN_0057b550();
    }
  }
  return;
}

