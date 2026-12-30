// FUN_0065a0b0 at 0065a0b0

int __thiscall FUN_0065a0b0(void *this,int *param_1,int *param_2)

{
  float fVar1;
  int *piVar2;
  float *in_EAX;
  int iVar3;
  undefined4 extraout_ECX;
  int iVar4;
  uint uVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  int *local_8;
  uint uStack_4;
  
  piVar2 = param_1;
  iVar6 = param_1[0x3ff];
  if (ABS((*(float *)(iVar6 + 0xbc) * in_EAX[2] + *(float *)(iVar6 + 0xb8) * in_EAX[1] +
          *(float *)(iVar6 + 0xb4) * *in_EAX) - in_EAX[3]) <= *(float *)(iVar6 + 0xc4)) {
    param_1[0x350] = (int)this;
    iVar3 = *(int *)(iVar6 + 0x70) - *(int *)(iVar6 + 0x6c);
    iVar6 = iVar3 >> 0x1f;
    uVar5 = 0;
    if (iVar3 / 0x28 + iVar6 != iVar6) {
      iVar6 = 0;
      do {
        iVar3 = FUN_0064af80((float *)(*(int *)(param_1[0x3ff] + 0x6c) + iVar6),
                             (float *)(param_1 + 0x33b));
        if (iVar3 != 0) {
          (**(code **)(*param_1 + 0x18))
                    (*(int *)(param_1[0x3ff] + 0x6c) + 0x24 + iVar6,param_1 + 0x33b,param_2,1);
        }
        uVar5 = uVar5 + 1;
        iVar6 = iVar6 + 0x28;
      } while (uVar5 < (uint)((*(int *)(param_1[0x3ff] + 0x70) - *(int *)(param_1[0x3ff] + 0x6c)) /
                             0x28));
    }
    iVar3 = *(int *)(param_1[0x3ff] + 0x60) - *(int *)(param_1[0x3ff] + 0x5c);
    iVar6 = iVar3 >> 0x1f;
    uVar5 = 0;
    if (iVar3 / 0x24 + iVar6 != iVar6) {
      local_8 = (int *)0x0;
      do {
        iVar6 = *(int *)(param_1[0x3ff] + 0x5c);
        fVar8 = *(float *)(iVar6 + 4 + (int)local_8);
        fVar10 = *(float *)(iVar6 + 8 + (int)local_8);
        fVar9 = in_EAX[2];
        fVar7 = (*(float *)(iVar6 + (int)local_8) * *in_EAX + fVar8 * in_EAX[1] + fVar10 * fVar9) -
                in_EAX[3];
        if (ABS(fVar7) < *(float *)(iVar6 + (int)local_8 + 0x10)) {
          fVar1 = in_EAX[1];
          param_1[0x33b] = (int)(*(float *)(iVar6 + (int)local_8) - *in_EAX * fVar7);
          param_1[0x33c] = (int)(fVar8 - fVar1 * fVar7);
          param_1[0x33d] = (int)(fVar10 - fVar9 * fVar7);
          fVar8 = in_EAX[1];
          fVar10 = in_EAX[2];
          param_1[0x33f] = (int)*in_EAX;
          param_1[0x340] = (int)fVar8;
          param_1[0x341] = (int)fVar10;
          param_1[0x343] = (int)(*(float *)(iVar6 + (int)local_8 + 0x10) - fVar7);
          FUN_0065e640(local_8,param_2);
        }
        local_8 = (int *)((int)local_8 + 0x24);
        uVar5 = uVar5 + 1;
      } while (uVar5 < (uint)((*(int *)(param_1[0x3ff] + 0x60) - *(int *)(param_1[0x3ff] + 0x5c)) /
                             0x24));
    }
    iVar6 = param_1[0x3ff];
    uStack_4 = 0;
    if (*(int *)(iVar6 + 0x50) - *(int *)(iVar6 + 0x4c) >> 2 != 0) {
      do {
        iVar6 = piVar2[0x3ff];
        if (uStack_4 < (uint)(*(int *)(iVar6 + 0x50) - *(int *)(iVar6 + 0x4c) >> 2)) {
          local_8 = (int *)(*(int *)(iVar6 + 0x4c) + uStack_4 * 4);
        }
        else {
          local_8 = &DAT_007b5b74;
        }
        iVar6 = *local_8;
        fVar8 = *(float *)(iVar6 + 0x80);
        fVar10 = *(float *)(iVar6 + 0x84);
        fVar9 = *(float *)(iVar6 + 0x88);
        if (0.0 < *in_EAX) {
          fVar8 = *(float *)(iVar6 + 0x70);
        }
        if (0.0 < in_EAX[1]) {
          fVar10 = *(float *)(iVar6 + 0x74);
        }
        if (0.0 < in_EAX[2]) {
          fVar9 = *(float *)(iVar6 + 0x78);
        }
        fVar8 = in_EAX[2] * fVar9 + in_EAX[1] * fVar10 + *in_EAX * fVar8;
        if ((fVar8 < in_EAX[3] || fVar8 == in_EAX[3]) &&
           (iVar4 = *(int *)(iVar6 + 0x40) - *(int *)(iVar6 + 0x3c), iVar3 = iVar4 >> 0x1f,
           uVar5 = 0, iVar4 / 0x30 + iVar3 != iVar3)) {
          param_1 = (int *)0x0;
          do {
            iVar6 = FUN_0064af80((float *)((int)param_1 + *(int *)(iVar6 + 0x3c) + 8),
                                 (float *)(piVar2 + 0x33b));
            if (iVar6 != 0) {
              FUN_0065e640(extraout_ECX,param_2);
            }
            iVar6 = *local_8;
            param_1 = param_1 + 0xc;
            uVar5 = uVar5 + 1;
          } while (uVar5 < (uint)((*(int *)(iVar6 + 0x40) - *(int *)(iVar6 + 0x3c)) / 0x30));
        }
        iVar6 = piVar2[0x3ff];
        uStack_4 = uStack_4 + 1;
      } while (uStack_4 < (uint)(*(int *)(iVar6 + 0x50) - *(int *)(iVar6 + 0x4c) >> 2));
    }
    iVar6 = iVar6 + 0x4c;
    piVar2[0x350] = 0;
  }
  return iVar6;
}

