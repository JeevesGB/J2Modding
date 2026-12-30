// FUN_0062abc0 at 0062abc0

void FUN_0062abc0(undefined4 param_1)

{
  undefined4 *in_EAX;
  
  FUN_005b6030(3,0);
  *in_EAX = IJETEffect::vftable;
  *(undefined ***)(*(int *)(in_EAX[1] + 4) + 4 + (int)in_EAX) = IJETEffect::vftable;
  *(int *)(*(int *)(in_EAX[1] + 4) + (int)in_EAX) = *(int *)(in_EAX[1] + 4) + -0x14c;
  in_EAX[0x4a] = 0;
  in_EAX[0x4b] = 0;
  in_EAX[0x4c] = 0;
  in_EAX[0x4e] = 0;
  in_EAX[0x4f] = 0;
  in_EAX[0x51] = 0;
  in_EAX[0x50] = 0;
  in_EAX[0x52] = param_1;
  return;
}

