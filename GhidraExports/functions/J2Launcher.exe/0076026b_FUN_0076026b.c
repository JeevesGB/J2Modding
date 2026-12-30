// FUN_0076026b at 0076026b

uint FUN_0076026b(void)

{
  uint uVar1;
  undefined1 local_108 [256];
  int local_8;
  
  local_8 = 0;
  uVar1 = FUN_004e1aab(0x22,PTR_DAT_00a2df58,&LAB_004e0821,DAT_00aea500,DAT_00aea504,&local_8);
  if (local_8 == 5) {
    FUN_00760b4d();
    local_8 = 0;
    FUN_005d8620(local_108,s_c__analysis_srd_00c7d74c);
    uVar1 = FUN_004e1520(0x23,PTR_DAT_00a2df58,&LAB_004e0821,DAT_00aea500,DAT_00aea504,local_108,1,
                         &local_8);
  }
  return uVar1 & 0xffffff00;
}

