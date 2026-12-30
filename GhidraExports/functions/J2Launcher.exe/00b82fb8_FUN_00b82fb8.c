// FUN_00b82fb8 at 00b82fb8

undefined4 __fastcall FUN_00b82fb8(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 local_8;
  
  local_8 = 0;
  while( true ) {
    iVar1 = FUN_00b872c8(param_1);
    if (iVar1 <= local_8) break;
    puVar2 = (undefined4 *)FUN_00b87448(local_8);
    _free((void *)*puVar2);
    puVar2 = (undefined4 *)FUN_00b87488(local_8);
    _free((void *)*puVar2);
    local_8 = local_8 + 1;
  }
  FUN_00b87388();
  return 0;
}

