// FUN_0044224a at 0044224a

void FUN_0044224a(void)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int unaff_EDI;
  ulonglong uVar5;
  undefined4 local_8;
  
  iVar2 = FUN_00555d30();
  iVar2 = __stricmp((char *)(iVar2 + 0x110),"circuit");
  if (iVar2 == 0) {
    *(undefined4 *)(unaff_EDI + 0xd4) = 0xffff0001;
  }
  else {
    iVar2 = FUN_00555d30();
    iVar2 = __stricmp((char *)(iVar2 + 0x110),"drift");
    if (iVar2 == 0) {
      *(undefined4 *)(unaff_EDI + 0xd4) = 0xffff0000;
    }
    else {
      iVar2 = FUN_00555d30();
      iVar2 = __stricmp((char *)(iVar2 + 0x110),"laps_d");
      if (iVar2 == 0) {
        FUN_00555d30();
        uVar5 = FUN_006bc496();
        iVar2 = (int)uVar5;
      }
      else {
        iVar2 = FUN_00555d30();
        iVar2 = __stricmp((char *)(iVar2 + 0x110),"laps_c");
        if (iVar2 != 0) {
          iVar2 = FUN_00555d30();
          iVar2 = __stricmp((char *)(iVar2 + 0x110),"gambled");
          if (iVar2 == 0) {
            *(undefined4 *)(unaff_EDI + 0xd4) = 0x11;
          }
          else {
            iVar2 = FUN_00555d30();
            iVar2 = __stricmp((char *)(iVar2 + 0x110),"winnings");
            if (iVar2 == 0) {
              *(undefined4 *)(unaff_EDI + 0xd4) = 0x12;
            }
            else {
              iVar2 = FUN_00555d30();
              iVar2 = __stricmp((char *)(iVar2 + 0x110),(char *)&PTR_DAT_00718aa0);
              if (iVar2 == 0) {
                *(undefined4 *)(unaff_EDI + 0xd4) = 0x2a;
              }
              else {
                iVar2 = FUN_00555d30();
                iVar2 = __stricmp((char *)(iVar2 + 0x110),"cheer");
                if (iVar2 == 0) {
                  *(undefined4 *)(unaff_EDI + 0xd4) = 0x2b;
                }
              }
            }
          }
          goto LAB_004423ca;
        }
        iVar2 = 0;
      }
      FUN_00555d30();
      uVar5 = FUN_006bc496();
      uVar4 = FUN_004c987f((void *)uVar5,iVar2);
      *(undefined4 *)(unaff_EDI + 0xd4) = uVar4;
    }
  }
LAB_004423ca:
  *(undefined4 *)(unaff_EDI + 0xd8) = 0;
  iVar2 = FUN_005914f0();
  puVar1 = (undefined4 *)(unaff_EDI + 0x160);
  *puVar1 = *(undefined4 *)(iVar2 + 4);
  *(undefined4 *)(unaff_EDI + 0x164) = *(undefined4 *)(iVar2 + 8);
  local_8 = 0;
  *(undefined4 *)(unaff_EDI + 0x168) = 0;
  Ordinal_5281(0,1,puVar1,1,unaff_EDI + 0xd4,&local_8,0,unaff_EDI + 0xb8);
  piVar3 = FUN_00571db0();
  uVar4 = FUN_0056e300(local_8,0x10,0,0,piVar3);
  *(undefined4 *)(unaff_EDI + 0x168) = uVar4;
  Ordinal_5281(0,1,puVar1,1,unaff_EDI + 0xd4,&local_8,uVar4,unaff_EDI + 0xb8);
  *(undefined4 *)(unaff_EDI + 0xb4) = 1;
  return;
}

