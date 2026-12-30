// FUN_004c7a1a at 004c7a1a

void __fastcall FUN_004c7a1a(undefined4 *param_1)

{
  undefined4 *puVar1;
  int extraout_ECX;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *extraout_EDX;
  
  FUN_004010a1();
  puVar3 = (undefined4 *)0x0;
  for (iVar2 = DAT_007a92f8; iVar2 != DAT_007a92fc; iVar2 = iVar2 + 0xb8) {
    if (*(undefined4 **)(iVar2 + 0xac) != puVar3) {
      puVar1 = (undefined4 *)FUN_004c4138();
      iVar2 = extraout_ECX;
      puVar3 = extraout_EDX;
      if (puVar1 != extraout_EDX) {
        puVar1[0xab] = 1;
        puVar1[0xac] = extraout_EDX;
      }
    }
  }
  if (param_1 != puVar3) {
    LeaveCriticalSection((LPCRITICAL_SECTION)*param_1);
  }
  return;
}

