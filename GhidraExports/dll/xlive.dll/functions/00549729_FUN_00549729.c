// FUN_00549729 at 00549729

int FUN_00549729(int param_1,int param_2)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int local_8;
  
  local_8 = 1;
  uVar4 = 0;
  do {
    if (0x5f < uVar4) {
      return local_8;
    }
    if (*(int *)((int)&DAT_004056bc + uVar4) != 0) {
      if (param_1 != 0) {
        FUN_00549690(*(undefined4 *)((int)&PTR_s_xlivebase_xex_004056b8 + uVar4),
                     *(undefined4 *)((int)&PTR_FUN_004056c0 + uVar4));
      }
      uVar1 = FUN_00547326(*(undefined4 *)((int)&DAT_004056bc + uVar4));
      uVar2 = *(uint *)((int)&DAT_004056c4 + uVar4) & 1;
      if (((param_2 == 0) || (uVar2 == 0)) && ((param_1 == 0 || (uVar2 != 0)))) {
        local_8 = -0x7fffbffb;
      }
      else {
        iVar3 = FUN_00548fdf(0,0,0,0,0);
        if (iVar3 != 0) {
          local_8 = 0;
        }
      }
      FUN_00547326(uVar1);
    }
    uVar4 = uVar4 + 0x10;
  } while (-1 < local_8);
  return local_8;
}

