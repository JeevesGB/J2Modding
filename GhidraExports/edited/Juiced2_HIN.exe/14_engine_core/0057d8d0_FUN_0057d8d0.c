// FUN_0057d8d0 at 0057d8d0

void FUN_0057d8d0(void)

{
  undefined4 *unaff_ESI;
  
  if (unaff_ESI != (undefined4 *)0x0) {
    SetEvent((HANDLE)unaff_ESI[2]);
    WaitForSingleObject((HANDLE)unaff_ESI[1],1000);
    CloseHandle((HANDLE)unaff_ESI[1]);
    unaff_ESI[1] = 0;
    FUN_006d0426((int *)*unaff_ESI);
    *unaff_ESI = 0;
    CloseHandle((HANDLE)unaff_ESI[2]);
    unaff_ESI[2] = 0;
    FUN_0056e3b0(unaff_ESI[3]);
    unaff_ESI[3] = 0;
    FUN_0056e3b0(unaff_ESI[6]);
    unaff_ESI[6] = 0;
    FUN_0056e3b0((int)unaff_ESI);
  }
  return;
}

