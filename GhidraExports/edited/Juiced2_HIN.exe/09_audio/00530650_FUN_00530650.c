// FUN_00530650 at 00530650

void FUN_00530650(void)

{
  undefined4 *in_EAX;
  
  in_EAX[1] = 0x4001;
  *in_EAX = CJETSndEmitterMgr::vftable;
  in_EAX[0x73] = 0;
  in_EAX[0x72] = 0;
  in_EAX[0x74] = 0;
  in_EAX[0x76] = 0;
  in_EAX[0x78] = 0;
  in_EAX[0x6b] = 0x3f800000;
  in_EAX[0x66] = 0;
  in_EAX[100] = 0;
  in_EAX[0x6a] = 0;
  in_EAX[99] = 0;
  in_EAX[0x65] = 0;
  return;
}

