// FUN_006952f0 at 006952f0

void FUN_006952f0(undefined4 *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 in_EAX;
  undefined4 extraout_ECX;
  int iVar4;
  uint uVar5;
  
  puVar3 = param_1;
  piVar1 = param_1 + 3;
  param_1[7] = in_EAX;
  *param_1 = 0;
  param_1[1] = 0xc0000000;
  param_1[2] = 0;
  FUN_0062de70(piVar1);
  FUN_00695160(extraout_ECX);
  param_1 = (undefined4 *)0x0;
  if (DAT_007d49e8 != (undefined4 *)0x0) {
    do {
      FUN_006954a0((int)puVar3);
      uVar5 = 0;
      if ((puVar3[4] - *piVar1) / 100 != 0) {
        iVar4 = 0;
        do {
          puVar2 = (undefined4 *)(*piVar1 + 0xc + iVar4);
          puVar2[2] = 0;
          puVar2[1] = 0;
          *puVar2 = 0;
          uVar5 = uVar5 + 1;
          iVar4 = iVar4 + 100;
        } while (uVar5 < (uint)((puVar3[4] - *piVar1) / 100));
      }
      param_1 = (undefined4 *)((int)param_1 + 1);
    } while (param_1 < DAT_007d49e8);
  }
  return;
}

