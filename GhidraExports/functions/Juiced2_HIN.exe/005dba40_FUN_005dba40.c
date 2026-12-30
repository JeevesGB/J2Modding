// FUN_005dba40 at 005dba40

undefined4 * FUN_005dba40(int *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *in_EAX;
  int *piVar4;
  uint uVar5;
  
  piVar3 = param_1;
  param_1 = (int *)0x0;
  piVar4 = piVar3 + 2;
  *piVar4 = (int)&PTR_007330a4;
  piVar3[1] = (int)&DAT_007330ac;
  piVar3[9] = (int)jet::public_interface::IInterface::vftable;
  piVar3[10] = 0x4001;
  piVar1 = (int *)*in_EAX;
  if (piVar1 != (int *)0x0) {
    InterlockedExchangeAdd((LONG *)(*(int *)(*piVar1 + 4) + 4 + (int)piVar1),0x4000);
  }
  param_1 = piVar1;
  FUN_005dbd80((int *)&param_1,(char *)param_2);
  if (piVar1 != (int *)0x0) {
    FUN_0056f130();
  }
  *piVar3 = (int)jet::public_interface::IRenderInterface::vftable;
  *(undefined ***)(*(int *)(piVar3[1] + 4) + 4 + (int)piVar3) =
       jet::public_interface::IRenderInterface::vftable;
  *(int *)(*(int *)(piVar3[1] + 4) + (int)piVar3) = *(int *)(piVar3[1] + 4) + -8;
  *piVar3 = (int)jet::public_interface::IMaterialEffect::vftable;
  *(undefined ***)(*(int *)(*piVar4 + 4) + 8 + (int)piVar3) =
       jet::public_interface::IMaterialEffect::vftable;
  *(int *)(*(int *)(*piVar4 + 4) + 4 + (int)piVar3) = *(int *)(*piVar4 + 4) + -0x1c;
  FUN_005dbf30(piVar3 + 5);
  piVar3[7] = 0;
  piVar4 = (int *)FUN_005d5160(DAT_007d4710,&param_1,(char *)param_2);
  iVar2 = *piVar4;
  if (iVar2 != piVar3[7]) {
    if (iVar2 != 0) {
      InterlockedIncrement((LONG *)(iVar2 + 4));
    }
    iVar2 = piVar3[7];
    piVar3[7] = *piVar4;
    if (iVar2 != 0) {
      FUN_005a0220();
    }
  }
  piVar4 = param_1;
  if (param_1 != (int *)0x0) {
    uVar5 = InterlockedDecrement(param_1 + 1);
    if ((uVar5 & 0x3fff) == 0) {
      if (0x4000 < (uVar5 & 0x7ffc000)) {
        (**(code **)(*piVar4 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  if (piVar3[7] == 0) {
    FUN_004320d2();
    piVar4 = (int *)FUN_005d5160(DAT_007d4710,&param_2,"Material_ConstColour");
    iVar2 = *piVar4;
    if (iVar2 != piVar3[7]) {
      if (iVar2 != 0) {
        InterlockedIncrement((LONG *)(iVar2 + 4));
      }
      iVar2 = piVar3[7];
      piVar3[7] = *piVar4;
      if (iVar2 != 0) {
        FUN_005a0220();
      }
    }
    piVar4 = param_2;
    if (param_2 != (int *)0x0) {
      uVar5 = InterlockedDecrement(param_2 + 1);
      if ((uVar5 & 0x3fff) == 0) {
        if (0x4000 < (uVar5 & 0x7ffc000)) {
          (**(code **)(*piVar4 + 0xc))();
        }
        FUN_0056f130();
      }
    }
  }
  return piVar3;
}

