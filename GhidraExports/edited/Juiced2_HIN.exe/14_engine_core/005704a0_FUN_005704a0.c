// FUN_005704a0 at 005704a0

void FUN_005704a0(void)

{
  undefined4 *unaff_ESI;
  LARGE_INTEGER local_14;
  LARGE_INTEGER local_c;
  
  unaff_ESI[1] = 0x4001;
  *unaff_ESI = jet::internal::CTimer_OS::vftable;
  QueryPerformanceFrequency(&local_c);
  unaff_ESI[3] = (float)(longlong)local_c;
  QueryPerformanceCounter(&local_14);
  unaff_ESI[5] = local_14.s.HighPart;
  unaff_ESI[4] = local_14.s.LowPart;
  unaff_ESI[2] = 0x3f800000;
  return;
}

