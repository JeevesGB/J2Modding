// FUN_0060fef0 at 0060fef0

void __fastcall FUN_0060fef0(int param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  
  piVar1 = FUN_00571db0();
  iVar2 = FUN_0056e300(0x14,0x10,0,0,piVar1);
  if (iVar2 != 0) {
    piVar1 = (int *)FUN_0060fb90((int *)(*(int *)(param_1 + 0x18) + 8));
    if (piVar1 == (int *)0x0) goto LAB_0060ff53;
    if ((piVar1[1] & 0x40000000U) == 0) {
      LOCK();
      piVar1[1] = piVar1[1] | 0x8000000;
      UNLOCK();
      goto LAB_0060ff53;
    }
    FUN_005a0220();
  }
  piVar1 = (int *)0x0;
LAB_0060ff53:
  FUN_006101f0((int *)(param_1 + 0x14));
  if (piVar1 != (int *)0x0) {
    uVar3 = InterlockedDecrement(piVar1 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  return;
}

