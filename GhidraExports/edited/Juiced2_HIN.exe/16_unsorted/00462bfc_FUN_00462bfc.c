// FUN_00462bfc at 00462bfc

int FUN_00462bfc(void *param_1)

{
  int iVar1;
  uint *puVar2;
  int unaff_ESI;
  int unaff_EDI;
  float fVar3;
  
  if (unaff_ESI < 7) {
    fVar3 = DAT_007954bc;
    if (((unaff_ESI == 6) || (fVar3 = DAT_0078b7a8, unaff_ESI == 1)) || (unaff_ESI == 2))
    goto LAB_00462c7f;
    if (unaff_ESI == 3) {
LAB_00462c59:
      fVar3 = 0.08;
      goto LAB_00462c7f;
    }
    fVar3 = DAT_00795678;
    if ((unaff_ESI == 4) || (fVar3 = DAT_0078baec, unaff_ESI == 5)) goto LAB_00462c7f;
  }
  else if (6 < unaff_ESI) {
    fVar3 = DAT_0078b760;
    if ((unaff_ESI < 9) || (fVar3 = DAT_0078b764, unaff_ESI == 9)) goto LAB_00462c7f;
    if ((unaff_ESI == 0xd) || (unaff_ESI == 0xf)) goto LAB_00462c59;
  }
  fVar3 = 0.05;
LAB_00462c7f:
  iVar1 = *(int *)(unaff_EDI + 8);
  if (((unaff_ESI != -1) && (param_1 != (void *)0xffffffff)) &&
     ((param_1 != (void *)0x0 && ((int)param_1 < 0x7f)))) {
    FUN_00462d1a(param_1,unaff_EDI);
    puVar2 = (uint *)FUN_004683ce(*(int *)(DAT_007a08e8 + 0x84));
    puVar2 = FUN_006b94b0(puVar2,"Remove");
    if (puVar2 == (uint *)0x0) {
      FUN_00462d1a(param_1,unaff_EDI);
      puVar2 = (uint *)FUN_004683ce(*(int *)(DAT_007a08e8 + 0x84));
      puVar2 = FUN_006b94b0(puVar2,"ROOF_DOWN");
      if (puVar2 == (uint *)0x0) {
        fVar3 = (float)iVar1 * fVar3;
        FUN_005173a2(fVar3);
        return (int)fVar3;
      }
    }
  }
  return 0;
}

