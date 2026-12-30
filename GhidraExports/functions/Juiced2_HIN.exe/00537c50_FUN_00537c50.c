// FUN_00537c50 at 00537c50

void FUN_00537c50(void)

{
  undefined4 *in_EAX;
  undefined4 *puVar1;
  
  puVar1 = in_EAX + 0x4b;
  *in_EAX = IJETSndEmitter::vftable;
  *(undefined ***)(*(int *)(in_EAX[1] + 4) + -0x128 + (int)puVar1) = IJETSndEmitter::vftable;
  *(int *)(*(int *)(in_EAX[1] + 4) + -300 + (int)puVar1) = *(int *)(in_EAX[1] + 4) + -0x128;
  FUN_005b62c0((int)puVar1);
  *puVar1 = jet::public_interface::IInterface::vftable;
  return;
}

