// FUN_00971b0a at 00971b0a

void __fastcall FUN_00971b0a(int param_1)

{
  char *pcVar1;
  undefined **ppuVar2;
  uint local_10;
  undefined1 local_c;
  undefined1 local_b;
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  if (*(uint *)(param_1 + 0x62c) == 0x444f5250) {
    local_10 = local_10 & 0xffffff00;
  }
  else {
    local_c = 0x2e;
    local_b = 0;
    local_10 = *(uint *)(param_1 + 0x62c);
  }
  ppuVar2 = &PTR_s_XEMACS__sXBOXLIVE_COM_0045f8a8;
  pcVar1 = (char *)(param_1 + 0xb9c);
  do {
    pcVar1[0x50] = '\x01';
    pcVar1[0x51] = '\0';
    pcVar1[0x52] = '\0';
    pcVar1[0x53] = '\0';
    StringCbPrintfA(pcVar1,0x50,*ppuVar2,&local_10);
    ppuVar2 = ppuVar2 + 1;
    pcVar1 = pcVar1 + 0x7c;
  } while ((int)ppuVar2 < 0x45f8bc);
  FUN_0045228a();
  return;
}

