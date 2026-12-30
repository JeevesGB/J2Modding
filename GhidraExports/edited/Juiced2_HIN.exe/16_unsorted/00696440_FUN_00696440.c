// FUN_00696440 at 00696440

undefined4 __fastcall FUN_00696440(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int unaff_ESI;
  undefined4 local_78;
  undefined4 local_74;
  
  FUN_0068b3a0(param_1,*(int *)(unaff_ESI + 0x1c));
  local_78 = 0;
  local_74 = 0;
  iVar3 = 0;
  do {
    if (local_74 == 0) {
      iVar1 = FUN_00694ff0(unaff_ESI);
      local_78 = FUN_00694ff0(unaff_ESI);
    }
    else {
      iVar1 = FUN_00694ff0(unaff_ESI);
      iVar2 = FUN_00694ff0(unaff_ESI);
      FUN_00694ef0(iVar1,iVar2);
      FUN_00694ef0(iVar3,iVar1);
      FUN_00694ef0(local_78,iVar2);
      local_78 = iVar2;
    }
    local_74 = local_74 + 1;
    iVar3 = iVar1;
  } while (local_74 < 6);
  return 0;
}

