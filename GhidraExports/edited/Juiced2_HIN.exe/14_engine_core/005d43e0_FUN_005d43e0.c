// FUN_005d43e0 at 005d43e0

void FUN_005d43e0(undefined4 param_1)

{
  int *in_EAX;
  undefined4 uVar1;
  int *unaff_ESI;
  
  FUN_0047ef89();
  uVar1 = (**(code **)(*unaff_ESI + 0x10))(param_1);
  *(undefined4 *)(*in_EAX + 8) = uVar1;
  *(undefined4 *)(*in_EAX + 0xc) = 1;
  return;
}

