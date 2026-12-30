// FUN_006103a0 at 006103a0

void FUN_006103a0(undefined4 param_1)

{
  undefined4 *in_EAX;
  
  FUN_005b6030(2,0);
  *in_EAX = IJETLight::vftable;
  *(undefined ***)(*(int *)(in_EAX[1] + 4) + 4 + (int)in_EAX) = IJETLight::vftable;
  *(int *)(*(int *)(in_EAX[1] + 4) + (int)in_EAX) = *(int *)(in_EAX[1] + 4) + -0x13c;
  in_EAX[0x4a] = param_1;
  return;
}

