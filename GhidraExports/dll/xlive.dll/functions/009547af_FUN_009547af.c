// FUN_009547af at 009547af

void __fastcall FUN_009547af(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *local_c;
  undefined4 *local_8;
  
  local_c = param_1;
  local_8 = param_1;
  uVar1 = FUN_0093eb98(*param_1);
  iVar2 = FUN_0088a81b(uVar1);
  if (iVar2 != 0) {
    FUN_00953275(uVar1,0);
    FUN_00938494(uVar1,0,*(undefined1 *)(param_1 + 0xe));
    iVar2 = FUN_0095324e(uVar1);
    if (iVar2 != 0) {
      FUN_00954624(uVar1,*(undefined1 *)(param_1 + 0xe));
    }
    FUN_00948d78();
    FUN_0095329d(uVar1);
    local_8 = (undefined4 *)0x0;
    FUN_0093aea2(uVar1,&local_8);
    if (local_8 != (undefined4 *)0x0) {
      local_c = (undefined4 *)0x0;
      FUN_009392b0(local_8,&local_c);
      if (local_c != (undefined4 *)0x0) {
        FUN_0089c965(local_c[2],local_c[3],local_c[3],local_c[4],local_c[6] != -1);
      }
    }
  }
  return;
}

