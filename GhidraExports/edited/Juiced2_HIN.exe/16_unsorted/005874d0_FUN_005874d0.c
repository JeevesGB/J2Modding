// FUN_005874d0 at 005874d0

void FUN_005874d0(void)

{
  undefined4 *in_EAX;
  int iVar1;
  
  (**(code **)*in_EAX)(0);
  iVar1 = (int)in_EAX - DAT_007adbc8;
  DAT_007adbd4 = DAT_007adbd4 - 1;
  *(short *)(DAT_007adbd0 + (uint)DAT_007adbd4 * 2) =
       (short)((ulonglong)((longlong)iVar1 * 0xb21642c9) >> 0x28) -
       ((short)(char)((char)(iVar1 / 0x1700000) + (char)(iVar1 >> 0x1f)) >> 0xf);
  return;
}

