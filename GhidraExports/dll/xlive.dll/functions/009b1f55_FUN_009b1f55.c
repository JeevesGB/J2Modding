// FUN_009b1f55 at 009b1f55

void __fastcall FUN_009b1f55(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  DWORD DVar3;
  int local_c;
  int local_8;
  
  local_c = param_1;
  local_8 = param_1;
  if (*(int *)(param_1 + 0x80) == -1) {
    uVar1 = 0x807a1003;
  }
  else {
    iVar2 = FUN_004d4c9f(*(int *)(param_1 + 0x80),param_1 + 0xfc,&local_c,0,&local_8);
    if (iVar2 == 0) {
      DVar3 = GetLastError();
      uVar1 = FUN_009b114c(DVar3);
    }
    else {
      uVar1 = 0;
    }
  }
  FUN_009b1868(uVar1);
  if ((*(byte *)(param_1 + 0x150) & 4) == 0) {
    FUN_009b1edb();
  }
  return;
}

