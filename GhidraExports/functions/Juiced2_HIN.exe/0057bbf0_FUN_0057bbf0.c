// FUN_0057bbf0 at 0057bbf0

float10 FUN_0057bbf0(void)

{
  DWORD DVar1;
  int unaff_ESI;
  
  DVar1 = GetTickCount();
  return (float10)CONCAT44(-(uint)(DVar1 < *(uint *)(unaff_ESI + 8)) - *(int *)(unaff_ESI + 0xc),
                           DVar1 - *(uint *)(unaff_ESI + 8)) * (float10)*(float *)(unaff_ESI + 0x10)
  ;
}

