// FUN_005933c0 at 005933c0

void FUN_005933c0(void)

{
  DWORD DVar1;
  undefined4 *unaff_ESI;
  
  *unaff_ESI = 0;
  unaff_ESI[5] = jet::Network::User::vftable;
  if (unaff_ESI + 6 != (undefined4 *)0x0) {
    unaff_ESI[6] = 0;
    unaff_ESI[7] = 0;
  }
  unaff_ESI[0x16] = 0xffffffff;
  *(undefined2 *)((int)unaff_ESI + 0x62) = 0;
  *(undefined2 *)(unaff_ESI + 0x19) = 0;
  *(undefined2 *)((int)unaff_ESI + 0x66) = 0xffff;
  *(undefined2 *)(unaff_ESI + 0x1a) = 0xffff;
  *(undefined2 *)(unaff_ESI + 0x1b) = 0;
  *(undefined2 *)(unaff_ESI + 0x17) = 0x56;
  unaff_ESI[0x4a] = 1;
  unaff_ESI[0x4b] = 0;
  DVar1 = GetTickCount();
  unaff_ESI[0x4c] = DVar1;
  unaff_ESI[0x4d] = 0;
  unaff_ESI[0x4e] = 0x3a83126f;
  return;
}

