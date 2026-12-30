// FUN_00677780 at 00677780

void FUN_00677780(void)

{
  undefined4 *puVar1;
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 *unaff_ESI;
  
  unaff_ESI[1] = 0x4001;
  *unaff_ESI = jetDynamicMorphVertexBuffer::vftable;
  puVar1 = (undefined4 *)FUN_00571ed0();
  lpCriticalSection = (LPCRITICAL_SECTION)FUN_0056e300(0x18,0x10,0,0,puVar1);
  unaff_ESI[5] = lpCriticalSection;
  InitializeCriticalSection(lpCriticalSection);
  unaff_ESI[6] = 0;
  unaff_ESI[8] = 0;
  unaff_ESI[9] = 0;
  unaff_ESI[0xb] = 0;
  unaff_ESI[0xd] = 0;
  unaff_ESI[0xf] = 0;
  unaff_ESI[0x10] = 0;
  unaff_ESI[0x12] = 0;
  unaff_ESI[0x15] = 0;
  unaff_ESI[0x14] = 0;
  unaff_ESI[0x16] = 0;
  unaff_ESI[0x18] = 0;
  unaff_ESI[0x19] = 0;
  unaff_ESI[2] = 0;
  unaff_ESI[3] = 0;
  unaff_ESI[4] = 0;
  return;
}

