// FUN_006a1fb0 at 006a1fb0

void __fastcall FUN_006a1fb0(int param_1)

{
  int *piVar1;
  float fVar2;
  float *pfVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  
  *(undefined4 *)(param_1 + 0x18) = 0xff7fffff;
  *(undefined4 *)(param_1 + 0x1c) = 0xff7fffff;
  *(undefined4 *)(param_1 + 0x20) = 0xff7fffff;
  *(undefined4 *)(param_1 + 8) = 0x7f7fffff;
  *(undefined4 *)(param_1 + 0xc) = 0x7f7fffff;
  *(undefined4 *)(param_1 + 0x10) = 0x7f7fffff;
  iVar6 = *(int *)(param_1 + 0x2c) - *(int *)(param_1 + 0x28);
  iVar8 = iVar6 >> 0x1f;
  uVar5 = 0;
  if (iVar6 / 0x1c + iVar8 != iVar8) {
    iVar8 = 0;
    do {
      if (*(int *)(iVar8 + *(int *)(param_1 + 0x28)) != 0) {
        iVar6 = *(int *)(iVar8 + *(int *)(param_1 + 0x28) + 0x14);
        piVar1 = (int *)(iVar6 + 0xc);
        *piVar1 = *piVar1 + 1;
        uVar4 = 0;
        iVar7 = *(int *)(param_1 + 0x28) + iVar8;
        if (*(int *)(iVar7 + 0x10) != 0) {
          pfVar3 = (float *)(*(int *)(iVar6 + 4) + 8);
          do {
            fVar2 = pfVar3[-2];
            if (*(float *)(param_1 + 0x18) <= fVar2 && fVar2 != *(float *)(param_1 + 0x18)) {
              *(float *)(param_1 + 0x18) = fVar2;
            }
            fVar2 = pfVar3[-1];
            if (*(float *)(param_1 + 0x1c) <= fVar2 && fVar2 != *(float *)(param_1 + 0x1c)) {
              *(float *)(param_1 + 0x1c) = fVar2;
            }
            fVar2 = *pfVar3;
            if (*(float *)(param_1 + 0x20) <= fVar2 && fVar2 != *(float *)(param_1 + 0x20)) {
              *(float *)(param_1 + 0x20) = fVar2;
            }
            if (pfVar3[-2] < *(float *)(param_1 + 8)) {
              *(float *)(param_1 + 8) = pfVar3[-2];
            }
            if (pfVar3[-1] < *(float *)(param_1 + 0xc)) {
              *(float *)(param_1 + 0xc) = pfVar3[-1];
            }
            if (*pfVar3 < *(float *)(param_1 + 0x10)) {
              *(float *)(param_1 + 0x10) = *pfVar3;
            }
            uVar4 = uVar4 + 1;
            pfVar3 = pfVar3 + 0xb;
          } while (uVar4 < *(uint *)(iVar8 + 0x10 + *(int *)(param_1 + 0x28)));
        }
        piVar1 = (int *)(*(int *)(iVar7 + 0x14) + 0xc);
        *piVar1 = *piVar1 + -1;
      }
      uVar5 = uVar5 + 1;
      iVar8 = iVar8 + 0x1c;
    } while (uVar5 < (uint)((*(int *)(param_1 + 0x2c) - *(int *)(param_1 + 0x28)) / 0x1c));
  }
  return;
}

