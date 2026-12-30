// FUN_00540aef at 00540aef

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_00540aef(int param_1,undefined4 *param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 local_10;
  undefined4 uStack_c;
  uint local_8;
  
  if (param_2 == (undefined4 *)0x0) {
    local_8 = 0;
    uVar1 = FUN_00549cf2(&local_8);
    if (-1 < (int)uVar1) {
      if (local_8 == 0) {
        return uVar1;
      }
      if (local_8 >> 0x1c == 1) {
        return uVar1;
      }
      if (local_8 >> 0x1c == 2) {
        return uVar1;
      }
    }
  }
  uStack_c = 0;
  param_2 = (undefined4 *)0x0;
  local_10 = 0x1000000;
  if (DAT_00a6f048 == 0x3e5) {
    FUN_005383e9(&DAT_00a6f048,1);
  }
  puVar3 = &DAT_00a6f048;
  for (iVar2 = 7; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  DAT_00a6f048 = 0x3e5;
  uVar1 = FUN_0053826d(0,0,&param_2);
  if (-1 < (int)uVar1) {
    *param_2 = 0xfe;
    param_2[2] = &DAT_00a6f048;
    _DAT_00a6f050 = param_2;
    uVar1 = FUN_0054752a(FUN_005409d0,&DAT_00a6f048,&local_10,param_2 + 6);
    if (((-1 < (int)uVar1) && (param_1 != 0)) &&
       (uVar1 = FUN_005384ef(&DAT_00a6f048,0,1), 0 < (int)uVar1)) {
      uVar1 = uVar1 & 0xffff | 0x80070000;
    }
  }
  return uVar1;
}

