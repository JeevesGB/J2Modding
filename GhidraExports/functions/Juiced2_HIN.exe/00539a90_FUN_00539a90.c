// FUN_00539a90 at 00539a90

int __thiscall FUN_00539a90(void *this,uint param_1)

{
  float *pfVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  int unaff_ESI;
  int unaff_EDI;
  uint *puVar8;
  float10 fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  uint local_1c;
  int iStack_18;
  uint uStack_10;
  uint uStack_c;
  uint uStack_8;
  int *local_4;
  
  uVar6 = param_1 % *(uint *)((int)this + 0x58);
  local_1c = 0;
  puVar8 = (uint *)(uVar6 * 0x2c + *(int *)((int)this + 0x54));
  if (param_1 != *puVar8) {
    return 7;
  }
  if (uVar6 == 0) {
    return 6;
  }
  piVar5 = (int *)puVar8[2];
  if (piVar5 == (int *)0x0) {
    return 1;
  }
  local_4 = this;
  uVar6 = (**(code **)(*piVar5 + 0x34))();
  uStack_10 = uVar6;
  if (uVar6 == 0) {
    piVar3 = (int *)(**(code **)(*piVar5 + 0x2c))(0,0);
    local_1c = (**(code **)(*piVar3 + 0x10))(puVar8[3]);
  }
  else {
    uVar7 = 0;
    if (uVar6 == 0) goto LAB_00539cd3;
    iStack_18 = 0;
    do {
      uStack_8 = (**(code **)(*piVar5 + 0x30))(uVar7);
      uVar6 = 0;
      if (uStack_8 != 0) {
        param_1 = 0;
        do {
          uVar4 = puVar8[3];
          pfVar1 = *(float **)(uVar4 * 0x30 + 0x20 + piVar5[9]);
          fVar10 = *pfVar1;
          if (pfVar1[1] != fVar10) {
            iVar2 = piVar5[5];
            pfVar1[1] = fVar10;
            fVar11 = *(float *)(iVar2 + 0xc);
            fVar10 = fVar10 - fVar11;
            fVar12 = *(float *)(iVar2 + 0x10) - fVar11;
            if ((fVar11 <= fVar10) && (fVar11 = fVar10, fVar12 < fVar10)) {
              fVar11 = fVar12;
            }
            pfVar1[2] = *(float *)(iVar2 + 0x14) * fVar11;
          }
          piVar3 = (int *)(*(int *)(iStack_18 + 0x80 + piVar5[1]) + param_1);
          if ((pfVar1[2] < (float)piVar3[4]) || ((float)piVar3[5] + (float)piVar3[4] <= pfVar1[2]))
          {
            *(undefined4 *)(*piVar3 + uVar4 * 4) = 1;
            piVar3 = (int *)(**(code **)(*piVar5 + 0x2c))(uVar6,uVar7);
            (**(code **)(*piVar3 + 0x18))(puVar8[3]);
          }
          else {
            uStack_c = puVar8[7];
            piVar3 = (int *)(**(code **)(*piVar5 + 0x2c))(uVar6,uVar7);
            (**(code **)(*piVar3 + 0x4c))(puVar8[3],&local_1c);
            if ((local_1c == 5) && ((unaff_ESI == 3 || (unaff_ESI == 4)))) {
              unaff_ESI = 5;
            }
            local_1c = *(uint *)(*(int *)(unaff_EDI + 0x80 + piVar5[1]) + 0x24 + uStack_c);
            piVar3 = (int *)(**(code **)(*piVar5 + 0x2c))(uVar6,uVar7);
            (**(code **)(*piVar3 + 0x44))(puVar8[3],unaff_ESI != 0);
            piVar3 = (int *)(**(code **)(*piVar5 + 0x2c))(uVar6,uVar7);
            uVar4 = (**(code **)(*piVar3 + 0x10))(puVar8[3]);
            local_1c = local_1c | uVar4;
          }
          param_1 = param_1 + 0x48;
          uVar6 = uVar6 + 1;
        } while (uVar6 < uStack_8);
      }
      iStack_18 = iStack_18 + 0x90;
      uVar7 = uVar7 + 1;
      uVar6 = uStack_10;
      this = local_4;
    } while (uVar7 < uStack_10);
  }
  if (local_1c != 0) {
    (**(code **)(*(int *)this + 0x10))(*puVar8,1);
    return unaff_ESI;
  }
LAB_00539cd3:
  (**(code **)(*piVar5 + 0x60))(puVar8[3],*puVar8);
  (**(code **)(*piVar5 + 0x40))(puVar8[3]);
  if (uVar6 == 0) {
    piVar5 = (int *)(**(code **)(*piVar5 + 0x2c))(0,0);
    (**(code **)(*piVar5 + 0x4c))(puVar8[3],puVar8 + 7);
  }
  else {
    puVar8[7] = 3;
  }
  fVar9 = (float10)(**(code **)(*DAT_007abf28 + 0x20))();
  puVar8[6] = (uint)(float)fVar9;
  *(float *)(*(int *)(puVar8[2] + 0x6c) + puVar8[3] * 4) = (float)fVar9;
  return unaff_EDI;
}

