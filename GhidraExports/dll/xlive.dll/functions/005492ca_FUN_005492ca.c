// FUN_005492ca at 005492ca

int __thiscall FUN_005492ca(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = FUN_00547326(0xff);
  DAT_00a6f998 = param_1;
  FUN_004fe988();
  iVar2 = FUN_00548fdf(param_2,0,0,0,0);
  iVar2 = (-(uint)(iVar2 != 0) & 0x7fffbffb) + 0x80004005;
  FUN_004fe9a0();
  if (iVar2 < 0) {
    DAT_00a6f998 = 0;
  }
  FUN_00547326(uVar1);
  return iVar2;
}

