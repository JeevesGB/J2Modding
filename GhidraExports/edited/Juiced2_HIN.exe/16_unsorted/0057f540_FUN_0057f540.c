// FUN_0057f540 at 0057f540

undefined4 FUN_0057f540(void)

{
  DWORD DVar1;
  int unaff_ESI;
  
  DVar1 = GetTickCount();
  if ((float)CONCAT44(-(uint)(DVar1 < *(uint *)(unaff_ESI + 0x10)) - *(int *)(unaff_ESI + 0x14),
                      DVar1 - *(uint *)(unaff_ESI + 0x10)) * *(float *)(unaff_ESI + 0x18) < 6.0) {
    return 0;
  }
  return 1;
}

