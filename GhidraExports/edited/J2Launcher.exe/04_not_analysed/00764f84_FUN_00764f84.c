// FUN_00764f84 at 00764f84

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 FUN_00764f84(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *unaff_ESI;
  undefined4 local_14;
  int local_10;
  int local_c;
  int local_8;
  
  local_8 = 0;
  local_10 = 0;
  iVar3 = -1;
  local_8 = FUN_00765f7b();
  if (local_8 != 0) {
    local_c = 0;
    iVar1 = FUN_00765e7c(*unaff_ESI);
    if (0 < iVar1) {
      do {
        iVar1 = FUN_00765e8b(*unaff_ESI,local_c);
        if (*(int *)(iVar1 + 8) != iVar3) {
          local_10 = FUN_00765f7b();
          if ((local_10 == 0) || (iVar3 = FUN_00765e2c(local_8,local_10), iVar3 == 0))
          goto LAB_00765032;
          iVar3 = *(int *)(iVar1 + 8);
        }
        iVar1 = FUN_00765e2c(local_10,iVar1);
        if (iVar1 == 0) goto LAB_00765032;
        local_c = local_c + 1;
        iVar1 = FUN_00765e7c(*unaff_ESI);
      } while (local_c < iVar1);
    }
    uVar2 = FUN_00767bc2(&local_8,0,&DAT_00c7f204,0xffffffff,0xffffffff);
    iVar3 = FUN_00769cfc(unaff_ESI[2],uVar2);
    if (iVar3 != 0) {
      local_14 = *(undefined4 *)(unaff_ESI[2] + 4);
      FUN_00767bc2(&local_8,&local_14,&DAT_00c7f204,0xffffffff,0xffffffff);
      FUN_0076602c(local_8,&LAB_00764e2d);
      unaff_ESI[1] = 0;
      return uVar2;
    }
  }
LAB_00765032:
  FUN_0076602c(local_8,&LAB_00764e2d);
  FUN_00762a94(0xd,0xcb,0x41,s___crypto_asn1_x_name_c_00c7f2b8,0xfb);
  return 0xffffffff;
}

