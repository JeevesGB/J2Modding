// FUN_00584188 at 00584188

uint FUN_00584188(undefined1 param_1,undefined1 param_2)

{
  int iVar1;
  undefined1 local_10 [2];
  undefined1 local_e;
  undefined1 local_8;
  byte local_6;
  
  _memset(local_10,0,0xc);
  local_e = param_1;
  local_8 = param_2;
  local_10[0] = 1;
  iVar1 = FUN_0058402c(local_10);
  if (iVar1 == 1) {
    return (uint)local_6;
  }
  return 0xffffffff;
}

