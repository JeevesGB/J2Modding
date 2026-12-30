// FUN_008c7184 at 008c7184

undefined4 __fastcall FUN_008c7184(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(param_1 + 0x1c);
  uVar2 = 1;
  if (iVar1 != 0) {
    FUN_0094b454();
    uVar2 = FUN_008c70ae(iVar1);
  }
  return uVar2;
}

