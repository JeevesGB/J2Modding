// FUN_0042d7d5 at 0042d7d5

undefined4 FUN_0042d7d5(undefined4 param_1,float *param_2)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float local_18;
  float local_14;
  float local_10;
  uint local_8;
  
  iVar2 = *(int *)(DAT_007a08e8 + 0x3c8);
  if (iVar2 != 0) {
    local_8 = 0;
    uVar1 = *(uint *)(&DAT_007a1840 + *(int *)(iVar2 + 0x48) * 0x2ac);
    if (uVar1 != 0) {
      piVar3 = (int *)(iVar2 + 0xc);
      do {
        if ((*(int *)(*piVar3 + 0xf4) != 0) &&
           (iVar2 = *(int *)(*piVar3 + 0xf4), *(int *)(iVar2 + 0x24) != 0)) {
          iVar2 = *(int *)(iVar2 + 0x24);
          iVar2 = (uint)(*(uint *)(iVar2 + 0xc4) < *(uint *)(iVar2 + 200)) * 0x30 + iVar2 + 100;
          FUN_00401148(&local_18);
          fVar5 = local_14 - *(float *)(iVar2 + 0x1c);
          fVar4 = local_18 - *(float *)(iVar2 + 0xc);
          fVar6 = local_10 - *(float *)(iVar2 + 0x2c);
          fVar7 = fVar6 * fVar6 + fVar5 * fVar5 + fVar4 * fVar4;
          if (fVar7 < *param_2) {
            *param_2 = fVar7;
          }
          if (*(float *)(iVar2 + 0x28) * fVar6 + *(float *)(iVar2 + 0x18) * fVar5 +
              fVar4 * *(float *)(iVar2 + 8) <= 0.0) {
            fVar4 = 6.4e+07;
          }
          else {
            fVar4 = 2.25e+08;
          }
          if (fVar7 < fVar4) {
            return 1;
          }
        }
        local_8 = local_8 + 1;
        piVar3 = piVar3 + 2;
      } while (local_8 < uVar1);
    }
  }
  return 0;
}

