// FUN_0099937f at 0099937f

void FUN_0099937f(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 uint param_5)

{
  int iVar1;
  undefined2 local_c4;
  undefined4 local_c2;
  undefined4 local_be;
  undefined1 local_b8 [168];
  undefined4 local_10;
  char local_c;
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_be = 0;
  local_c4 = 4;
  local_c2 = param_2;
  local_c = '\0';
  local_10 = 0xa8;
  iVar1 = FUN_0099dede(&local_c4,local_b8,&local_10);
  if (-1 < iVar1) {
    FUN_0099903f(param_3,param_4);
    if ((param_5 & 0xffff0000) == 0) {
      FUN_00999006(param_5);
    }
    if (local_c != '\0') {
      FUN_0099e285(&local_c4,local_b8,local_10);
    }
  }
  FUN_0045228a();
  return;
}

