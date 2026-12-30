// FUN_0076ed3c at 0076ed3c

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

int FUN_0076ed3c(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *unaff_ESI;
  int local_8;
  
  uVar1 = unaff_ESI[3];
  if (uVar1 == unaff_ESI[4]) {
    iVar2 = FUN_007635ad(0x148,s___crypto_bn_bn_ctx_c_00c84a48,0x199);
    if (iVar2 == 0) {
      return 0;
    }
    local_8 = 0x10;
    iVar3 = iVar2;
    do {
      FUN_0076ae95(iVar3);
      iVar3 = iVar3 + 0x14;
      local_8 = local_8 + -1;
    } while (local_8 != 0);
    iVar3 = unaff_ESI[2];
    *(undefined4 *)(iVar2 + 0x144) = 0;
    *(int *)(iVar2 + 0x140) = iVar3;
    if (*unaff_ESI == 0) {
      *unaff_ESI = iVar2;
    }
    else {
      *(int *)(unaff_ESI[2] + 0x144) = iVar2;
    }
    unaff_ESI[4] = unaff_ESI[4] + 0x10;
    unaff_ESI[3] = unaff_ESI[3] + 1;
    unaff_ESI[2] = iVar2;
    unaff_ESI[1] = iVar2;
    return iVar2;
  }
  if (uVar1 == 0) {
    iVar2 = *unaff_ESI;
  }
  else {
    if ((uVar1 & 0xf) != 0) goto LAB_0076edd3;
    iVar2 = *(int *)(unaff_ESI[1] + 0x144);
  }
  unaff_ESI[1] = iVar2;
LAB_0076edd3:
  unaff_ESI[3] = uVar1 + 1;
  return unaff_ESI[1] + (uVar1 & 0xf) * 0x14;
}

