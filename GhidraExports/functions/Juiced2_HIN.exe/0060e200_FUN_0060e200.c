// FUN_0060e200 at 0060e200

int * FUN_0060e200(int *param_1,undefined4 *param_2,uint param_3)

{
  int *piVar1;
  int in_EAX;
  int *piVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iStack_14;
  int iStack_8;
  int iStack_4;
  
  uVar3 = param_3;
  piVar1 = param_1;
  param_1[1] = (int)&DAT_00732fec;
  param_1[0x1a] = (int)jet::public_interface::IInterface::vftable;
  param_1[0x1b] = 0x4001;
  param_3 = 1;
  FUN_0060d4e0();
  *piVar1 = (int)jet::internal::CDynamicVertexBuffer::vftable;
  *(undefined ***)(*(int *)(piVar1[1] + 4) + 4 + (int)piVar1) =
       jet::internal::CDynamicVertexBuffer::vftable;
  *(int *)(*(int *)(piVar1[1] + 4) + (int)piVar1) = *(int *)(piVar1[1] + 4) + -100;
  piVar1[0x18] = 0;
  piVar1[0x17] = 0;
  piVar1[0x13] = uVar3;
  piVar2 = FUN_006120e0((int *)&param_1,(int *)(in_EAX * uVar3),0,param_2);
  iVar4 = *piVar2;
  if (iVar4 != piVar1[2]) {
    if (iVar4 != 0) {
      InterlockedIncrement((LONG *)(iVar4 + 4));
    }
    iVar4 = piVar1[2];
    piVar1[2] = *piVar2;
    if (iVar4 != 0) {
      FUN_005a0220();
    }
  }
  piVar2 = (int *)piVar1[2];
  if (piVar2 != (int *)0x0) {
    InterlockedIncrement(piVar2 + 1);
    uVar3 = InterlockedDecrement(piVar2 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar2 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  piVar2 = param_1;
  if (param_1 != (int *)0x0) {
    uVar3 = InterlockedDecrement(param_1 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar2 + 0xc))();
      }
      FUN_0056f130();
    }
    param_1 = (int *)0x0;
  }
  FUN_0056e550();
  FUN_0056e7d0();
  if (iStack_14 == 0) {
    FUN_0056e9a0(0x20);
    iVar4 = iStack_4 + 8;
    *(undefined4 *)(iStack_8 + 0x100030) = 1;
  }
  else {
    iVar4 = iStack_4 + 0x80020;
  }
  puVar6 = (undefined4 *)(iVar4 + iStack_8);
  puVar5 = param_2;
  if (puVar6 != (undefined4 *)0x0) {
    param_3 = 3;
    FUN_00694c90((int *)&param_2);
    puVar5 = param_2;
    if ((param_2 == (undefined4 *)0x0) ||
       (iVar4 = FUN_0056f040(*(int *)(param_2[1] + 4) + 4 + (int)param_2), iVar4 == 0)) {
      FUN_0060d380(puVar6,0);
    }
    else {
      FUN_0060d380(puVar6,(int)puVar5);
    }
  }
  if (((param_3 & 2) != 0) && (puVar5 != (undefined4 *)0x0)) {
    FUN_0056f130();
  }
  FUN_0056e870();
  return piVar1;
}

