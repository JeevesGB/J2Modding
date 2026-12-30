// FUN_0095139e at 0095139e

int __thiscall FUN_0095139e(int param_1,short *param_2,int param_3,int param_4)

{
  int *piVar1;
  short sVar2;
  HKL pHVar3;
  short *psVar4;
  int iVar5;
  undefined4 uVar6;
  char cVar7;
  char *pcVar8;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 local_10;
  undefined4 local_c;
  uint local_8;
  
  pHVar3 = GetKeyboardLayout(0);
  local_8 = (uint)pHVar3 & 0x3ff;
  if (0 < *(int *)(param_1 + 0xd0)) {
    FUN_0094bc89(*(int *)(param_1 + 0xd4),*(int *)(param_1 + 0xd0) + *(int *)(param_1 + 0xd4));
  }
  psVar4 = param_2;
  do {
    sVar2 = *psVar4;
    psVar4 = psVar4 + 1;
  } while (sVar2 != 0);
  iVar5 = (int)psVar4 - (int)(param_2 + 1) >> 1;
  *(int *)(param_1 + 0xd0) = iVar5;
  iVar5 = FUN_0094bcdc(*(undefined4 *)(param_1 + 0xd4),param_2,iVar5);
  if (-1 < iVar5) {
    FUN_0094bf87();
    FUN_0094fcbd(*(int *)(param_1 + 0xd4) + param_3,0);
    cVar7 = -1;
    *(undefined4 *)(param_1 + 0xd8) = 0;
    param_2 = (short *)0x0;
    if (0 < *(int *)(param_1 + 0xd0)) {
      do {
        pcVar8 = (char *)((int)param_2 + param_4);
        if (*pcVar8 == cVar7) {
          piVar1 = (int *)(*(int *)(param_1 + 0xd8) * 0x10 + -0xc + *(int *)(param_1 + 0xdc));
          *piVar1 = *piVar1 + 1;
        }
        else {
          if (*(int *)(param_1 + 0xe0) <= *(int *)(param_1 + 0xd8)) {
            local_20 = 0;
            local_1c = 0;
            uStack_18 = 0;
            uStack_14 = 0;
            iVar5 = FUN_00950e69(&local_20);
            if (iVar5 == 0) {
              return -0x7ff8fff2;
            }
          }
          if (*(int *)(param_1 + 0xec) <= *(int *)(param_1 + 0xd8)) {
            local_10 = 2;
            local_c = 3;
            iVar5 = FUN_00950ec5(&local_10);
            if (iVar5 == 0) {
              return -0x7ff8fff2;
            }
          }
          *(int *)(*(int *)(param_1 + 0xdc) + *(int *)(param_1 + 0xd8) * 0x10) =
               *(int *)(param_1 + 0xd4) + (int)param_2;
          *(int *)(*(int *)(param_1 + 0xd8) * 0x10 + 4 + *(int *)(param_1 + 0xdc)) =
               *(int *)(param_1 + 0xd4) + (int)param_2;
          iVar5 = *(int *)(param_1 + 0xd8) * 0x10 + *(int *)(param_1 + 0xdc);
          if (*pcVar8 == '\x01') {
            uVar6 = FUN_0094dacb(5);
            *(undefined4 *)(iVar5 + 8) = uVar6;
            uVar6 = FUN_0094b8df(4);
            *(undefined4 *)(*(int *)(param_1 + 0xd8) * 0x10 + 0xc + *(int *)(param_1 + 0xdc)) =
                 uVar6;
            *(undefined4 *)(*(int *)(param_1 + 0xe8) + *(int *)(param_1 + 0xd8) * 8) = 4;
            *(undefined4 *)(*(int *)(param_1 + 0xe8) + 4 + *(int *)(param_1 + 0xd8) * 8) = 5;
          }
          else if (*pcVar8 == '\x03') {
            uVar6 = FUN_0094dacb(1);
            *(undefined4 *)(iVar5 + 8) = uVar6;
            uVar6 = FUN_0094b8df(0);
            *(undefined4 *)(*(int *)(param_1 + 0xd8) * 0x10 + 0xc + *(int *)(param_1 + 0xdc)) =
                 uVar6;
            *(undefined4 *)(*(int *)(param_1 + 0xe8) + *(int *)(param_1 + 0xd8) * 8) = 0;
            *(undefined4 *)(*(int *)(param_1 + 0xe8) + 4 + *(int *)(param_1 + 0xd8) * 8) = 1;
          }
          else if (local_8 == 0x12) {
            uVar6 = FUN_0094dacb(7);
            *(undefined4 *)(iVar5 + 8) = uVar6;
            uVar6 = FUN_0094b8df(6);
            *(undefined4 *)(*(int *)(param_1 + 0xd8) * 0x10 + 0xc + *(int *)(param_1 + 0xdc)) =
                 uVar6;
            *(undefined4 *)(*(int *)(param_1 + 0xe8) + *(int *)(param_1 + 0xd8) * 8) = 6;
            *(undefined4 *)(*(int *)(param_1 + 0xe8) + 4 + *(int *)(param_1 + 0xd8) * 8) = 7;
          }
          else {
            uVar6 = FUN_0094dacb(3);
            *(undefined4 *)(iVar5 + 8) = uVar6;
            uVar6 = FUN_0094b8df(2);
            *(undefined4 *)(*(int *)(param_1 + 0xd8) * 0x10 + 0xc + *(int *)(param_1 + 0xdc)) =
                 uVar6;
            *(undefined4 *)(*(int *)(param_1 + 0xe8) + *(int *)(param_1 + 0xd8) * 8) = 2;
            *(undefined4 *)(*(int *)(param_1 + 0xe8) + 4 + *(int *)(param_1 + 0xd8) * 8) = 3;
          }
          *(int *)(param_1 + 0xd8) = *(int *)(param_1 + 0xd8) + 1;
          cVar7 = *pcVar8;
        }
        param_2 = (short *)((int)param_2 + 1);
      } while ((int)param_2 < *(int *)(param_1 + 0xd0));
    }
    *(undefined4 *)(param_1 + 0x7c) = 1;
    iVar5 = 0;
  }
  return iVar5;
}

