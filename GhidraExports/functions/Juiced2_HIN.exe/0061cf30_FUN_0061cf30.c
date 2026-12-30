// FUN_0061cf30 at 0061cf30

undefined4 * FUN_0061cf30(undefined4 *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  
  piVar1 = FUN_00571db0();
  puVar2 = (undefined4 *)FUN_0056e300(0x14,0x10,0,0,piVar1);
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[1] = 0x4001;
    *puVar2 = jet::public_interface::IShadowSet::vftable;
    puVar2[2] = 0;
    puVar2[3] = 0;
    FUN_0061d0f0();
    if ((puVar2[1] & 0x40000000) == 0) {
      LOCK();
      puVar2[1] = puVar2[1] | 0x8000000;
      UNLOCK();
      *param_1 = puVar2;
      return param_1;
    }
    FUN_005a0220();
  }
  *param_1 = 0;
  return param_1;
}

