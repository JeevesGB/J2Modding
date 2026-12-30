// FUN_004bd821 at 004bd821

void FUN_004bd821(int param_1)

{
  int in_EAX;
  uint uVar1;
  undefined4 *unaff_ESI;
  int iVar2;
  int iVar3;
  undefined1 local_c [4];
  undefined1 local_8 [4];
  
  (**(code **)(*(int *)*unaff_ESI + 0x14))((int *)(in_EAX + 0x4c),4);
  if ((*(int *)(in_EAX + 0x4c) == 0) && (param_1 == 0)) {
    (**(code **)(*(int *)*unaff_ESI + 0x14))(local_8,4);
    iVar2 = 0x40;
    do {
      (**(code **)(*(int *)*unaff_ESI + 0x14))((int)&param_1 + 3,1);
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    iVar2 = 3;
    do {
      (**(code **)(*(int *)*unaff_ESI + 0x14))(local_c,4);
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  else {
    (**(code **)(*(int *)*unaff_ESI + 0x14))(in_EAX + 0x50,4);
    uVar1 = 0;
    do {
      (**(code **)(*(int *)*unaff_ESI + 0x14))(uVar1 + in_EAX,1);
      uVar1 = uVar1 + 1;
    } while (uVar1 < 0x40);
    iVar3 = in_EAX + 0x40;
    iVar2 = 3;
    do {
      (**(code **)(*(int *)*unaff_ESI + 0x14))(iVar3,4);
      iVar3 = iVar3 + 4;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  return;
}

