// FUN_008c7f59 at 008c7f59

int __fastcall FUN_008c7f59(int param_1)

{
  int iVar1;
  int iVar2;
  int local_8;
  
  iVar2 = *(int *)(param_1 + 0x18);
  iVar1 = 0;
  local_8 = param_1;
  if (iVar2 != 0) {
    while ((iVar1 = FUN_009aecf4(iVar2,0,&local_8), -1 < iVar1 && (local_8 != 0))) {
      FUN_008c7e86(local_8);
      FUN_008c7efb();
      iVar2 = *(int *)(param_1 + 0x18);
    }
  }
  FUN_008c7efb();
  return iVar1;
}

