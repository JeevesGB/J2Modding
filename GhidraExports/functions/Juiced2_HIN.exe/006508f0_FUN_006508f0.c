// FUN_006508f0 at 006508f0

undefined4 * __thiscall FUN_006508f0(void *this,undefined4 *param_1)

{
  uint *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  
  piVar2 = FUN_00571db0();
  puVar3 = (undefined4 *)FUN_0056e300(0x18,0x10,0,0,piVar2);
  if (puVar3 != (undefined4 *)0x0) {
    puVar3[1] = 0x4001;
    *puVar3 = jet::Physics::public_interface::IContactProperties::vftable;
    puVar1 = puVar3 + 1;
    puVar3[2] = *(undefined4 *)((int)this + 8);
    puVar3[3] = *(undefined4 *)((int)this + 0xc);
    puVar3[4] = *(undefined4 *)((int)this + 0x10);
    puVar3[5] = *(undefined4 *)((int)this + 0x14);
    if ((*puVar1 & 0x40000000) == 0) {
      LOCK();
      *puVar1 = *puVar1 | 0x8000000;
      UNLOCK();
      *param_1 = puVar3;
      return param_1;
    }
    FUN_005a0220();
  }
  *param_1 = 0;
  return param_1;
}

