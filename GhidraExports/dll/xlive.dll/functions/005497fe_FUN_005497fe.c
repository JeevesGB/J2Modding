// FUN_005497fe at 005497fe

undefined4 FUN_005497fe(LPCWSTR param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = SHCreateDirectory((HWND)0x0,param_1);
  if (((iVar1 == 0x50) || (iVar1 == 0xb7)) || (iVar1 == 0)) {
    uVar2 = 0;
  }
  else {
    uVar2 = 0x80004005;
  }
  return uVar2;
}

