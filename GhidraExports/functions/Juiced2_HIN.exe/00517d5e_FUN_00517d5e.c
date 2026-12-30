// FUN_00517d5e at 00517d5e

void FUN_00517d5e(void)

{
  int in_EAX;
  int iVar1;
  undefined4 *unaff_ESI;
  undefined1 auStack_4 [4];
  
  iVar1 = 3;
  do {
    (**(code **)(*(int *)*unaff_ESI + 0x14))(in_EAX,4);
    in_EAX = in_EAX + 0x10;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  iVar1 = (**(code **)(*(int *)*unaff_ESI + 0x40))();
  if (iVar1 == 0) {
    (**(code **)(*(int *)*unaff_ESI + 0x14))(auStack_4,4);
  }
  return;
}

