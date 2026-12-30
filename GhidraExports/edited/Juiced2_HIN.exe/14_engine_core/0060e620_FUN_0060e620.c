// FUN_0060e620 at 0060e620

void FUN_0060e620(undefined4 param_1,undefined4 param_2)

{
  undefined4 *in_EAX;
  int local_14 [5];
  
  in_EAX[1] = &DAT_00732fec;
  in_EAX[0x1a] = jet::public_interface::IInterface::vftable;
  in_EAX[0x1b] = 0x4001;
  FUN_0060d4e0();
  *in_EAX = jet::internal::CDynamicVertexBuffer::vftable;
  *(undefined ***)(*(int *)(in_EAX[1] + 4) + 4 + (int)in_EAX) =
       jet::internal::CDynamicVertexBuffer::vftable;
  *(int *)(*(int *)(in_EAX[1] + 4) + (int)in_EAX) = *(int *)(in_EAX[1] + 4) + -100;
  in_EAX[0x18] = 0;
  in_EAX[0x17] = 1;
  in_EAX[0x13] = param_2;
  in_EAX[0x16] = param_1;
  FUN_0060e6c0((int)in_EAX,1);
  local_14[1] = 0;
  local_14[0] = 0;
  local_14[2] = 0;
  FUN_005f7c70();
  FUN_005f7d20(local_14);
  return;
}

