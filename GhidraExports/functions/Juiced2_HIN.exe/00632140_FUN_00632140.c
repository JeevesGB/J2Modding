// FUN_00632140 at 00632140

void FUN_00632140(undefined4 param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 *unaff_ESI;
  int local_60;
  int local_5c;
  float fStack_4;
  
  local_60 = 0;
  unaff_ESI[1] = &DAT_00738930;
  unaff_ESI[0x83] = jet::public_interface::IInterface::vftable;
  unaff_ESI[0x84] = 0x4001;
  iVar3 = *param_2;
  if (iVar3 != 0) {
    InterlockedIncrement((LONG *)(iVar3 + 4));
  }
  local_60 = iVar3;
  FUN_0062af70(&local_60,unaff_ESI);
  if (iVar3 != 0) {
    InterlockedDecrement((LONG *)(iVar3 + 4));
  }
  *unaff_ESI = CJETWheelTrack_OS::vftable;
  *(undefined ***)(*(int *)(unaff_ESI[1] + 4) + 4 + (int)unaff_ESI) = CJETWheelTrack_OS::vftable;
  *(int *)(*(int *)(unaff_ESI[1] + 4) + (int)unaff_ESI) = *(int *)(unaff_ESI[1] + 4) + -0x208;
  unaff_ESI[0x79] = 0;
  unaff_ESI[0x7b] = 0;
  piVar1 = unaff_ESI + 0x79;
  unaff_ESI[0x81] = 0;
  unaff_ESI[0x80] = 0;
  unaff_ESI[0x7f] = 0;
  unaff_ESI[0x7e] = 0;
  unaff_ESI[0x56] = 0;
  unaff_ESI[0x78] = 0x400;
  piVar4 = (int *)*param_2;
  if (piVar4 != (int *)0x0) {
    InterlockedIncrement(piVar4 + 1);
  }
  param_2 = piVar4;
  iVar5 = FUN_006a2320((int)&local_60,(int *)&param_2,piVar1);
  iVar3 = *(int *)(iVar5 + 4);
  if (iVar3 != unaff_ESI[0x7b]) {
    if (iVar3 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar3 + 8) + 4) + 0xc + iVar3));
    }
    iVar3 = unaff_ESI[0x7b];
    unaff_ESI[0x7b] = *(undefined4 *)(iVar5 + 4);
    if (iVar3 != 0) {
      piVar2 = (int *)(*(int *)(*(int *)(iVar3 + 8) + 4) + 8 + iVar3);
      uVar6 = InterlockedDecrement(piVar2 + 1);
      if ((uVar6 & 0x3fff) == 0) {
        if (0x4000 < (uVar6 & 0x7ffc000)) {
          (**(code **)(*piVar2 + 0xc))();
        }
        FUN_0056f130();
      }
    }
  }
  if (local_5c != 0) {
    piVar2 = (int *)(*(int *)(*(int *)(local_5c + 8) + 4) + 8 + local_5c);
    uVar6 = InterlockedDecrement(piVar2 + 1);
    if ((uVar6 & 0x3fff) == 0) {
      if (0x4000 < (uVar6 & 0x7ffc000)) {
        (**(code **)(*piVar2 + 0xc))();
      }
      FUN_0056f130();
    }
    local_5c = 0;
  }
  if (piVar4 != (int *)0x0) {
    InterlockedDecrement(piVar4 + 1);
  }
  uVar7 = (*(code *)**(undefined4 **)*piVar1)
                    (3,unaff_ESI[0x78],*(undefined4 *)(unaff_ESI[0x52] + 0xc4));
  unaff_ESI[0x7c] = uVar7;
  fStack_4 = 0.0;
  uVar6 = 0;
  do {
    local_60 = 0x3f800000;
    (**(code **)(*(int *)*piVar1 + 4))(unaff_ESI[0x7c],uVar6,0,&stack0xffffff94);
    local_60 = 0;
    (**(code **)(*(int *)*piVar1 + 4))(unaff_ESI[0x7c],uVar6,1,&stack0xffffff94);
    local_60 = 0x3f800000;
    (**(code **)(*(int *)*piVar1 + 4))(unaff_ESI[0x7c],uVar6,3,&stack0xffffff94);
    local_60 = 0x3f800000;
    iVar3 = uVar6 + 1;
    (**(code **)(*(int *)*piVar1 + 4))(unaff_ESI[0x7c],iVar3,0,&stack0xffffff94);
    local_60 = 0;
    (**(code **)(*(int *)*piVar1 + 4))(unaff_ESI[0x7c],iVar3,1,&stack0xffffff94);
    local_60 = 0x3f800000;
    (**(code **)(*(int *)*piVar1 + 4))(unaff_ESI[0x7c],iVar3,3,&stack0xffffff94);
    fStack_4 = fStack_4 + 0.001953125;
    uVar6 = uVar6 + 2;
  } while (uVar6 < 0x400);
  unaff_ESI[0x7d] = *(undefined4 *)(unaff_ESI[0x52] + 0xc4);
  return;
}

