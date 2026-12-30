// FUN_00408d2d at 00408d2d

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00408d2d(void)

{
  uint *puVar1;
  int in_EAX;
  int *unaff_ESI;
  
  unaff_ESI[2] = in_EAX;
  *unaff_ESI = *(int *)(in_EAX + 0x6c);
  unaff_ESI[1] = *(int *)(in_EAX + 0x68);
  if ((undefined *)*unaff_ESI != PTR_DAT_00440f08) {
    DAT_00cfea61 = DAT_00cfea61 + -1;
    if (DAT_00cfea61 == 0) {
      DAT_00cfea61 = 0x2d6;
    }
    if ((*(uint *)(in_EAX + 0x70) & DAT_00441198) == 0) {
      return;
    }
  }
  if ((undefined *)unaff_ESI[1] != PTR_DAT_00440d20) {
    _DAT_00cfea66 = _DAT_00cfea66 + -1;
    if (_DAT_00cfea66 == 0) {
      _DAT_00cfea66 = 0x282;
    }
    if ((*(uint *)(unaff_ESI[2] + 0x70) & DAT_00441198) == 0) {
      thunk_FUN_00cfe750();
      return;
    }
  }
  _DAT_00cfea6c = _DAT_00cfea6c + -1;
  if (_DAT_00cfea6c == 0) {
    _DAT_00cfea6c = 0x27f;
  }
  if ((*(byte *)(unaff_ESI[2] + 0x70) & 2) == 0) {
    puVar1 = (uint *)(unaff_ESI[2] + 0x70);
    *puVar1 = *puVar1 | 2;
    *(undefined1 *)(unaff_ESI + 3) = 1;
  }
  return;
}

