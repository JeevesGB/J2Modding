// FUN_005d8370 at 005d8370

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005d8370(void *param_1)

{
  uint in_EAX;
  int unaff_EDI;
  uint local_8;
  
  if (in_EAX < 4) {
    _memset(&DAT_007af3c0 + in_EAX * 0x70,0,(4 - in_EAX) * 0x70);
  }
  local_8 = (uint)(longlong)ROUND(_DAT_007af3b0);
  if (local_8 <= in_EAX) {
    local_8 = in_EAX;
  }
  _DAT_007af3b0 = (float)(int)in_EAX;
  if ((int)in_EAX < 0) {
    _DAT_007af3b0 = _DAT_007af3b0 + 4.2949673e+09;
  }
  _DAT_007af3bc = 0x3f800000;
  _DAT_007af3b4 = _DAT_007af3b0;
  _DAT_007af3b8 = _DAT_007af3b0;
  _memcpy(&DAT_007af3c0,param_1,local_8 * 0x70);
  if (0x2f < *(uint *)(unaff_EDI + 0x68)) {
    *(undefined4 *)(unaff_EDI + 0x68) = 0x2f;
  }
  if (*(uint *)(unaff_EDI + 0x6c) < 0x30) {
    *(undefined4 *)(unaff_EDI + 0x6c) = 0x30;
  }
  if (*(int *)(DAT_007d4710 + 0xf8) != 0) {
    FUN_005dd9c0(*(int *)(DAT_007d4710 + 0xf8),&DAT_007af3b0);
  }
  return;
}

