// FUN_0092d74d at 0092d74d

void FUN_0092d74d(int param_1,byte param_2,int param_3)

{
  *(uint *)(param_1 + 0x60) = *(uint *)(param_1 + 0x60) | 0x8000;
  *(ushort *)(param_1 + 0x11e) = (ushort)param_2;
  if (param_3 == 1) {
    *(uint *)(param_1 + 0x5c) = *(uint *)(param_1 + 0x5c) | 0x80;
  }
  else {
    *(uint *)(param_1 + 0x5c) = *(uint *)(param_1 + 0x5c) & 0xffffff7f;
  }
  if (*(char *)(param_1 + 0x116) == '\x02') {
    *(undefined1 *)(param_1 + 0x11b) = 4;
  }
  if ((*(char *)(param_1 + 0x116) == '\0') && (7 < *(byte *)(param_1 + 0x117))) {
    *(undefined1 *)(param_1 + 0x11b) = 2;
  }
  return;
}

