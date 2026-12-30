// FUN_006a3940 at 006a3940

void FUN_006a3940(void)

{
  uint *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *unaff_ESI;
  
  piVar2 = FUN_00571db0();
  puVar3 = (undefined4 *)FUN_0056e300(0x14,0x10,0,0,piVar2);
  if (puVar3 != (undefined4 *)0x0) {
    puVar1 = puVar3 + 1;
    *puVar1 = 0x4001;
    *puVar3 = jet::public_interface::IGeometryContainer::vftable;
    puVar3[2] = 0;
    puVar3[3] = 0;
    puVar3[4] = 0;
    if ((*puVar1 & 0x40000000) == 0) {
      LOCK();
      *puVar1 = *puVar1 | 0x8000000;
      UNLOCK();
      *unaff_ESI = puVar3;
      return;
    }
    FUN_005a0220();
  }
  *unaff_ESI = 0;
  return;
}

