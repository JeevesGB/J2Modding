// FUN_00660810 at 00660810

undefined4 * __thiscall FUN_00660810(void *this,undefined4 *param_1)

{
  uint *lpAddend;
  int iVar1;
  int *piVar2;
  uint uVar3;
  
  piVar2 = FUN_00571db0();
  piVar2 = (int *)FUN_0056e300(0x24,0x10,0,0,piVar2);
  if (piVar2 != (int *)0x0) {
    *piVar2 = (int)jet::Physics::public_interface::IContactProperties::vftable;
    piVar2[1] = 0x4001;
    piVar2[2] = *(int *)((int)this + 8);
    piVar2[3] = *(int *)((int)this + 0xc);
    lpAddend = (uint *)(piVar2 + 1);
    piVar2[4] = *(int *)((int)this + 0x10);
    iVar1 = *(int *)((int)this + 0x14);
    *piVar2 = (int)jet::Physics::public_interface::ISpringProperties::vftable;
    piVar2[5] = iVar1;
    piVar2[2] = 1;
    piVar2[6] = *(int *)((int)this + 0x18);
    piVar2[7] = *(int *)((int)this + 0x1c);
    piVar2[8] = *(int *)((int)this + 0x20);
    if ((*lpAddend & 0x40000000) == 0) {
      LOCK();
      *lpAddend = *lpAddend | 0x8000000;
      UNLOCK();
      InterlockedIncrement((LONG *)lpAddend);
      goto LAB_006608a5;
    }
    FUN_005a0220();
  }
  piVar2 = (int *)0x0;
LAB_006608a5:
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

