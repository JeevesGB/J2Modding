// FUN_00429605 at 00429605

void FUN_00429605(undefined4 *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  float *pfVar9;
  undefined4 uVar10;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  int *unaff_EDI;
  float10 fVar11;
  float fVar12;
  float fVar13;
  double dVar14;
  float fVar15;
  float fVar16;
  float local_114;
  char local_110 [260];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  iVar8 = FUN_00426119();
  pfVar9 = (float *)FUN_0040e148(*(int *)(iVar8 + 0xc0));
  fVar1 = *pfVar9;
  local_114 = 0.0;
  fVar2 = pfVar9[1];
  fVar3 = pfVar9[2];
  iVar8 = *unaff_EDI;
  if (unaff_EDI[1] - iVar8 >> 2 != 0) {
    do {
      pfVar9 = *(float **)(iVar8 + (int)local_114 * 4);
      fVar16 = pfVar9[8];
      fVar13 = *pfVar9;
      fVar4 = pfVar9[1];
      fVar5 = pfVar9[2];
      fVar6 = pfVar9[9];
      fVar7 = pfVar9[10];
      FUN_00418660();
      fVar12 = fVar13 - fVar1;
      fVar15 = fVar5 - fVar3;
      fVar11 = FUN_0040d196(fVar15 * fVar15 + (fVar4 - fVar2) * (fVar4 - fVar2) + fVar12 * fVar12);
      if (((fVar11 < (float10)pfVar9[0x21]) && (fVar4 - pfVar9[0x2f] <= fVar2)) &&
         (fVar2 <= pfVar9[0x2e] + fVar4)) {
        fVar13 = (fVar3 - fVar5) * fVar7 + (fVar2 - fVar4) * fVar6 + fVar16 * (fVar1 - fVar13);
        fVar16 = -1.0;
        if ((-1.0 <= fVar13) && (fVar16 = 1.0, fVar13 <= 1.0)) {
          fVar16 = fVar13;
        }
        dVar14 = (double)fVar16;
        FUN_006d40eb();
        iVar8 = FUN_004185ec();
        uVar10 = extraout_ECX;
        if (iVar8 == 0) {
          FUN_00570730(extraout_ECX,local_110,"\n#  fltFinite exception for marker %s #\n");
          FUN_004320d2();
          DebugBreak();
          uVar10 = extraout_ECX_00;
        }
        if (ABS((float)dVar14 * 57.295776) < pfVar9[0x22]) {
          FUN_00570730(uVar10,local_110,
                       "\n# ^^^^^^^^^^^^^^^^^^^^ Trigger region detected %s ^^^^^^^^^^^^^^^^^ #\n");
          FUN_004320d2();
          uVar10 = FUN_004293fa(*(float *)(*unaff_EDI + (int)local_114 * 4),local_114);
          *param_1 = uVar10;
          break;
        }
      }
      iVar8 = *unaff_EDI;
      local_114 = (float)((int)local_114 + 1);
    } while ((uint)local_114 < (uint)(unaff_EDI[1] - iVar8 >> 2));
  }
  __security_check_cookie(local_c ^ (uint)&stack0xfffffffc);
  return;
}

