// FUN_00598000 at 00598000

void FUN_00598000(void)

{
  int *piVar1;
  int iVar2;
  undefined4 *in_EAX;
  uint uVar3;
  bool bVar4;
  
  iVar2 = DAT_007a0c80;
  bVar4 = DAT_007a0c80 != 0;
  *in_EAX = CJETController_dx9_XInput::vftable;
  if (bVar4) {
    FUN_00597ac0();
    FUN_0056e3b0(iVar2);
  }
  piVar1 = (int *)in_EAX[0x26];
  DAT_007a0c80 = 0;
  if (piVar1 != (int *)0x0) {
    uVar3 = InterlockedDecrement(piVar1 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
    in_EAX[0x26] = 0;
  }
  FUN_005951d0();
  return;
}

