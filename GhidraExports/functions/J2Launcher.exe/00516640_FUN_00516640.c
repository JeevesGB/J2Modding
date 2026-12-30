// FUN_00516640 at 00516640

undefined4 FUN_00516640(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 in_EAX;
  
  uVar1 = InterruptDescriptorTableRegister();
  *param_1 = uVar1;
  return in_EAX;
}

