// FUN_0048c424 at 0048c424

void __fastcall FUN_0048c424(int param_1)

{
  undefined1 *puVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  int *unaff_EDI;
  float10 fVar5;
  float in_XMM0_Da;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
  unaff_EDI[0x10] = 0;
  iVar3 = *(int *)(*unaff_EDI + 0x1c4);
  if (iVar3 != 0) {
    FUN_00414bc8(param_1);
    fVar2 = *(float *)(*unaff_EDI + 0x270);
    fVar5 = (float10)(**(code **)(**(int **)(*unaff_EDI + 0x1c) + 0x48))();
    fVar2 = (float)((float10)fVar2 * (float10)0.5 + fVar5);
    FUN_00493b40(extraout_ECX,iVar3,0x41);
    fVar6 = in_XMM0_Da;
    FUN_00493b40(extraout_ECX_00,iVar3,0x81);
    fVar7 = fVar6;
    FUN_0048594e(iVar3);
    if (in_XMM0_Da < fVar7) {
      iVar4 = unaff_EDI[0x10];
      unaff_EDI[0x10] = iVar4 + 1;
      puVar1 = (undefined1 *)(unaff_EDI[0xd] + iVar4 * 8);
      if (puVar1 != (undefined1 *)0x0) {
        *puVar1 = 0x41;
        *(float *)(puVar1 + 4) = in_XMM0_Da + fVar2;
      }
    }
    if (fVar7 < fVar6) {
      iVar4 = unaff_EDI[0x10];
      unaff_EDI[0x10] = iVar4 + 1;
      puVar1 = (undefined1 *)(unaff_EDI[0xd] + iVar4 * 8);
      if (puVar1 != (undefined1 *)0x0) {
        *puVar1 = 0x81;
        *(float *)(puVar1 + 4) = fVar6 - fVar2;
      }
    }
    fVar8 = *(float *)(*(int *)(*(int *)(*unaff_EDI + 0x14) + 0x1a8) + 0xe88) * DAT_007967f8;
    iVar4 = FUN_00418f1f();
    FUN_00493b40(extraout_ECX_01,iVar4,0x41);
    fVar6 = fVar8;
    FUN_00493b40(extraout_ECX_02,iVar4,0x81);
    fVar7 = fVar6;
    FUN_0048594e(iVar4);
    fVar9 = fVar7;
    FUN_0048594e(iVar4);
    fVar10 = fVar9;
    FUN_0048594e(iVar3);
    if (fVar8 < fVar7) {
      iVar3 = unaff_EDI[0x10];
      unaff_EDI[0x10] = iVar3 + 1;
      puVar1 = (undefined1 *)(unaff_EDI[0xd] + iVar3 * 8);
      if (puVar1 != (undefined1 *)0x0) {
        *puVar1 = 0x41;
        *(float *)(puVar1 + 4) = (fVar8 - fVar9) + fVar10 + fVar2;
      }
    }
    if (fVar7 < fVar6) {
      iVar3 = unaff_EDI[0x10];
      unaff_EDI[0x10] = iVar3 + 1;
      puVar1 = (undefined1 *)(unaff_EDI[0xd] + iVar3 * 8);
      if (puVar1 != (undefined1 *)0x0) {
        *puVar1 = 0x81;
        *(float *)(puVar1 + 4) = ((fVar6 - fVar9) + fVar10) - fVar2;
      }
    }
  }
  return;
}

