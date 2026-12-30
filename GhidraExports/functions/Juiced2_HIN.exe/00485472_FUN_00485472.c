// FUN_00485472 at 00485472

void FUN_00485472(void)

{
  undefined4 *in_EAX;
  
  in_EAX[1] = 0x4001;
  *in_EAX = CAiDriverDNA::vftable;
  in_EAX[2] = 0x3f000000;
  in_EAX[3] = 0x3f000000;
  in_EAX[4] = 0x3f000000;
  in_EAX[5] = 0x3f000000;
  in_EAX[6] = 0x3f000000;
  in_EAX[7] = 0x3f000000;
  in_EAX[8] = 0;
  in_EAX[9] = 0;
  in_EAX[10] = 0;
  in_EAX[0xb] = 0x3f800000;
  in_EAX[0xc] = 0;
  return;
}

