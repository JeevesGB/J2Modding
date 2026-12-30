// FUN_005c0f40 at 005c0f40

void FUN_005c0f40(void)

{
  undefined4 *in_EAX;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_4;
  
  FUN_005b6030(6,0);
  *in_EAX = jet::public_interface::ISplineBase::vftable;
  *(undefined ***)(*(int *)(in_EAX[1] + 4) + 4 + (int)in_EAX) =
       jet::public_interface::ISplineBase::vftable;
  *(int *)(*(int *)(in_EAX[1] + 4) + (int)in_EAX) = *(int *)(in_EAX[1] + 4) + -0x130;
  in_EAX[0x4a] = 0;
  in_EAX[0x4b] = 0;
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  local_4 = 0;
  FUN_005cc8b0((int)(in_EAX + 0x33),&local_14);
  return;
}

