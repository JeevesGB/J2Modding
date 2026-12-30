// FUN_008b1195 at 008b1195

void __thiscall FUN_008b1195(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int local_8;
  
  local_8 = FUN_008c398c(*(undefined4 *)(param_1 + 4));
  if (param_2 != 0) {
    iVar1 = FUN_0093e68b(local_8);
    while (iVar2 = FUN_0094552b(L"CPrepaidCode"), iVar1 == iVar2) {
      local_8 = FUN_008c398c(local_8);
      iVar1 = FUN_0093e68b(local_8);
    }
  }
  if (local_8 == 0) {
    FUN_009c9fb2(0);
    iVar1 = *(int *)(param_1 + 0x10);
    *(undefined4 *)(iVar1 + 0x5c) = 0;
    *(undefined4 *)(iVar1 + 0x60) = 0;
  }
  else {
    FUN_0093c616(*(undefined4 *)(param_1 + 4),local_8,0xfd);
  }
  return;
}

