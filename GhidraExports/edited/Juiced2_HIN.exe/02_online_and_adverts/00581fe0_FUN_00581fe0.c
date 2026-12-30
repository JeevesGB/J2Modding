// FUN_00581fe0 at 00581fe0

void FUN_00581fe0(int param_1,ushort param_2,undefined4 *param_3,undefined4 *param_4,
                 undefined4 param_5)

{
  int iVar1;
  short *psVar2;
  short *psVar3;
  short *psVar4;
  undefined4 uVar5;
  
  psVar3 = (short *)*param_3;
  if (psVar3 != (short *)param_3[1]) {
    psVar4 = psVar3 + 2;
    do {
      psVar2 = (short *)*param_4;
      if (psVar2 != (short *)param_4[1]) {
        do {
          if (*psVar2 == *psVar3) goto LAB_00582091;
          psVar2 = psVar2 + 0x26;
        } while (psVar2 != (short *)param_4[1]);
      }
      if (*(code **)(param_1 + 0x5b8) != (code *)0x0) {
        (**(code **)(param_1 + 0x5b8))
                  (CONCAT22(*psVar3,param_2),*(undefined4 *)(param_1 + 0x5bc),param_5);
      }
      *(int *)(param_1 + 0x688) = *(int *)(param_1 + 0x688) + -1;
      if ((*(int *)(param_1 + 0x1e8) != 0) &&
         (*(int *)(psVar4 + 2) != 0 || *(int *)(psVar4 + 4) != 0)) {
        if (*(int *)(psVar4 + 0x22) == -1) {
          FUN_005919c0();
        }
        else {
          FUN_005917b0(*(int *)(*(int *)(param_1 + 0x1e8) + 0x14));
        }
      }
      if ((*(int *)(param_1 + 0x178) != 0) && (*(int *)(param_1 + 0x34) == 0)) {
        FUN_0058eab0((int)psVar4);
      }
LAB_00582091:
      psVar3 = psVar3 + 0x26;
      psVar4 = psVar4 + 0x26;
    } while (psVar3 != (short *)param_3[1]);
  }
  psVar3 = (short *)*param_4;
  if (psVar3 != (short *)param_4[1]) {
    psVar4 = psVar3 + 2;
    do {
      psVar2 = (short *)*param_3;
      if (psVar2 != (short *)param_3[1]) {
        do {
          if (*psVar2 == *psVar3) goto LAB_00582183;
          psVar2 = psVar2 + 0x26;
        } while (psVar2 != (short *)param_3[1]);
      }
      if ((*(int *)(param_1 + 0x178) != 0) && (*(int *)(param_1 + 0x34) == 0)) {
        FUN_00581cb0(param_1,param_2);
        FUN_0058e9a0(psVar4,(undefined4 *)(uint)(*(int *)(param_1 + 0x68c) == 0));
      }
      if ((*(int *)(param_1 + 0x1e8) != 0) &&
         (*(int *)(psVar4 + 2) != 0 || *(int *)(psVar4 + 4) != 0)) {
        if (*(int *)(psVar4 + 0x22) == -1) {
          iVar1 = *(int *)(*(int *)(param_1 + 0x1e8) + 0x14);
          if (*(int *)(iVar1 + 0x120) != *(int *)(iVar1 + 0x11c)) {
            FUN_00591810((uint)param_2);
          }
        }
        else {
          FUN_005916c0((int)psVar4);
        }
      }
      *(int *)(param_1 + 0x688) = *(int *)(param_1 + 0x688) + 1;
      if (*(code **)(param_1 + 0x5b0) != (code *)0x0) {
        (**(code **)(param_1 + 0x5b0))(CONCAT22(*psVar3,param_2),*(undefined4 *)(param_1 + 0x5b4));
      }
LAB_00582183:
      psVar3 = psVar3 + 0x26;
      psVar4 = psVar4 + 0x26;
    } while (psVar3 != (short *)param_4[1]);
  }
  if (*(void **)(param_1 + 0x178) != (void *)0x0) {
    FUN_0058e540(*(void **)(param_1 + 0x178),*(undefined4 *)(param_1 + 0x688),
                 *(undefined4 *)(param_1 + 0x68c),*(undefined4 *)(param_1 + 0x690),
                 *(uint *)(param_1 + 0x458));
    iVar1 = *(int *)(param_1 + 0x178);
    if (*(int *)(param_1 + 0x688) == *(int *)(param_1 + 0x68c)) {
      if (*(int *)(iVar1 + 0x20) != 3) {
        return;
      }
      uVar5 = 2;
    }
    else {
      if (*(int *)(iVar1 + 0x20) != 3) {
        return;
      }
      if ((*(int *)(iVar1 + 0x44) != 0) && (iVar1 != -0x48)) {
        if (*(int *)(iVar1 + 0x44) != 0) {
          Ordinal_69(iVar1 + 0xe0,iVar1 + 0x48,*(int *)(iVar1 + 0x44),0,5);
          return;
        }
        Ordinal_69(iVar1 + 0xe0,0,0,0,5);
        return;
      }
      uVar5 = 1;
    }
    Ordinal_69(iVar1 + 0xe0,0,0,0,uVar5);
  }
  return;
}

