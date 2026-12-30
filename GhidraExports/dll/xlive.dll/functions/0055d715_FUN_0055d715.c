// FUN_0055d715 at 0055d715

undefined4 FUN_0055d715(wchar_t param_1,uint *param_2)

{
  uint uVar1;
  bool bVar2;
  
  if ((ushort)(param_1 + L'ﾟ') < 0x1a) {
    param_1 = param_1 + L'￠';
  }
  uVar1 = 0;
  do {
    if (L"0123456789ABCDEFGHIJKLMNOPQRSTUV"[uVar1] == param_1) {
      *param_2 = uVar1;
      param_2[1] = 0;
      return 1;
    }
    bVar2 = uVar1 != 0xffffffff;
    uVar1 = uVar1 + 1;
  } while ((bVar2) && (uVar1 < 0x20));
  return 0;
}

