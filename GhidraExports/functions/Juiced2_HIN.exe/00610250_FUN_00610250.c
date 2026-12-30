// FUN_00610250 at 00610250

int FUN_00610250(void)

{
  int *piVar1;
  int iVar2;
  undefined4 unaff_ESI;
  int iVar3;
  undefined4 *unaff_EDI;
  undefined4 *puStack_34;
  int iStack_30;
  undefined4 *puStack_2c;
  undefined4 uStack_28;
  undefined4 local_20;
  undefined4 auStack_1c [7];
  
  iVar3 = 0;
  local_20 = 0;
  uStack_28 = 4;
  puStack_2c = &local_20;
  iStack_30 = 0x61026a;
  (**(code **)(*(int *)*unaff_EDI + 0x14))();
  iStack_30 = 0x10;
  puStack_34 = auStack_1c;
  (**(code **)(*(int *)*unaff_EDI + 0x14))();
  if (iStack_30 == 1) {
    piVar1 = FUN_00571db0();
    iVar2 = FUN_00401063(0x148,0x10,0,0,piVar1);
    if (iVar2 != 0) {
      iVar3 = FUN_00610450();
    }
  }
  else if (iStack_30 == 2) {
    piVar1 = FUN_00571db0();
    iVar2 = FUN_00401063(0x148,0x10,0,0,piVar1);
    if (iVar2 != 0) {
      iVar3 = FUN_00610560();
    }
  }
  else if (iStack_30 == 3) {
    piVar1 = FUN_00571db0();
    iVar2 = FUN_00401063(0x158,0x10,0,0,piVar1);
    if (iVar2 != 0) {
      iVar3 = FUN_00610670();
    }
    (**(code **)(*(int *)*unaff_EDI + 0x14))(&uStack_28,4);
    (**(code **)(*(int *)*unaff_EDI + 0x14))(&puStack_34,4);
    iVar2 = iVar3 + 0x13c;
    (**(code **)(*(int *)*unaff_EDI + 0x14))(iVar2,4);
    (**(code **)(*(int *)*unaff_EDI + 0x14))(iVar3 + 0x140,4);
    *(int *)(iVar3 + 0x144) = iVar2;
    (**(code **)(*(int *)*unaff_EDI + 0x14))(iVar3 + 0x148,4);
  }
  *(undefined4 *)(iVar3 + 300) = unaff_ESI;
  *(undefined4 *)(iVar3 + 0x130) = local_20;
  *(undefined4 *)(iVar3 + 0x134) = auStack_1c[0];
  return iVar3;
}

