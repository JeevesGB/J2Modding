// FUN_00467f1a at 00467f1a

void FUN_00467f1a(int param_1)

{
  int *piVar1;
  uint *puVar2;
  uint *extraout_EDX;
  int iVar3;
  float *pfVar4;
  uint uVar5;
  float fVar6;
  float fVar7;
  uint local_c;
  int local_8;
  
  FUN_00468021();
  piVar1 = *(int **)(DAT_007a08e8 + 0x80);
  local_c = 3;
  if (0xc < (int)(piVar1[1] - *piVar1 & 0xfffffffcU)) {
    do {
      puVar2 = FUN_00463cd4(local_c);
      fVar7 = (float)puVar2[0x1f] / (float)puVar2[0x20];
      local_8 = 0;
      pfVar4 = (float *)(*(int *)(DAT_007a08e8 + 0x84) + 4);
      do {
        fVar6 = *pfVar4;
        if ((fVar7 < fVar6) &&
           (FUN_00468472(), puVar2 = extraout_EDX, iVar3 = local_8, fVar6 < fVar7)) break;
        local_8 = local_8 + 1;
        pfVar4 = pfVar4 + 9;
        iVar3 = 0;
      } while (local_8 < 10);
      fVar6 = *(float *)(iVar3 * 0x24 + 4 + param_1);
      for (; fVar7 < fVar6 - 0.01; fVar7 = (fVar7 + 0.1) / (float)puVar2[0x20]) {
        fVar7 = (float)puVar2[0x1f];
        puVar2[0x1f] = (uint)(fVar7 + 0.1);
      }
      local_c = local_c + 1;
    } while ((int)local_c < piVar1[1] - *piVar1 >> 2);
  }
  uVar5 = 3;
  if (0xc < (int)(piVar1[1] - *piVar1 & 0xfffffffcU)) {
    do {
      FUN_00463cd4(uVar5);
      uVar5 = uVar5 + 1;
    } while ((int)uVar5 < piVar1[1] - *piVar1 >> 2);
  }
  *(undefined4 *)(param_1 + 0x4260) = 0;
  *(undefined4 *)(param_1 + 0x4264) = 0;
  *(undefined4 *)(param_1 + 17000) = 0;
  FUN_004680e6();
  return;
}

