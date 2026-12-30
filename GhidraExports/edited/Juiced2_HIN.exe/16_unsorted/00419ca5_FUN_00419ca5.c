// FUN_00419ca5 at 00419ca5

void FUN_00419ca5(void)

{
  int iVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  undefined4 extraout_ECX;
  int extraout_EDX;
  int *unaff_ESI;
  float in_XMM0_Da;
  float local_10;
  
  iVar4 = FUN_00401564(*(uint *)(unaff_ESI[4] + 0x60));
  if (iVar4 != 0) {
    iVar4 = unaff_ESI[0xd];
    iVar5 = 0;
    do {
      iVar1 = (&DAT_007754a4)[iVar5];
      if (iVar1 == iVar4) goto LAB_00419cfe;
      if (iVar1 == 2) {
        if (iVar4 == 8) goto LAB_00419cfe;
      }
      else if (((iVar1 - 3U < 2) && (4 < iVar4)) && (iVar4 < 8)) goto LAB_00419cfe;
      iVar5 = iVar5 + 1;
    } while (iVar1 != -1);
    iVar5 = -1;
LAB_00419cfe:
    iVar5 = iVar5 + 1;
    if ((&DAT_007754a4)[iVar5] == -1) {
      iVar5 = 0;
    }
    if (((*(int *)(DAT_007a08e8 + 0x428) != 0) && (iVar5 == 2)) && (iVar5 = 3, DAT_007754b0 == -1))
    {
      iVar5 = 0;
    }
    FUN_00419819(unaff_ESI,(&DAT_007754a4)[iVar5]);
    *(undefined4 *)
     (*(int *)(DAT_007a08e8 + 0x370) + 0x6c + (*unaff_ESI + *(int *)(DAT_007992a8 + 0x1c) * 2) * 4)
         = (&DAT_007754a4)[iVar5];
  }
  FUN_004015c3(*(uint *)(unaff_ESI[4] + 0x130));
  local_10 = in_XMM0_Da;
  FUN_004015c3(*(uint *)(unaff_ESI[4] + 0x134));
  iVar4 = FUN_00401564(*(uint *)(unaff_ESI[4] + 0x54));
  if (iVar4 != 0) {
    local_10 = -1.0;
  }
  bVar2 = 0.5 < ABS(in_XMM0_Da);
  bVar3 = 0.5 < ABS(local_10);
  iVar4 = unaff_ESI[0xd];
  if (iVar4 < 0) {
    return;
  }
  if (iVar4 < 2) {
    if ((in_XMM0_Da != 0.0) || (local_10 != 0.0)) {
      FUN_006d357a(extraout_ECX,extraout_EDX);
    }
    FUN_004128ee(*(int *)(*(int *)(DAT_007a08e8 + 0x3a4) + 0x66c + *unaff_ESI * 8));
    return;
  }
  if (iVar4 == 2) {
    iVar4 = *(int *)(DAT_007a08e8 + 0x3a4);
    *(float *)(*(int *)(iVar4 + 0x66c + *unaff_ESI * 8) + 0x48c) = in_XMM0_Da;
    *(float *)(*(int *)(iVar4 + 0x66c + *unaff_ESI * 8) + 0x498) = local_10;
    if (-0.5 <= local_10) {
      return;
    }
    iVar4 = 8;
  }
  else {
    if (iVar4 != 4) {
      if (iVar4 < 5) {
        return;
      }
      if (7 < iVar4) {
        if (iVar4 != 8) {
          return;
        }
        if (bVar2) {
          return;
        }
        if (bVar3) {
          return;
        }
        iVar4 = 2;
        goto LAB_00419f11;
      }
      if ((!bVar2) && (!bVar3)) {
        FUN_00419819(unaff_ESI,4);
      }
    }
    if (((local_10 <= 0.5) || (bVar2)) || (unaff_ESI[0xd] == 4)) {
      if (((in_XMM0_Da <= 0.5) || (bVar3)) || (unaff_ESI[0xd] == 7)) {
        if (((-0.5 <= in_XMM0_Da) || (bVar3)) || (unaff_ESI[0xd] == 6)) {
          if (-0.5 <= local_10) {
            return;
          }
          if (bVar2) {
            return;
          }
          if (unaff_ESI[0xd] == 5) {
            return;
          }
          iVar4 = 5;
        }
        else {
          iVar4 = 6;
        }
      }
      else {
        iVar4 = 7;
      }
    }
    else {
      iVar4 = 4;
    }
  }
LAB_00419f11:
  FUN_00419819(unaff_ESI,iVar4);
  return;
}

