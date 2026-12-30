// FUN_0047c36d at 0047c36d

void FUN_0047c36d(int param_1,int *param_2,int param_3,int param_4)

{
  int iVar1;
  bool bVar2;
  byte bVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined3 extraout_var;
  int *piVar6;
  undefined3 extraout_var_00;
  undefined3 extraout_var_01;
  int iVar7;
  char *pcVar8;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14 [2];
  int *local_c;
  uint local_8;
  
  local_8 = 0;
  piVar6 = *(int **)(*(int *)(param_1 + 0x1ab4) + 0x14);
  local_c = piVar6;
  if (piVar6 != (int *)0x0) {
    FUN_0056f0c0();
  }
  (**(code **)(*piVar6 + 4))(local_14);
  puVar4 = (undefined4 *)FUN_0048030b();
  iVar5 = (**(code **)(*(int *)*puVar4 + 0x28))();
  FUN_0047f543();
  FUN_0040c61c((int *)local_14);
  if (iVar5 == 0) goto LAB_0047c73a;
  iVar5 = param_3 * 0x84 + param_1;
  bVar3 = FUN_0042b723(*(void **)(iVar5 + 0x14),*(uint *)(iVar5 + 0x10));
  if (*(short *)(iVar5 + 0xc + CONCAT31(extraout_var,bVar3) * 2) == -1) {
LAB_0047c413:
    bVar2 = false;
  }
  else {
    local_8 = 1;
    piVar6 = FUN_00460f5c(&param_3);
    bVar2 = true;
    if (*piVar6 == 0) goto LAB_0047c413;
  }
  if ((local_8 & 1) != 0) {
    FUN_0040c61c(&param_3);
  }
  if (bVar2) {
    *(undefined4 *)(DAT_007af28c + 0x44) = 0;
    FUN_005da930();
    if (*(int *)(iVar5 + 0x7c) == 0) {
      pcVar8 = "Normal";
    }
    else {
      pcVar8 = "CutOut";
    }
    (**(code **)(**(int **)(param_1 + 0x1ad4) + 8))(pcVar8);
    iVar7 = **(int **)(param_1 + 0x1ad4);
    iVar1 = *(int *)(param_1 + 0x1af4);
    puVar4 = FUN_00460f5c(&param_3);
    (**(code **)(iVar7 + 0x2c))(*(undefined4 *)(iVar1 + 8),puVar4);
    FUN_0040c61c(&param_3);
    (**(code **)(**(int **)(param_1 + 0x1ad4) + 0x24))
              (*(undefined4 *)(*(int *)(param_1 + 0x1af8) + 8),iVar5 + 0x24);
    (**(code **)(**(int **)(param_1 + 0x1ad4) + 0x24))
              (*(undefined4 *)(*(int *)(param_1 + 0x1afc) + 8),(float *)(iVar5 + 0x48));
    local_14[0] = 1.0 / (*(float *)(iVar5 + 0x44) * *(float *)(iVar5 + 0x44) +
                         *(float *)(iVar5 + 0x40) * *(float *)(iVar5 + 0x40) +
                        *(float *)(iVar5 + 0x3c) * *(float *)(iVar5 + 0x3c));
    local_1c = *(float *)(iVar5 + 0x3c) * local_14[0];
    local_18 = *(float *)(iVar5 + 0x40) * local_14[0];
    local_14[0] = *(float *)(iVar5 + 0x44) * local_14[0];
    (**(code **)(**(int **)(param_1 + 0x1ad4) + 0x24))
              (*(undefined4 *)(*(int *)(param_1 + 0x1b04) + 8),&local_1c);
    local_14[0] = 1.0 / (*(float *)(iVar5 + 0x38) * *(float *)(iVar5 + 0x38) +
                         *(float *)(iVar5 + 0x34) * *(float *)(iVar5 + 0x34) +
                        *(float *)(iVar5 + 0x30) * *(float *)(iVar5 + 0x30));
    local_1c = *(float *)(iVar5 + 0x30) * local_14[0];
    local_18 = *(float *)(iVar5 + 0x34) * local_14[0];
    local_14[0] = *(float *)(iVar5 + 0x38) * local_14[0];
    (**(code **)(**(int **)(param_1 + 0x1ad4) + 0x24))
              (*(undefined4 *)(*(int *)(param_1 + 0x1b00) + 8),&local_1c);
    *(float *)(iVar5 + 0x70) = (float)*(byte *)(iVar5 + 0x84) * 0.003921569;
    iVar7 = param_4;
    if (param_4 == 0) {
      iVar7 = iVar5 + 100;
    }
    (**(code **)(**(int **)(param_1 + 0x1ad4) + 0x28))
              (*(undefined4 *)(*(int *)(param_1 + 0x1b08) + 8),iVar7);
    bVar3 = FUN_0042b723(*(void **)(iVar5 + 0x60),*(uint *)(iVar5 + 0x5c));
    if (*(int *)(iVar5 + 0x54 + CONCAT31(extraout_var_00,bVar3) * 4) == 1) {
      param_4 = -0x40800000;
    }
    else {
      param_4 = *(int *)(iVar5 + 0x74);
    }
    (**(code **)(**(int **)(param_1 + 0x1ad4) + 0x1c))
              (*(undefined4 *)(*(int *)(param_1 + 0x1b0c) + 8),param_4);
    param_4 = param_1 + 0x1b18;
    local_18 = 0.0;
    local_14[0] = 0.0;
    FUN_006061c0(*param_2,(int *)(param_1 + 0x1ae8),&local_18);
    bVar3 = FUN_0042b723(*(void **)(iVar5 + 0x60),*(uint *)(iVar5 + 0x5c));
    if (*(int *)(iVar5 + 0x54 + CONCAT31(extraout_var_01,bVar3) * 4) == 2) {
      local_28 = -0.0 - *(float *)(iVar5 + 0x48);
      local_24 = -0.0 - *(float *)(iVar5 + 0x4c);
      local_20 = -0.0 - *(float *)(iVar5 + 0x50);
      (**(code **)(**(int **)(param_1 + 0x1ad4) + 0x24))
                (*(undefined4 *)(*(int *)(param_1 + 0x1afc) + 8),&local_28);
      local_2c = -1.0 / (*(float *)(iVar5 + 0x38) * *(float *)(iVar5 + 0x38) +
                         *(float *)(iVar5 + 0x34) * *(float *)(iVar5 + 0x34) +
                        *(float *)(iVar5 + 0x30) * *(float *)(iVar5 + 0x30));
      local_34 = *(float *)(iVar5 + 0x30) * local_2c;
      local_30 = *(float *)(iVar5 + 0x34) * local_2c;
      local_2c = *(float *)(iVar5 + 0x38) * local_2c;
      (**(code **)(**(int **)(param_1 + 0x1ad4) + 0x24))
                (*(undefined4 *)(*(int *)(param_1 + 0x1b00) + 8),&local_34);
      local_18 = 0.0;
      local_14[0] = 0.0;
      FUN_006061c0(*param_2,(int *)(param_1 + 0x1ae8),&local_18);
    }
  }
LAB_0047c73a:
  FUN_0040c332((int *)&local_c);
  return;
}

