// FUN_006ae2ec at 006ae2ec

undefined4 __fastcall FUN_006ae2ec(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x10);
  if ((((iVar1 != 2) && (iVar1 != 0x13)) && (iVar1 != 0x14)) && (iVar1 != 0x15)) {
    return 0;
  }
  return 1;
}

