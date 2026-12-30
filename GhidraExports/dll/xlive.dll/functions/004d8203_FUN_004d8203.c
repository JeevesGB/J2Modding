// FUN_004d8203 at 004d8203

DWORD __thiscall FUN_004d8203(int param_1,int param_2)

{
  int iVar1;
  DWORD DVar2;
  bool bVar3;
  undefined4 uVar4;
  
  DVar2 = 0;
  bVar3 = param_2 == 0;
  param_2 = 2;
  if (bVar3) {
    uVar4 = 0x3f;
  }
  else {
    uVar4 = 0x58;
  }
  iVar1 = WinHttpSetOption(*(undefined4 *)(param_1 + 8),uVar4,&param_2,4);
  if ((iVar1 == 0) && (DVar2 = GetLastError(), 0 < (int)DVar2)) {
    DVar2 = DVar2 & 0xffff | 0x80070000;
  }
  return DVar2;
}

