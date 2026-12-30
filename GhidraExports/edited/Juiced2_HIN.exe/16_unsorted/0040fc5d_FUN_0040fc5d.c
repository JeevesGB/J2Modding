// FUN_0040fc5d at 0040fc5d

void FUN_0040fc5d(undefined4 *param_1,int *param_2)

{
  int *piVar1;
  int in_EAX;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 local_3c [12];
  undefined1 local_c [8];
  
  iVar3 = *param_2;
  if (iVar3 == 0) {
    iVar3 = param_2[2];
LAB_0040fe29:
    puVar4 = (undefined4 *)
             ((uint)(*(uint *)(iVar3 + 0xc4) < *(uint *)(iVar3 + 200)) * 0x30 + iVar3 + 100);
LAB_0040fe3e:
    for (iVar3 = 0xc; iVar3 != 0; iVar3 = iVar3 + -1) {
      *param_1 = *puVar4;
      puVar4 = puVar4 + 1;
      param_1 = param_1 + 1;
    }
    return;
  }
  if (iVar3 == 1) {
    if (*(int *)(param_2[5] + 0x14) != 0) {
      if (*(int *)(*(int *)(*(int *)(*(int *)(DAT_007a08e8 + 0x3a4) + 0x65c) +
                           *(int *)(in_EAX + 0x10) * 4) + 0x3d0) == 0) {
        iVar2 = FUN_0041831d(local_c);
        puVar4 = (undefined4 *)(*(int *)(iVar2 + 4) + 0x2c);
        puVar5 = param_1;
        for (iVar3 = 0xc; iVar3 != 0; iVar3 = iVar3 + -1) {
          *puVar5 = *puVar4;
          puVar4 = puVar4 + 1;
          puVar5 = puVar5 + 1;
        }
        FUN_0042a282((int)local_c);
      }
      else {
        local_3c[10] = 0x3f800000;
        local_3c[5] = 0x3f800000;
        local_3c[0] = 0x3f800000;
        local_3c[8] = 0;
        local_3c[4] = 0;
        local_3c[9] = 0;
        local_3c[1] = 0;
        local_3c[6] = 0;
        local_3c[2] = 0;
        FUN_0040d3ff((-0.0 - *(float *)(in_EAX + 0x6c)) * 0.017453292);
        local_3c[3] = 0;
        local_3c[7] = 0;
        local_3c[0xb] = 0;
        puVar4 = (undefined4 *)FUN_0040d4db(local_3c,(float *)(in_EAX + 0x74));
        puVar5 = param_1;
        for (iVar3 = 0xc; iVar3 != 0; iVar3 = iVar3 + -1) {
          *puVar5 = *puVar4;
          puVar4 = puVar4 + 1;
          puVar5 = puVar5 + 1;
        }
      }
      if (param_2[6] == -1) {
        param_1[7] = (float)param_1[7] + DAT_00796958;
        return;
      }
      puVar4 = (undefined4 *)FUN_0068b3f0(*(int *)(param_2[5] + 0x14));
      puVar5 = local_3c;
      for (iVar3 = 0xc; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar5 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar5 = puVar5 + 1;
      }
      param_1[3] = local_3c[3];
      param_1[7] = local_3c[7];
      goto LAB_0040fe1b;
    }
  }
  else {
    if (iVar3 != 2) {
      return;
    }
    iVar3 = param_2[3];
    if (iVar3 != 0) {
      piVar1 = (int *)(*(int *)(iVar3 + 0x214) + 0x24 + param_2[4] * 8);
      if (*piVar1 == 0) {
        puVar4 = (undefined4 *)(*(int *)(iVar3 + 0x18) + 0x2c);
        goto LAB_0040fe3e;
      }
      iVar3 = *piVar1;
      goto LAB_0040fe29;
    }
  }
  local_3c[0xb] = 0;
  *param_1 = 0x3f800000;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0x3f800000;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0x3f800000;
LAB_0040fe1b:
  param_1[0xb] = local_3c[0xb];
  return;
}

