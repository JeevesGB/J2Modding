// FUN_004f3eff at 004f3eff

void FUN_004f3eff(int *param_1,int *param_2,int param_3,int param_4)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  void *this;
  void *this_00;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  int extraout_EDX;
  int extraout_EDX_00;
  float fVar5;
  float fVar6;
  int local_14;
  int local_10;
  int local_c [2];
  
  if (param_2 == param_1) {
    return;
  }
  if (param_3 != 0) {
    param_1[9] = param_1[9] ^ (param_2[9] ^ param_1[9]) & 0x80U;
  }
  param_1[9] = param_1[9] ^ ((param_2[9] << 0x19) >> 0x19 ^ param_1[9]) & 0x78U;
  piVar1 = param_1 + 0x10;
  iVar4 = 0x32;
  do {
    *piVar1 = *(int *)(((int)param_2 - (int)param_1) + (int)piVar1);
    piVar1 = piVar1 + 1;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  piVar1 = param_1 + 0xc;
  iVar4 = 0xf;
  do {
    *(undefined1 *)piVar1 = *(undefined1 *)((int)piVar1 + ((int)param_2 - (int)param_1));
    piVar1 = (int *)((int)piVar1 + 1);
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  FUN_0040cb25((char *)param_2[2]);
  FUN_0040cb25((char *)param_2[3]);
  FUN_0040cb25((char *)param_2[4]);
  FUN_0040cb25((char *)param_2[1]);
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_1[9] ^ ((param_2[9] << 0x1d) >> 0x1d ^ param_1[9]) & 7U;
  param_1[0x42] = param_2[0x42];
  param_1[0x43] = param_2[0x43];
  if ((*(byte *)(param_1 + 9) & 0x80) == 0) {
    piVar1 = FUN_00571db0();
    iVar4 = FUN_0056e300(0x34,0x10,0,0,piVar1);
    if (iVar4 != 0) {
      FUN_00485472();
    }
    FUN_00453954();
    if ((*(byte *)(param_2 + 9) & 0x80) == 0) {
      FUN_004942d0((undefined4 *)(param_2[0x44] + 8));
      FUN_004942d0((undefined4 *)(extraout_EDX + 0x14));
      *(undefined4 *)(local_10 + 0x20) = *(undefined4 *)(extraout_EDX_00 + 0x20);
      *(undefined4 *)(local_10 + 0x24) = *(undefined4 *)(extraout_EDX_00 + 0x24);
      *(undefined4 *)(local_10 + 0x28) = *(undefined4 *)(extraout_EDX_00 + 0x24);
      *(undefined4 *)(local_10 + 0x2c) = *(undefined4 *)(extraout_EDX_00 + 0x2c);
    }
    else {
      piVar1 = FUN_00571db0();
      puVar2 = (undefined4 *)FUN_0056e300(0x1c,0x10,0,0,piVar1);
      if (puVar2 != (undefined4 *)0x0) {
        FUN_00494e09(this_00,puVar2);
      }
      FUN_00453954();
      piVar1 = (int *)(**(code **)(*(int *)param_2[0x44] + 0x68))(local_c);
      FUN_00494dba(*piVar1);
      if (local_c[0] != 0) {
        FUN_0056f0d0();
      }
      if (local_14 != 0) {
        FUN_0056f0c0();
      }
      if (local_14 != *(int *)(local_10 + 0x30)) {
        if (local_14 != 0) {
          FUN_0056f0c0();
        }
        iVar4 = *(int *)(local_10 + 0x30);
        *(int *)(local_10 + 0x30) = local_14;
        if (iVar4 != 0) {
          FUN_0056f0d0();
        }
      }
      if (local_14 != 0) {
        FUN_0056f0d0();
      }
      *(undefined4 *)(local_10 + 0x10) = 0x3f800000;
      *(undefined4 *)(local_10 + 0x1c) = 0x3f800000;
      fVar6 = 0.0;
      piVar1 = (int *)(param_2[0x45] + 8);
      iVar4 = 5;
      do {
        fVar5 = (float)((int)(*piVar1 + (*piVar1 >> 0x1f & 7U)) >> 3);
        if (0.0 <= fVar5) {
          if (1.0 < fVar5) {
            fVar5 = 1.0;
          }
        }
        else {
          fVar5 = 0.0;
        }
        piVar1 = piVar1 + 1;
        iVar4 = iVar4 + -1;
        fVar6 = fVar5 + fVar6;
      } while (iVar4 != 0);
      fVar6 = fVar6 * 0.2;
      *(float *)(local_10 + 0x20) = fVar6;
      *(float *)(local_10 + 0x24) = fVar6;
      *(float *)(local_10 + 0x28) = fVar6;
      *(undefined4 *)(local_10 + 0x2c) = 0;
      if (local_14 != 0) {
        FUN_0056f0d0();
      }
    }
    FUN_00499ee3();
  }
  else {
    piVar1 = FUN_00571db0();
    puVar2 = (undefined4 *)FUN_0056e300(0x1c,0x10,0,0,piVar1);
    if (puVar2 != (undefined4 *)0x0) {
      FUN_00494e09(this,puVar2);
    }
    FUN_00453954();
    if ((*(byte *)(param_2 + 9) & 0x80) != 0) {
      FUN_00494dba(param_2[0x44]);
    }
    FUN_00499ee3();
    if (local_14 == 0) goto LAB_004f41e0;
  }
  FUN_0056f0d0();
LAB_004f41e0:
  piVar1 = FUN_00571db0();
  iVar4 = FUN_0056e300(0x6c,0x10,0,0,piVar1);
  if (iVar4 != 0) {
    FUN_0049571b();
  }
  FUN_00453954();
  FUN_004958b7(param_2[0x45],local_10);
  FUN_0042a213();
  if ((param_4 == 0) || ((int *)*param_2 == (int *)0x0)) {
    local_c[0] = 0;
    FUN_0042a213();
    uVar3 = extraout_ECX_00;
  }
  else {
    iVar4 = 1;
    uVar3 = (**(code **)(*(int *)*param_2 + 0x3c))();
    FUN_0063f410(local_c,uVar3,iVar4);
    FUN_0042a213();
    if (local_c[0] != 0) {
      FUN_0056f0d0();
    }
    (**(code **)(*(int *)*param_2 + 0x28))(0);
    local_10 = *(int *)(*param_1 + 0xc);
    iVar4 = *(int *)*param_2;
    uVar3 = (**(code **)(iVar4 + 0x3c))();
    (**(code **)(iVar4 + 0x14))(local_10,uVar3);
    uVar3 = extraout_ECX;
  }
  FUN_00673640(uVar3,param_1 + 0x52);
  if (local_10 != 0) {
    FUN_0056f0d0();
  }
  return;
}

