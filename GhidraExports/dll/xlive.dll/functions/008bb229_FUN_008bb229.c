// FUN_008bb229 at 008bb229

void __fastcall FUN_008bb229(int param_1)

{
  int iVar1;
  undefined4 local_c;
  int local_8;
  
  local_c = 0;
  local_8 = 0;
  if ((*(int *)(param_1 + 0x268) != 0) && (*(int *)(param_1 + 0x26c) != 0)) {
    iVar1 = FUN_009caeb7(&local_c,&local_8);
    if ((-1 < iVar1) && (local_8 != 0)) {
      FUN_008ab1e3(local_c,local_8);
    }
  }
  FUN_005431b5(local_c);
  return;
}

