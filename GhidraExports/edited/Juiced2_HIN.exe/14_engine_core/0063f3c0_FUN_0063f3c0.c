// FUN_0063f3c0 at 0063f3c0

void __fastcall FUN_0063f3c0(undefined4 param_1,int param_2)

{
  int in_EAX;
  undefined4 *unaff_ESI;
  
  unaff_ESI[1] = 0x4001;
  *unaff_ESI = jet::public_interface::IMemoryBuffer::vftable;
  unaff_ESI[3] = param_2;
  unaff_ESI[4] = in_EAX;
  unaff_ESI[5] = in_EAX;
  unaff_ESI[6] = 0;
  unaff_ESI[7] = 0;
  unaff_ESI[8] = 0;
  if ((param_2 == 0) || (in_EAX == 0)) {
    InterlockedExchangeAdd(unaff_ESI + 1,0x40000000);
  }
  return;
}

