// FUN_00bed7cb at 00bed7cb

/* WARNING: Removing unreachable block (ram,0x00bed848) */
/* WARNING: Removing unreachable block (ram,0x00bed872) */

void FUN_00bed7cb(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  uVar4 = 0;
  iVar1 = (*(code *)&LAB_00488d02_1)(0,0,0xf003f);
  if (iVar1 == 0) {
    uVar4 = FUN_00bed644(0x200,uVar4,0);
    FID_conflict__wprintf("[k*",uVar4);
  }
  else {
    uVar4 = 0xf01ff;
    iVar1 = (*(code *)0xd5a32)(iVar1,&DAT_0041a1c8,0xf01ff);
    if (iVar1 == 0) {
      uVar3 = FUN_00bed644(0x200);
      FID_conflict__wprintf("sM\"",uVar3);
    }
    else {
      iVar2 = (*(code *)0x1571f4)(iVar1,1,&DAT_004201c0);
      if (iVar2 != 0) {
        FID_conflict__wprintf((char *)&PTR_DAT_0041a2f0,&DAT_0041a258);
        FUN_00548d3e(1000);
        FUN_005546f8(iVar1,&DAT_004201c0);
        FID_conflict__wprintf((char *)&PTR_DAT_0041a2c4,&DAT_0041a258);
      }
      iVar2 = (*(code *)0x167df)(iVar1);
      if (iVar2 == 0) {
        uVar3 = FUN_00bed644(0x200);
        FID_conflict__wprintf((char *)&PTR_DAT_0041a298,uVar3);
      }
      else {
        FID_conflict__wprintf((char *)&PTR_DAT_0041a2b4,&DAT_0041a258);
      }
      FUN_00416d2b(iVar1);
    }
    FUN_00416d2b(uVar4);
  }
  return;
}

