// FUN_008f1cb3 at 008f1cb3

bool __thiscall FUN_008f1cb3(int param_1,uint param_2)

{
  bool bVar1;
  
  bVar1 = (*(uint *)(param_1 + 0xc) & param_2) != 0;
  if (bVar1) {
    SetEvent(*(HANDLE *)(param_1 + 8));
  }
  return bVar1;
}

