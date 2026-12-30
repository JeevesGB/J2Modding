// FUN_0048d90a at 0048d90a

void FUN_0048d90a(void)

{
  float fVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  void *this;
  int iVar4;
  int unaff_EDI;
  undefined4 uVar5;
  uint *puVar6;
  int *piVar7;
  int *piVar8;
  undefined4 uVar9;
  uint local_38 [4];
  int local_28 [4];
  int local_18 [5];
  
  iVar4 = DAT_007a08e8;
  fVar1 = *(float *)(unaff_EDI + 0x18);
  iVar2 = *(int *)(DAT_007a08e8 + 0x41c);
  if ((((iVar2 == 4) || (iVar2 == 6)) || (iVar2 == 5)) &&
     ((DAT_00772dec <= fVar1 && (iVar2 = FUN_0040182e(), iVar2 == 0)))) {
    if (*(int *)(*(int *)(iVar4 + 0x3a4) + 0x814) == 0) {
      *(float *)(unaff_EDI + 0x18) = fVar1 - *(float *)(*(int *)(iVar4 + 4) + 0x24);
    }
    uVar5 = extraout_ECX;
    if ((*(float *)(unaff_EDI + 0x18) <= DAT_00789ac4 &&
         DAT_00789ac4 != *(float *)(unaff_EDI + 0x18)) && (*(int *)(unaff_EDI + 0x3c) == 0)) {
      iVar2 = *(int *)(iVar4 + 0x48);
      iVar3 = FUN_0040182e();
      uVar5 = extraout_ECX_00;
      if (iVar3 == 0) {
        FUN_00420333(iVar2,1,1,0);
        FUN_0040c3c2(local_38);
        FUN_0040c4c2(local_38);
        FUN_0040c436(local_18);
        FUN_0040c436(local_28);
        uVar9 = 1;
        iVar2 = unaff_EDI + 0x38;
        piVar8 = local_18;
        piVar7 = local_28;
        puVar6 = local_38;
        uVar5 = 4;
        FUN_00408cd6();
        FUN_005513a0(uVar5,(int *)puVar6,piVar7,piVar8,iVar2,uVar9);
        if (local_28[0] != 0) {
          FUN_0056e3b0(local_28[0]);
        }
        if (local_18[0] != 0) {
          FUN_0056e3b0(local_18[0]);
        }
        uVar5 = 0;
        iVar4 = DAT_007a08e8;
        if (local_38[0] != 0) {
          FUN_0056e3b0(local_38[0]);
          uVar5 = extraout_ECX_01;
          iVar4 = DAT_007a08e8;
        }
      }
    }
    if (*(int *)(iVar4 + 0x41c) == 5) {
      FUN_0048dab7(uVar5);
    }
    else {
      iVar2 = FUN_00516b31(-1);
      if (*(int *)(iVar2 + 0x960) == 0) {
        FUN_005178e3(this,*(float **)(DAT_007992bc + 0x44));
        iVar4 = DAT_007a08e8;
      }
      if (((*(int *)(iVar4 + 0x41c) == 4) && (*(float *)(unaff_EDI + 0x18) <= 0.0)) && (0.0 < fVar1)
         ) {
        FUN_00408e32(6);
      }
    }
  }
  return;
}

