// FUN_004bd7d5 at 004bd7d5

void FUN_004bd7d5(void)

{
  int in_EAX;
  uint uVar1;
  int iVar2;
  undefined4 *unaff_ESI;
  int iVar3;
  
  (**(code **)(*(int *)*unaff_ESI + 0x20))(in_EAX + 0x4c,4);
  (**(code **)(*(int *)*unaff_ESI + 0x20))(in_EAX + 0x50,4);
  uVar1 = 0;
  do {
    (**(code **)(*(int *)*unaff_ESI + 0x20))(uVar1 + in_EAX,1);
    uVar1 = uVar1 + 1;
  } while (uVar1 < 0x40);
  iVar3 = in_EAX + 0x40;
  iVar2 = 3;
  do {
    (**(code **)(*(int *)*unaff_ESI + 0x20))(iVar3,4);
    iVar3 = iVar3 + 4;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}

