// FUN_0049beae at 0049beae

void __thiscall FUN_0049beae(void *this,float param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *in_EAX;
  
  in_EAX[2] = 0x3e19999a;
  in_EAX[3] = 0;
  in_EAX[4] = 0;
  in_EAX[5] = 0;
  in_EAX[6] = 0;
  in_EAX[7] = 0;
  in_EAX[9] = param_2;
  in_EAX[10] = param_3;
  *(undefined1 *)(in_EAX + 1) = 1;
  in_EAX[8] = this;
  *in_EAX = CAiESpeedRestriction::vftable;
  in_EAX[0xb] = param_1 * 0.447;
  return;
}

