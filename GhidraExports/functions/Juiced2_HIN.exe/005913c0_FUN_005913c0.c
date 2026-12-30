// FUN_005913c0 at 005913c0

undefined4 __fastcall FUN_005913c0(int param_1)

{
  undefined4 uVar1;
  undefined4 local_4;
  
  local_4 = 0;
  if (*(int *)(param_1 + 8) != 0) {
    Ordinal_5304(param_1 + 0x28,&local_4,0,0);
    return local_4;
  }
  uVar1 = 0;
  if (*(int *)(param_1 + 0x10) != 0) {
    Ordinal_5307(param_1 + 0x28,&local_4,0,0);
    uVar1 = local_4;
  }
  return uVar1;
}

