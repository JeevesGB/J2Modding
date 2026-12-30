// FUN_00999455 at 00999455

void FUN_00999455(int param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  int iVar2;
  undefined4 extraout_ECX;
  undefined2 local_c4;
  undefined4 local_c2;
  undefined4 local_be;
  undefined1 local_b8 [8];
  int local_b0;
  int local_a8;
  undefined4 local_10;
  undefined1 local_c;
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_c = 0;
  if (param_1 != 0) {
    cVar1 = FUN_00999431(param_1);
    if (cVar1 != '\0') {
      local_be = 0;
      local_c4 = 4;
      local_c2 = *(undefined4 *)(param_1 + 0x184);
      local_10 = 0xa8;
      iVar2 = FUN_0099dede(&local_c4,local_b8,&local_10);
      if (-1 < iVar2) {
        local_b0 = local_b0 + 1;
        local_a8 = local_a8 + param_3;
        FUN_0099903f(1,0);
        FUN_0099e285(&local_c4,extraout_ECX,local_10);
      }
    }
  }
  FUN_0045228a();
  return;
}

