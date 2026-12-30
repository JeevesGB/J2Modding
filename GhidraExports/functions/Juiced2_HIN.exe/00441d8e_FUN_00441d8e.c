// FUN_00441d8e at 00441d8e

void FUN_00441d8e(int param_1)

{
  byte *pbVar1;
  int iVar2;
  int unaff_ESI;
  ulonglong uVar3;
  undefined4 uVar4;
  uint local_c;
  
  iVar2 = FUN_00555d30();
  iVar2 = __stricmp((char *)(iVar2 + 0x110),"circuit");
  if (iVar2 == 0) {
    DAT_00798b40 = *(undefined4 *)(unaff_ESI + 0xa0);
    DAT_00798d34 = 0xffff0001;
    DAT_00798d38 = 5;
    DAT_00798b44 = 2;
    FUN_004ca720();
    goto LAB_00441f21;
  }
  iVar2 = FUN_00555d30();
  iVar2 = __stricmp((char *)(iVar2 + 0x110),"drift");
  if (iVar2 == 0) {
LAB_00441f16:
    FUN_004ca4b9(*(undefined4 *)(unaff_ESI + 0xa0));
  }
  else {
    iVar2 = FUN_00555d30();
    iVar2 = __stricmp((char *)(iVar2 + 0x110),"laps_d");
    if (iVar2 == 0) {
      uVar4 = *(undefined4 *)(unaff_ESI + 0xa0);
      FUN_00555d30();
      uVar3 = FUN_006bc496();
      iVar2 = (int)uVar3;
    }
    else {
      iVar2 = FUN_00555d30();
      iVar2 = __stricmp((char *)(iVar2 + 0x110),"laps_c");
      if (iVar2 != 0) {
        iVar2 = FUN_00555d30();
        iVar2 = __stricmp((char *)(iVar2 + 0x110),"gambled");
        if (iVar2 != 0) {
          iVar2 = FUN_00555d30();
          iVar2 = __stricmp((char *)(iVar2 + 0x110),"winnings");
          if (iVar2 != 0) {
            iVar2 = FUN_00555d30();
            iVar2 = __stricmp((char *)(iVar2 + 0x110),(char *)&PTR_DAT_00718aa0);
            if (iVar2 != 0) {
              iVar2 = FUN_00555d30();
              iVar2 = __stricmp((char *)(iVar2 + 0x110),"cheer");
              if (iVar2 != 0) goto LAB_00441f21;
            }
          }
        }
        goto LAB_00441f16;
      }
      uVar4 = *(undefined4 *)(unaff_ESI + 0xa0);
      iVar2 = 0;
    }
    FUN_00555d30();
    uVar3 = FUN_006bc496();
    FUN_004ca484((void *)uVar3,iVar2,uVar4);
  }
LAB_00441f21:
  *(undefined4 *)(unaff_ESI + 0xa4) = 1;
  *(undefined4 *)(unaff_ESI + 0xac) = 0;
  local_c = 0;
  if ((*(int *)(unaff_ESI + 0x80) - *(int *)(unaff_ESI + 0x7c)) / 0x4c != 0) {
    do {
      FUN_00433834(1);
      local_c = local_c + 1;
    } while (local_c < (uint)((*(int *)(unaff_ESI + 0x80) - *(int *)(unaff_ESI + 0x7c)) / 0x4c));
  }
  pbVar1 = (byte *)(*(int *)(param_1 + 0x164) + 0x78);
  *pbVar1 = *pbVar1 | 1;
  pbVar1 = (byte *)(*(int *)(param_1 + 0x164) + 0x7b);
  *pbVar1 = *pbVar1 | 1;
  return;
}

