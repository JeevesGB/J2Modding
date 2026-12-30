// FUN_0046da01 at 0046da01

void FUN_0046da01(int param_1)

{
  int iVar1;
  undefined4 *in_EAX;
  int iVar2;
  
  iVar1 = param_1;
  FUN_00409e7a();
  (**(code **)(*(int *)*in_EAX + 0x14))(param_1 + 4,2);
  (**(code **)(*(int *)*in_EAX + 0x14))(param_1 + 6,2);
  (**(code **)(*(int *)*in_EAX + 0x14))(param_1 + 8,2);
  (**(code **)(*(int *)*in_EAX + 0x14))(param_1 + 0xc,4);
  (**(code **)(*(int *)*in_EAX + 0x14))(param_1 + 0x10,4);
  param_1 = 0x32;
  do {
    FUN_004580b7();
    param_1 = param_1 + -1;
  } while (param_1 != 0);
  iVar2 = 0;
  do {
    (**(code **)(*(int *)*in_EAX + 0x14))(iVar1 + 0x38 + iVar2,1);
    iVar2 = iVar2 + 1;
  } while (iVar2 < 10);
  iVar2 = 0;
  do {
    (**(code **)(*(int *)*in_EAX + 0x14))(iVar1 + 0x24 + iVar2,1);
    iVar2 = iVar2 + 1;
  } while (iVar2 < 10);
  iVar2 = 0;
  do {
    (**(code **)(*(int *)*in_EAX + 0x14))(iVar1 + 0x2e + iVar2,1);
    iVar2 = iVar2 + 1;
  } while (iVar2 < 10);
  (**(code **)(*(int *)*in_EAX + 0x14))(iVar1 + 0x42,2);
  return;
}

