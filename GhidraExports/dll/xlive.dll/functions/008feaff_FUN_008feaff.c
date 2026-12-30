// FUN_008feaff at 008feaff

undefined4 __fastcall FUN_008feaff(uint *param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = *param_1;
  if (((uVar1 != 0) && ((uVar1 & 0xff) != 0)) && (uVar1 != 0xffffffff)) {
    iVar2 = FUN_008f388b();
    if ((iVar2 == 0) && ((uVar1 & 0xff) != 0x7f)) {
      return 1;
    }
  }
  return 0;
}

