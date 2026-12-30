// FUN_0090d02b at 0090d02b

int __fastcall FUN_0090d02b(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int local_8;
  
  local_8 = 0;
  iVar1 = FUN_00938ce7(*(undefined4 *)(param_1 + 4),&local_8);
  if (-1 < iVar1) {
    do {
      if (local_8 == 0) break;
      uVar2 = FUN_0094552b(L"GamerCardScene");
      iVar1 = FUN_0093eb31(local_8,uVar2);
      if (iVar1 != 0) {
        iVar1 = FUN_0093e5b3(iVar1,param_1 + 8);
        break;
      }
      iVar1 = FUN_00938ce7(local_8,&local_8);
    } while (-1 < iVar1);
    if ((-1 < iVar1) && (*(int *)(param_1 + 8) == 0)) {
      iVar1 = -0x7fff0001;
    }
  }
  return iVar1;
}

