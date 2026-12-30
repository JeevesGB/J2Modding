// FUN_00921a91 at 00921a91

int FUN_00921a91(wint_t *param_1)

{
  wint_t wVar1;
  int iVar2;
  
  iVar2 = 0;
  for (; *param_1 != 0; param_1 = param_1 + 1) {
    wVar1 = towlower(*param_1);
    iVar2 = iVar2 * 0x21 + (uint)wVar1;
  }
  return iVar2;
}

