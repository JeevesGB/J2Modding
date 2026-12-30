// FUN_0045b61d at 0045b61d

void FUN_0045b61d(int param_1)

{
  int iVar1;
  float fVar2;
  float *pfVar3;
  int *piVar4;
  int extraout_ECX;
  undefined4 extraout_ECX_00;
  int extraout_ECX_01;
  int iVar5;
  int extraout_ECX_02;
  undefined4 *puVar6;
  undefined8 *puVar7;
  double dVar8;
  float fVar9;
  float fVar10;
  undefined8 local_58;
  float local_4c;
  float local_3c;
  float local_2c;
  float local_28 [2];
  float local_20;
  float local_18;
  float local_14;
  float local_10;
  
  FUN_0045b4d3(param_1);
  FUN_0045d6a0();
  *(undefined4 *)(param_1 + 0x29c) = 0x40400000;
  *(undefined4 *)(param_1 + 0x2a0) = 1;
  *(undefined4 *)(param_1 + 0x2a4) = 0;
  if (*(int *)(param_1 + 0x1a8) != 0) {
    FUN_00414bc8(extraout_ECX);
    pfVar3 = (float *)FUN_00418cf7(local_28);
    local_14 = pfVar3[1] * 0.01 + 0.3;
    local_18 = *pfVar3 * 0.01;
    local_10 = pfVar3[2] * 0.01;
    FUN_005b79b0();
    FUN_0065ed80(extraout_ECX_00,&local_18);
    piVar4 = FUN_00414bc8(extraout_ECX_01);
    FUN_00418e02(*piVar4,local_28);
    if (local_20 < -1.0) {
      local_20 = -1.0;
    }
    if (1.0 < local_20) {
      local_20 = 1.0;
    }
    dVar8 = (double)local_20;
    FUN_006d40eb();
    fVar9 = (float)dVar8;
    if (local_28[0] < 0.0) {
      fVar9 = -0.0 - fVar9;
    }
    FUN_005b7010(-0.0 - fVar9,1);
    iVar1 = *(int *)(param_1 + 0x18);
    FUN_005a79f0((void *)((uint)(*(uint *)(iVar1 + 0xc4) < *(uint *)(iVar1 + 200)) * 0x30 +
                         iVar1 + 100),(undefined8 *)local_28);
    FUN_0065eea0();
    fVar2 = local_10;
    fVar9 = local_18;
    iVar1 = *(int *)(param_1 + 0x18);
    fVar10 = local_14 * 100.0;
    puVar6 = (undefined4 *)
             ((uint)(*(uint *)(iVar1 + 0xc4) < *(uint *)(iVar1 + 200)) * 0x30 + iVar1 + 100);
    puVar7 = &local_58;
    for (iVar5 = 0xc; iVar5 != 0; iVar5 = iVar5 + -1) {
      *(undefined4 *)puVar7 = *puVar6;
      puVar6 = puVar6 + 1;
      puVar7 = (undefined8 *)((int)puVar7 + 4);
    }
    local_4c = fVar9 * 100.0;
    local_2c = fVar2 * 100.0;
    local_3c = fVar10;
    FUN_005b69d0(&local_58);
    FUN_0048aefb(extraout_ECX_02);
    *(undefined4 *)(*(int *)(param_1 + 0x270) + 0xf8) = 0;
  }
  return;
}

