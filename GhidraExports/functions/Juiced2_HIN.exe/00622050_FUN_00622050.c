// FUN_00622050 at 00622050

void FUN_00622050(void)

{
  undefined4 *puVar1;
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 *unaff_ESI;
  int local_c;
  
  unaff_ESI[1] = &DAT_00737e04;
  unaff_ESI[0x153] = jet::public_interface::IInterface::vftable;
  unaff_ESI[0x154] = 0x4001;
  *unaff_ESI = jet::public_interface::IMainInterface::vftable;
  *(undefined ***)(*(int *)(unaff_ESI[1] + 4) + 4 + (int)unaff_ESI) =
       jet::public_interface::IMainInterface::vftable;
  *(int *)(*(int *)(unaff_ESI[1] + 4) + (int)unaff_ESI) = *(int *)(unaff_ESI[1] + 4) + -8;
  *unaff_ESI = jetVolumeCones::vftable;
  *(undefined ***)(*(int *)(unaff_ESI[1] + 4) + 4 + (int)unaff_ESI) = jetVolumeCones::vftable;
  *(int *)(*(int *)(unaff_ESI[1] + 4) + (int)unaff_ESI) = *(int *)(unaff_ESI[1] + 4) + -0x548;
  unaff_ESI[3] = 0;
  unaff_ESI[2] = 0;
  unaff_ESI[4] = 0;
  unaff_ESI[6] = 0;
  unaff_ESI[9] = 0;
  unaff_ESI[10] = 0;
  unaff_ESI[0x15] = 0;
  unaff_ESI[8] = 0;
  unaff_ESI[0x1a] = 0;
  unaff_ESI[0x19] = 0;
  unaff_ESI[0x1b] = 0;
  unaff_ESI[0x1e] = 0;
  unaff_ESI[0x1d] = 0;
  unaff_ESI[0x1f] = 0;
  puVar1 = (undefined4 *)FUN_00571ed0();
  lpCriticalSection = (LPCRITICAL_SECTION)FUN_0056e300(0x18,0x10,0,0,puVar1);
  unaff_ESI[0x21] = lpCriticalSection;
  InitializeCriticalSection(lpCriticalSection);
  puVar1 = unaff_ESI + 0x22;
  local_c = 0xf;
  do {
    *puVar1 = 0;
    FUN_00401110(0x20,2,&LAB_00622150);
    puVar1 = puVar1 + 0x13;
    local_c = local_c + -1;
  } while (-1 < local_c);
  unaff_ESI[0x18] = 0;
  unaff_ESI[7] = 0;
  return;
}

