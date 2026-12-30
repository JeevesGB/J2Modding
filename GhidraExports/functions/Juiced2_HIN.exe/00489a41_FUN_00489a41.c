// FUN_00489a41 at 00489a41

void FUN_00489a41(void)

{
  undefined1 *puVar1;
  bool bVar2;
  bool bVar3;
  int in_EAX;
  int iVar4;
  int *piVar5;
  int extraout_ECX;
  int iVar6;
  void *this;
  void *this_00;
  float in_XMM0_Da;
  float fVar7;
  float fVar8;
  float fVar9;
  
  bVar3 = false;
  bVar2 = *(int *)(DAT_007992a4 + 4) < 5;
  iVar6 = *(int *)(DAT_007992bc + 0x38);
  if (*(int *)(iVar6 + 0x14) != 0) {
    iVar4 = FUN_00517e8a(iVar6);
    iVar6 = *(int *)(*(int *)(*(int *)(*(int *)(in_EAX + 0x14) + 0x274) + 0x10) + 8) * 0x78 + 4 +
            DAT_007992b8;
    if (iVar4 == iVar6) {
      bVar2 = true;
    }
  }
  if ((*(int *)(DAT_007992a8 + 0x18) == 2) && (*(int *)(DAT_007a08e8 + 0x434) == 0)) {
    bVar3 = true;
  }
  fVar9 = 0.0;
  if (bVar2) {
LAB_00489ae6:
    if (bVar3) goto LAB_00489aec;
    if ((bVar2) || (in_XMM0_Da = *(float *)(in_EAX + 0xc0), in_XMM0_Da <= 0.7)) {
      piVar5 = FUN_00414bc8(iVar6);
      FUN_0048736f(this,0x41,*(uint *)(*piVar5 + 0xc));
      fVar8 = in_XMM0_Da;
      FUN_0048736f(this_00,0x81,*(uint *)(*piVar5 + 0xc));
      if ((bVar2) || ((200.0 <= ABS(in_XMM0_Da) && (200.0 <= ABS(fVar8))))) {
        fVar9 = 0.0;
        *(undefined4 *)(in_EAX + 0x140) = 4;
        *(undefined4 *)(in_EAX + 0x148) = 0;
      }
      else {
        puVar1 = (undefined1 *)(in_EAX + 0x150);
        fVar9 = 0.0;
        *(undefined4 *)(in_EAX + 0x140) = 2;
        *puVar1 = 1;
        if (fVar8 <= in_XMM0_Da) {
          *puVar1 = 0x81;
        }
        else {
          *puVar1 = 0x41;
        }
      }
      goto LAB_00489bde;
    }
    fVar8 = *(float *)(in_EAX + 0xbc);
  }
  else {
    FUN_0048b5a7();
    FUN_0048b5a7();
    FUN_0048b5a7();
    iVar6 = extraout_ECX;
    if (in_XMM0_Da <= 0.5) goto LAB_00489ae6;
LAB_00489aec:
    fVar8 = *(float *)(in_EAX + 0x34);
  }
  *(undefined4 *)(in_EAX + 0x140) = 1;
  if (fVar9 <= fVar8) {
    fVar7 = fVar9;
    if (fVar9 < fVar8) {
      fVar7 = 1.0;
    }
  }
  else {
    fVar7 = -1.0;
  }
  *(float *)(in_EAX + 0x34) = fVar7 * 0.45;
LAB_00489bde:
  *(float *)(in_EAX + 0x144) = fVar9;
  *(float *)(in_EAX + 0x14c) = fVar9;
  return;
}

