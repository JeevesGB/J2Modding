// FUN_00ba6fe8 at 00ba6fe8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00ba6fe8(void)

{
  int in_EAX;
  int iVar1;
  
  _DAT_0001bea1 =
       _DAT_0001bea1 +
       (ushort)(&stack0x00000000 < (undefined1 *)0x28) *
       (((ushort)(in_EAX + -2) & 3) - (_DAT_0001bea1 & 3));
  _DAT_0001be9a = _DAT_0001be8e + in_EAX + -2 + -0xb;
  _DAT_0001be79 = (uint)*(ushort *)(_DAT_0001be93 + 2);
  _DAT_0001be72 =
       _DAT_0001be72 +
       (ushort)(&stack0x00000000 < (undefined1 *)0x28) *
       ((*(ushort *)(_DAT_0001be93 + 2) - 1 & 3) - (_DAT_0001be72 & 3));
  if (0x3f < _DAT_0001be79 - 2) {
    if ((int)_DAT_0001be60 <= (int)_DAT_0001be6a) {
      _DAT_0001be53 =
           _DAT_0001be53 +
           (ushort)(_DAT_0001be60 < _DAT_0001be6a) *
           (((ushort)(_DAT_0001be6a - 1) & 3) - (_DAT_0001be53 & 3));
      iVar1 = _DAT_0001be44 + (_DAT_0001be6a - 1) + -3;
      DAT_0001be47 = (undefined1)iVar1;
      uRam0001be48 = (undefined3)((uint)iVar1 >> 8);
      FUN_00ba7098();
      if (*(short *)(_DAT_0001be3b + 2) == 0x29) {
        iVar1 = FUN_00ba7158();
        if (iVar1 == 0) {
          iVar1 = 0;
        }
        else {
          _DAT_0001be26 = 1;
          iVar1 = 1;
        }
      }
      else {
        iVar1 = 0;
      }
      goto LAB_00ba7087;
    }
  }
  iVar1 = 0;
LAB_00ba7087:
  return iVar1 + -1;
}

