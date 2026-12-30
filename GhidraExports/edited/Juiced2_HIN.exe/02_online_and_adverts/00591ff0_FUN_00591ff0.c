// FUN_00591ff0 at 00591ff0

undefined4 __fastcall FUN_00591ff0(int param_1)

{
  int in_EAX;
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 4) == 0 && *(int *)(param_1 + 8) == 0) {
    return 0;
  }
  if (*(int *)(param_1 + 0x44) != -1) {
    uVar1 = FUN_005917b0(*(int *)(in_EAX + 0x14));
    return uVar1;
  }
  uVar1 = FUN_005919c0();
  return uVar1;
}

