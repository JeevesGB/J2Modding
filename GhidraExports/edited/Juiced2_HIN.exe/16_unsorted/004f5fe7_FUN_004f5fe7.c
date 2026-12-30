// FUN_004f5fe7 at 004f5fe7

void FUN_004f5fe7(void)

{
  int iVar1;
  int *unaff_EDI;
  float fVar2;
  
  iVar1 = DAT_007a08e8;
  if ((*unaff_EDI == 10) && ((float)unaff_EDI[4] < 1.0)) {
    fVar2 = *(float *)(*(int *)(DAT_007a08e8 + 4) + 0x24) + (float)unaff_EDI[4];
    unaff_EDI[4] = (int)fVar2;
    if (1.0 <= fVar2) {
      if (*(int *)(*(int *)(*(int *)(*(int *)(*(int *)(iVar1 + 0x3a4) + 0x66c) + 0x124) + 0x20) +
                  0x10) != 0) {
        FUN_00683040("flinch",0);
        FUN_00683040((char *)&PTR_DAT_00718aa0,*(undefined4 *)(&DAT_0076d5a8 + *unaff_EDI * 0x24));
        FUN_00683040("extreme",*(undefined4 *)(&DAT_0076d5ac + *unaff_EDI * 0x24));
        FUN_00683040("cheer",*(undefined4 *)(&DAT_0076d5b0 + *unaff_EDI * 0x24));
        FUN_00683040("shock",*(undefined4 *)(&DAT_0076d5b4 + *unaff_EDI * 0x24));
        FUN_00683040("misc",*(undefined4 *)(&DAT_0076d5b8 + *unaff_EDI * 0x24));
        FUN_00683040("idle",*(undefined4 *)(&DAT_0076d5bc + *unaff_EDI * 0x24));
      }
      unaff_EDI[3] = 0;
      unaff_EDI[4] = 0;
    }
  }
  if (((*unaff_EDI != 0) && (*(float *)(&DAT_0076d5a4 + *unaff_EDI * 0x24) != 0.0)) &&
     (fVar2 = *(float *)(*(int *)(DAT_007a08e8 + 4) + 0x24) + (float)unaff_EDI[1],
     unaff_EDI[1] = (int)fVar2, *(float *)(&DAT_0076d5a4 + *unaff_EDI * 0x24) <= fVar2)) {
    FUN_004f5cbc(unaff_EDI);
    return;
  }
  return;
}

