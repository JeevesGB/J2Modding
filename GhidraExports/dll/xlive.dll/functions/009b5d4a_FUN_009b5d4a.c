// FUN_009b5d4a at 009b5d4a

void __fastcall FUN_009b5d4a(int param_1)

{
  uint *puVar1;
  undefined4 *puVar2;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x28));
  *(uint *)(param_1 + 0x364) = *(uint *)(param_1 + 0x364) & 0xfffffff3;
  puVar1 = (uint *)(param_1 + 0x32c);
  if (*puVar1 == 0x400) {
    if (*(int *)(param_1 + 0x358) != 0) {
      FUN_009b1596();
      *(int *)(param_1 + 0x358) = 0;
    }
  }
  else {
    puVar2 = (undefined4 *)(param_1 + 0x358);
    if ((*puVar1 & 0x200) == 0) {
      FUN_009b985c(puVar1,puVar2);
      if (*puVar1 == 0x102) {
        FUN_009b5483(*puVar2);
      }
    }
    else {
      FUN_009b816b(puVar1,puVar2);
      if (*puVar1 == 0x200) {
        FUN_009b3dfa(*puVar2);
      }
    }
    FUN_009b1596();
    *puVar2 = 0;
  }
  FUN_009b438b();
  FUN_009b1596();
  return;
}

