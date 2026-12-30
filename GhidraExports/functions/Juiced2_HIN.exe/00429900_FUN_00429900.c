// FUN_00429900 at 00429900

void FUN_00429900(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 local_38 [7];
  undefined4 local_1c;
  undefined4 local_c;
  
  iVar5 = FUN_004153c2((char *)param_2[0x1b]);
  if ((iVar5 != -1) &&
     (iVar5 = *(int *)(*(int *)(*(int *)(DAT_007a08e8 + 0x3a4) + 0x65c) + iVar5 * 4), iVar5 != 0)) {
    iVar4 = *(int *)(param_1 + 0x14);
    uVar1 = *param_2;
    uVar2 = param_2[1];
    uVar3 = param_2[2];
    puVar7 = (undefined4 *)(iVar4 + 0x2c);
    puVar8 = local_38;
    for (iVar6 = 0xc; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar8 = *puVar7;
      puVar7 = puVar7 + 1;
      puVar8 = puVar8 + 1;
    }
    local_38[3] = uVar1;
    local_1c = uVar2;
    local_c = uVar3;
    puVar7 = local_38;
    puVar8 = (undefined4 *)(iVar4 + 0x2c);
    for (iVar6 = 0xc; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar8 = *puVar7;
      puVar7 = puVar7 + 1;
      puVar8 = puVar8 + 1;
    }
    FUN_005b64f0();
    iVar4 = *(int *)(param_1 + 0x1c);
    uVar1 = param_2[4];
    uVar2 = param_2[5];
    uVar3 = param_2[6];
    puVar7 = (undefined4 *)(iVar4 + 0x2c);
    puVar8 = local_38;
    for (iVar6 = 0xc; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar8 = *puVar7;
      puVar7 = puVar7 + 1;
      puVar8 = puVar8 + 1;
    }
    local_38[3] = uVar1;
    local_1c = uVar2;
    local_c = uVar3;
    puVar7 = local_38;
    puVar8 = (undefined4 *)(iVar4 + 0x2c);
    for (iVar6 = 0xc; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar8 = *puVar7;
      puVar7 = puVar7 + 1;
      puVar8 = puVar8 + 1;
    }
    FUN_005b64f0();
    *(undefined4 *)(iVar5 + 0x14) = param_2[0x23];
    *(undefined4 *)(iVar5 + 0x28) = param_2[0x24];
    *(undefined4 *)(iVar5 + 0x58) = param_2[0x30];
    *(float *)(iVar5 + 0x10) = (float)param_2[0x43] * 2.0;
    *(float *)(iVar5 + 0x24) = (float)param_2[0x44] * 2.0;
    *(undefined4 *)(iVar5 + 0x2c) = param_2[0x41];
    *(undefined4 *)(iVar5 + 0x50) = param_2[0x42];
    *(undefined4 *)(iVar5 + 0x44) = param_2[0x38];
    *(undefined4 *)(iVar5 + 0x48) = param_2[0x39];
    *(undefined4 *)(iVar5 + 0x4c) = param_2[0x3a];
    *(undefined4 *)(iVar5 + 0x18) = param_2[0x35];
    *(undefined4 *)(iVar5 + 0x1c) = param_2[0x36];
    *(undefined4 *)(iVar5 + 0x20) = param_2[0x37];
    *(undefined4 *)(iVar5 + 0x38) = param_2[0x3e];
    *(undefined4 *)(iVar5 + 0x3c) = param_2[0x3f];
    *(undefined4 *)(iVar5 + 0x40) = param_2[0x40];
    *(undefined4 *)(iVar5 + 4) = param_2[0x3b];
    *(undefined4 *)(iVar5 + 8) = param_2[0x3c];
    *(undefined4 *)(iVar5 + 0xc) = param_2[0x3d];
    *(uint *)(iVar5 + 0x68) =
         *(uint *)(iVar5 + 0x68) ^ (param_2[0x34] << 4 ^ *(uint *)(iVar5 + 0x68)) & 0xf0;
    *(uint *)(iVar5 + 0x68) =
         (param_2[0x33] ^ *(uint *)(iVar5 + 0x68)) & 0xf ^ *(uint *)(iVar5 + 0x68);
    if (*(int *)(iVar5 + 0xf8) != 0) {
      *(undefined4 *)(iVar5 + 0xfc) = param_2[0x31];
    }
  }
  return;
}

