// FUN_0040a185 at 0040a185

undefined4 FUN_0040a185(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int unaff_EDI;
  float fVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  char *pcVar9;
  undefined4 uVar10;
  int local_38 [4];
  int local_28 [4];
  int local_18 [5];
  
  if ((*(int *)(DAT_007a08e8 + 0x434) == 0) || (*(int *)(DAT_007a08e8 + 0x48) == 0)) {
    if (param_2 == 0) {
      *(undefined4 *)(unaff_EDI + 0x154) = 0xbf800000;
    }
    iVar2 = FUN_0040a305(unaff_EDI);
    if (iVar2 == 0) {
      fVar3 = *(float *)(unaff_EDI + 0x154) - *(float *)(*(int *)(DAT_007a08e8 + 4) + 0x24);
      piVar1 = (int *)(unaff_EDI + param_1 * 4);
      *(float *)(unaff_EDI + 0x154) = fVar3;
      if ((*piVar1 == 0) && (fVar3 < 0.0)) {
        if (*(int *)(&DAT_007788ac + param_1 * 0x10) != 0) {
          FUN_0040b543(*(int *)(&DAT_007788ac + param_1 * 0x10));
        }
        *(int *)(unaff_EDI + 0x158) = param_1;
        pcVar9 = *(char **)(&DAT_007788b0 + param_1 * 0x10);
        if (pcVar9 == (char *)0x0) {
          FUN_0040c3eb(local_18);
          FUN_0040c3eb(local_28);
          FUN_0040c436(local_38);
          uVar10 = 0;
          uVar8 = 0;
          piVar6 = local_18;
          piVar5 = local_28;
          piVar4 = local_38;
          uVar7 = 2;
          FUN_00408cd6();
          FUN_005513a0(uVar7,piVar4,piVar5,piVar6,uVar8,uVar10);
          if (local_38[0] != 0) {
            FUN_0056e3b0(local_38[0]);
          }
          if (local_28[0] != 0) {
            FUN_0056e3b0(local_28[0]);
          }
          if (local_18[0] != 0) {
            FUN_0056e3b0(local_18[0]);
          }
        }
        else {
          iVar2 = __stricmp(pcVar9,"None");
          if (iVar2 != 0) {
            pcVar9 = *(char **)(&DAT_007788b0 + param_1 * 0x10);
            uVar7 = 6;
            iVar2 = FUN_00408cd6();
            FUN_00551ae0(iVar2,uVar7,pcVar9);
          }
        }
        *piVar1 = 1;
        *(undefined4 *)(unaff_EDI + 0x154) = 0x3f800000;
        return 1;
      }
    }
    else if (param_1 == 0x3b) {
      *(undefined4 *)(unaff_EDI + 0xec) = 1;
    }
  }
  return 0;
}

