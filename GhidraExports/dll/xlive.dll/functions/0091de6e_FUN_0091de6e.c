// FUN_0091de6e at 0091de6e

int __thiscall FUN_0091de6e(int param_1,float param_2,float param_3)

{
  float *pfVar1;
  int iVar2;
  float fVar3;
  int iVar4;
  float *pfVar5;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  if ((*(int *)(param_1 + 0xc) + 1 <= *(int *)(param_1 + 8)) || (iVar4 = FUN_0091de0b(), -1 < iVar4)
     ) {
    if (param_2 < *(float *)(param_1 + 0x14)) {
      *(float *)(param_1 + 0x14) = param_2;
    }
    if (*(float *)(param_1 + 0x1c) < param_2) {
      *(float *)(param_1 + 0x1c) = param_2;
    }
    if (param_3 < *(float *)(param_1 + 0x18)) {
      *(float *)(param_1 + 0x18) = param_3;
    }
    if (*(float *)(param_1 + 0x20) < param_3) {
      *(float *)(param_1 + 0x20) = param_3;
    }
    iVar4 = *(int *)(param_1 + 0xc);
    iVar2 = *(int *)(param_1 + 4);
    *(float *)(iVar2 + iVar4 * 8) = param_2;
    *(float *)(iVar2 + 4 + iVar4 * 8) = param_3;
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
    iVar4 = *(int *)(param_1 + 0xc) + -1;
    if ((*(int *)(param_1 + 0x28) != 0) && (1 < iVar4)) {
      pfVar5 = (float *)(*(int *)(param_1 + 4) + iVar4 * 8);
      local_10 = pfVar5[1] - pfVar5[-1];
      local_14 = *pfVar5 - pfVar5[-2];
      if (1 < iVar4) {
        D3DXVec2Normalize(&local_14,&local_14);
        pfVar5 = (float *)(*(int *)(param_1 + 4) + -0x10 + iVar4 * 8);
        pfVar1 = (float *)(iVar4 * 8 + -8 + *(int *)(param_1 + 4));
        local_8 = *pfVar1 - *pfVar5;
        local_c = -(pfVar1[1] - pfVar5[1]);
        D3DXVec2Normalize(&local_c,&local_c);
        fVar3 = local_14 * local_c + local_10 * local_8;
        if (0.0001 <= ABS(fVar3)) {
          if (*(int *)(param_1 + 0x30) == 0) {
            *(undefined4 *)(param_1 + 0x30) = 1;
            *(float *)(param_1 + 0x2c) = fVar3;
          }
          else if (*(float *)(param_1 + 0x2c) * fVar3 < 0.0) {
            *(undefined4 *)(param_1 + 0x28) = 0;
          }
        }
      }
    }
    iVar4 = 0;
  }
  return iVar4;
}

