// FUN_0041bb70 at 0041bb70

undefined4 FUN_0041bb70(void)

{
  int in_EAX;
  int iVar1;
  undefined4 *unaff_ESI;
  int iVar2;
  undefined4 local_8;
  
  (**(code **)(*(int *)*unaff_ESI + 0x20))();
  (**(code **)(*(int *)*unaff_ESI + 0x20))(in_EAX + 4,4);
  (**(code **)(*(int *)*unaff_ESI + 0x20))(in_EAX + 8,4);
  iVar2 = in_EAX + 0xc;
  local_8 = 0xf0;
  do {
    iVar1 = 0;
    do {
      (**(code **)(*(int *)*unaff_ESI + 0x20))(iVar2 + iVar1,1);
      iVar1 = iVar1 + 1;
    } while (iVar1 < 4);
    iVar1 = 0;
    do {
      (**(code **)(*(int *)*unaff_ESI + 0x20))(iVar2 + 4 + iVar1,1);
      iVar1 = iVar1 + 1;
    } while (iVar1 < 0x2d);
    iVar2 = iVar2 + 0x31;
    local_8 = local_8 + -1;
  } while (local_8 != 0);
  return 1;
}

