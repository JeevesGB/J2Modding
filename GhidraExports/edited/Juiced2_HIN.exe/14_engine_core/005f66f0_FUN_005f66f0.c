// FUN_005f66f0 at 005f66f0

void FUN_005f66f0(void)

{
  int iVar1;
  int unaff_ESI;
  tagMSG local_1c;
  
  iVar1 = PeekMessageA(&local_1c,*(HWND *)(unaff_ESI + 0x1cc),0,0,1);
  while ((iVar1 != 0 && ((*(byte *)(unaff_ESI + 0x18) & 1) != 0))) {
    iVar1 = Ordinal_5030(&local_1c);
    if (iVar1 == 0) {
      if (((local_1c.message == 0x12) || (local_1c.message == 0x10)) || (DAT_007a0bec != 0)) {
        *(uint *)(unaff_ESI + 0x18) = *(uint *)(unaff_ESI + 0x18) & 0xfffffffe;
      }
      TranslateMessage(&local_1c);
      DispatchMessageA(&local_1c);
    }
    iVar1 = PeekMessageA(&local_1c,*(HWND *)(unaff_ESI + 0x1cc),0,0,1);
  }
  return;
}

