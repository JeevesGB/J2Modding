// FUN_00655bd0 at 00655bd0

void __fastcall FUN_00655bd0(undefined4 *param_1)

{
  uint *Addend;
  int *piVar1;
  code *pcVar2;
  int iVar3;
  uint uVar4;
  LONG LVar5;
  int *piVar6;
  int iStack_4;
  
  *param_1 = jet::Physics::public_interface::IObject::vftable;
  piVar6 = (int *)param_1[0x3ff];
  if (piVar6 != (int *)0x0) {
    uVar4 = InterlockedDecrement(piVar6 + 1);
    if ((uVar4 & 0x3fff) == 0) {
      if (0x4000 < (uVar4 & 0x7ffc000)) {
        (**(code **)(*piVar6 + 0xc))();
      }
      FUN_0056f130();
    }
    param_1[0x3ff] = 0;
  }
  FUN_0066d4f0(param_1 + 0x3f3);
  FUN_0066d390(param_1 + 0x3ef);
  FUN_00655d80();
  piVar6 = param_1 + 0x33b;
  iStack_4 = 7;
  do {
    piVar6 = piVar6 + -0x66;
    FUN_00401333(0x2c,9,&LAB_0064b510);
    piVar1 = (int *)*piVar6;
    if (piVar1 != (int *)0x0) {
      Addend = (uint *)(piVar1 + 1);
      LVar5 = InterlockedExchangeAdd((LONG *)Addend,-0x4000);
      if ((LVar5 - 0x4000U & 0x7ffffff) == 0) {
        uVar4 = *Addend;
        pcVar2 = *(code **)(*piVar1 + 8);
        *Addend = 0xd0d0d0d0;
        (*pcVar2)(~(uVar4 >> 0x1f) & 1);
      }
      *piVar6 = 0;
    }
    iStack_4 = iStack_4 + -1;
  } while (-1 < iStack_4);
  if (param_1[9] != 0) {
    FUN_0056f130();
    param_1[9] = 0;
  }
  if (param_1[8] != 0) {
    FUN_0056f130();
    param_1[8] = 0;
  }
  piVar6 = (int *)param_1[4];
  if (piVar6 != (int *)0x0) {
    uVar4 = InterlockedDecrement(piVar6 + 1);
    if ((uVar4 & 0x3fff) == 0) {
      if (0x4000 < (uVar4 & 0x7ffc000)) {
        (**(code **)(*piVar6 + 0xc))();
      }
      FUN_0056f130();
    }
    param_1[4] = 0;
  }
  iVar3 = param_1[3];
  if (iVar3 != 0) {
    piVar6 = (int *)(*(int *)(*(int *)(iVar3 + 4) + 4) + 4 + iVar3);
    uVar4 = InterlockedDecrement(piVar6 + 1);
    if ((uVar4 & 0x3fff) == 0) {
      if (0x4000 < (uVar4 & 0x7ffc000)) {
        (**(code **)(*piVar6 + 0xc))();
      }
      FUN_0056f130();
    }
    param_1[3] = 0;
  }
  *param_1 = jet::public_interface::IInterface::vftable;
  return;
}

