// FUN_00768979 at 00768979

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Removing unreachable block (ram,0x007689f1) */
/* WARNING: Removing unreachable block (ram,0x00768a44) */

int FUN_00768979(void)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int unaff_EBX;
  int local_10;
  int local_8;
  
  local_10 = 0;
  puVar1 = (undefined4 *)FUN_007635ad(0x18,s___crypto_x509v3_pcy_cache_c_00c7fd0c,0x89);
  if (puVar1 == (undefined4 *)0x0) {
    return 0;
  }
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
  puVar1[3] = 0xffffffff;
  puVar1[4] = 0xffffffff;
  puVar1[5] = 0xffffffff;
  *(undefined4 **)(unaff_EBX + 0x40) = puVar1;
  piVar2 = (int *)FUN_00772159();
  if (((piVar2 != (int *)0x0) &&
      (((*piVar2 != 0 || (piVar2[1] != 0)) && (iVar3 = FUN_00768859(puVar1 + 4,*piVar2), iVar3 != 0)
       ))) && ((iVar3 = FUN_00768859(puVar1 + 5,piVar2[1]), iVar3 != 0 &&
               (iVar3 = FUN_00772159(), iVar3 != 0)))) {
    iVar3 = FUN_0076887e();
    if (iVar3 < 1) {
      return iVar3;
    }
    iVar4 = FUN_00772159();
    if (iVar4 == 0) {
      if (iVar3 == -1) {
        local_8 = -1;
LAB_00768a91:
        local_10 = FUN_00772159();
        if (local_10 == 0) {
          if (local_8 == -1) goto LAB_00768ac7;
        }
        else {
          iVar3 = FUN_00768859(puVar1 + 3,local_10);
          if (iVar3 != 0) goto LAB_00768ac7;
        }
      }
    }
    else {
      local_8 = FUN_00771f56();
      if (0 < local_8) goto LAB_00768a91;
    }
  }
  *(byte *)(unaff_EBX + 0x29) = *(byte *)(unaff_EBX + 0x29) | 4;
LAB_00768ac7:
  if (piVar2 != (int *)0x0) {
    FUN_00771dcb(piVar2);
  }
  if (local_10 != 0) {
    FUN_007663ed(local_10);
  }
  return 1;
}

