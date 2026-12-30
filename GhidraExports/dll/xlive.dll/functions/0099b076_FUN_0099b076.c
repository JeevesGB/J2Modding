// FUN_0099b076 at 0099b076

void FUN_0099b076(int param_1,byte *param_2)

{
  byte bVar1;
  uint uVar2;
  
  param_2[8] = 0;
  param_2[9] = 0;
  param_2[10] = 0;
  param_2[0xb] = 0;
  param_2[0xc] = 0;
  param_2[0xd] = 0;
  param_2[0xe] = 0;
  param_2[0xf] = 0;
  bVar1 = (byte)((uint)param_1 >> 0x1c);
  *param_2 = bVar1;
  uVar2 = 0;
  while ((&DAT_00460d54)[uVar2 * 2] != param_1) {
    uVar2 = uVar2 + 1;
    if (2 < uVar2) {
      return;
    }
  }
  if ((bVar1 != 6) && (bVar1 != 4)) {
    *(undefined4 *)(param_2 + 8) = *(undefined4 *)(&UNK_00460d58 + uVar2 * 8);
    return;
  }
  param_2[8] = 0;
  param_2[9] = 0;
  param_2[10] = 0;
  param_2[0xb] = 0;
  param_2[0xc] = 0;
  param_2[0xd] = 0;
  param_2[0xe] = 0;
  param_2[0xf] = 0;
  return;
}

