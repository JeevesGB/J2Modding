// FUN_00606bf0 at 00606bf0

void FUN_00606bf0(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *unaff_ESI;
  
  unaff_ESI[1] = 0x4001;
  *unaff_ESI = jet::internal::CDynamicRender::vftable;
  uVar1 = FUN_00571ed0();
  puVar2 = (undefined4 *)FUN_00401063(0x18,0x10,0,0,uVar1);
  unaff_ESI[2] = puVar2;
  *puVar2 = 0;
  return;
}

