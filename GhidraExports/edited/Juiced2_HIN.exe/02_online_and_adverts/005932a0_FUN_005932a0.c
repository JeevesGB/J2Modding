// FUN_005932a0 at 005932a0

void FUN_005932a0(void)

{
  int in_EAX;
  int iVar1;
  
  iVar1 = in_EAX - DAT_007adbd8;
  DAT_007adbe4 = DAT_007adbe4 - 1;
  *(short *)(DAT_007adbe0 + (uint)DAT_007adbe4 * 2) =
       ((short)(iVar1 / 0x30) + (short)(iVar1 >> 0x1f)) -
       (short)((longlong)iVar1 * 0x2aaaaaab >> 0x3f);
  return;
}

