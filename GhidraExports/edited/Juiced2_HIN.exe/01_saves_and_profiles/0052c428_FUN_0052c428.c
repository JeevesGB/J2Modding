// FUN_0052c428 at 0052c428

void FUN_0052c428(void)

{
  int iVar1;
  undefined4 *in_EAX;
  int iVar2;
  
  iVar1 = *(int *)*in_EAX;
  iVar2 = FUN_00570020("Version 68");
  (**(code **)(iVar1 + 0x20))("Version 68",iVar2 + 1);
  return;
}

