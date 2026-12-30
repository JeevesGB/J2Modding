// FUN_00546ab8 at 00546ab8

undefined4 FUN_00546ab8(int param_1)

{
  uint uVar1;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  local_14 = 0;
  local_10 = 0;
  uStack_c = 0;
  uStack_8 = 0;
  FUN_005452b0(&local_14);
  FUN_005451d8(0,param_1);
  FUN_005451d8(2,1);
  uVar1 = *(uint *)(param_1 + 8) & 0xf1000000;
  if ((uVar1 == 0x1000000) || (uVar1 == 0x10000000)) {
    FUN_005458ac(*(undefined4 *)(param_1 + 0xc));
  }
  else if (uVar1 == 0x20000000) {
    FUN_00545cab(param_1);
  }
  else if (uVar1 == 0x40000000) {
    FUN_00546944(param_1);
  }
  else if (uVar1 == 0x80000000) {
    FUN_005469a5(param_1);
  }
  TlsSetValue(DAT_00a62a84,(LPVOID)0x0);
  FUN_00544262();
  return 1;
}

