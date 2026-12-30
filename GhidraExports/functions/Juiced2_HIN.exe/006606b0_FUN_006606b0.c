// FUN_006606b0 at 006606b0

undefined4 * __thiscall FUN_006606b0(void *this,undefined4 *param_1)

{
  uint *lpAddend;
  int iVar1;
  int *piVar2;
  uint uVar3;
  
  piVar2 = FUN_00571db0();
  piVar2 = (int *)FUN_0056e300(0x18,0x10,0,0,piVar2);
  if (piVar2 != (int *)0x0) {
    *piVar2 = (int)jet::Physics::public_interface::IContactProperties::vftable;
    piVar2[1] = 0x4001;
    lpAddend = (uint *)(piVar2 + 1);
    piVar2[2] = *(int *)((int)this + 8);
    piVar2[3] = *(int *)((int)this + 0xc);
    piVar2[4] = *(int *)((int)this + 0x10);
    iVar1 = *(int *)((int)this + 0x14);
    *piVar2 = (int)jet::Physics::public_interface::IRigidProperties::vftable;
    piVar2[5] = iVar1;
    piVar2[2] = 0;
    if ((*lpAddend & 0x40000000) == 0) {
      LOCK();
      *lpAddend = *lpAddend | 0x8000000;
      UNLOCK();
      InterlockedIncrement((LONG *)lpAddend);
      goto LAB_00660733;
    }
    FUN_005a0220();
  }
  piVar2 = (int *)0x0;
LAB_00660733:
  *param_1 = piVar2;
  if (piVar2 != (int *)0x0) {
    uVar3 = InterlockedDecrement(piVar2 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar2 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  return param_1;
}

