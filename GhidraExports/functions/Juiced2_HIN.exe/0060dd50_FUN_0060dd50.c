// FUN_0060dd50 at 0060dd50

int * FUN_0060dd50(int *param_1,uint param_2)

{
  int *piVar1;
  int in_EAX;
  int *piVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  int iStack_24;
  int local_20;
  int *local_1c;
  int iStack_18;
  int iStack_c;
  int iStack_8;
  
  uVar3 = param_2;
  piVar1 = param_1;
  param_1[1] = (int)&DAT_00737148;
  param_1[0x17] = (int)jet::public_interface::IInterface::vftable;
  param_1[0x18] = 0x4001;
  param_2 = 1;
  FUN_0060d4e0();
  *piVar1 = (int)jet::internal::CStaticVertexBuffer::vftable;
  *(undefined ***)(*(int *)(piVar1[1] + 4) + 4 + (int)piVar1) =
       jet::internal::CStaticVertexBuffer::vftable;
  *(int *)(*(int *)(piVar1[1] + 4) + (int)piVar1) = *(int *)(piVar1[1] + 4) + -0x58;
  piVar1[0x13] = uVar3;
  local_20 = 0;
  local_1c = (int *)0x0;
  piVar2 = FUN_00612020((int *)&param_1,(int *)(in_EAX * uVar3),8,1,&local_20);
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
  if (local_1c != (int *)0x0) {
    (**(code **)(*local_1c + 4))(local_20);
  }
  FUN_0056e550();
  FUN_0056e7d0();
  if (iStack_18 == 0) {
    FUN_0056e9a0(0x20);
    puVar5 = (undefined4 *)(iStack_8 + 8 + iStack_c);
    *(undefined4 *)(iStack_c + 0x100030) = 1;
  }
  else {
    puVar5 = (undefined4 *)(iStack_8 + 0x80020 + iStack_c);
  }
  iStack_8 = iStack_8 + 0x20;
  if (puVar5 != (undefined4 *)0x0) {
    param_2 = 3;
    FUN_00694c90(&iStack_24);
    if ((iStack_24 == 0) ||
       (iVar4 = FUN_0056f040(*(int *)(*(int *)(iStack_24 + 4) + 4) + 4 + iStack_24), iVar4 == 0)) {
      FUN_0060d380(puVar5,0);
    }
    else {
      FUN_0060d380(puVar5,iStack_24);
    }
  }
  if (((param_2 & 2) != 0) && (iStack_24 != 0)) {
    FUN_0056f130();
  }
  FUN_0056e870();
  return piVar1;
}

