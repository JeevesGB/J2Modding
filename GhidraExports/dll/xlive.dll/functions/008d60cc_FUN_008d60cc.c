// FUN_008d60cc at 008d60cc

undefined4 __fastcall FUN_008d60cc(uint *param_1)

{
  if (((*param_1 & 6) == 0) && (param_1[0x205] == 0)) {
    *param_1 = *param_1 & 0xfffffff7;
    memset(param_1 + 0x9c,0,0x5a0);
    memset(param_1 + 0x11,0,0x1a0);
    return 0;
  }
  return 1;
}

