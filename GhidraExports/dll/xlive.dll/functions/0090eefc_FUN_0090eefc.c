// FUN_0090eefc at 0090eefc

void __thiscall FUN_0090eefc(int param_1,undefined4 param_2)

{
  uint uVar1;
  wchar_t *pwVar2;
  int iVar3;
  
  *(undefined4 *)(param_1 + 0x2c) = param_2;
  uVar1 = FUN_0090b9ab(0);
  pwVar2 = L"Online";
  if ((uVar1 >> 2 & 1) == 0) {
    pwVar2 = L"Offline";
  }
  param_2 = 0xffffffff;
  iVar3 = FUN_00939b63(*(undefined4 *)(param_1 + 4),pwVar2,&param_2);
  if (-1 < iVar3) {
    FUN_00939b2b(*(undefined4 *)(param_1 + 4),param_2,param_2,0xffffffff,1,0);
  }
  FUN_0090eaea();
  FUN_0090ec6e();
  FUN_0090eb64();
  FUN_0090ee12(7,0);
  FUN_0090ee12(0xe,0);
  FUN_0090ee12(0xf,0);
  FUN_0090ee12(0x10,0);
  FUN_0090ee12(0x11,0);
  FUN_0094a43a(*(undefined4 *)(param_1 + 4),0,60000);
  return;
}

