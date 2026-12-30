// FUN_0046b080 at 0046b080

void FUN_0046b080(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = param_1;
  puVar2 = (undefined4 *)(param_1 + 0xb70);
  param_1 = 0x32;
  do {
    FUN_0047f1fb((int)(puVar2 + -8));
    puVar2[0x15] = DAT_007967f8;
    puVar2[-2] = 0;
    puVar2[-1] = 0;
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2[2] = 0;
    puVar2[3] = 0;
    puVar2[4] = 0;
    puVar2[5] = 0;
    puVar2[6] = 0;
    puVar2[7] = 0;
    puVar2[8] = 0;
    puVar2[9] = 0;
    puVar2[0x10] = 0;
    puVar2[0xf] = 0;
    puVar2[0xe] = 0;
    puVar2[0x11] = 0x3f800000;
    puVar2 = puVar2 + 0x21;
    param_1 = param_1 + -1;
  } while (param_1 != 0);
  *(undefined4 *)(iVar1 + 0x2540) = 0;
  *(undefined4 *)(iVar1 + 0x2518) = 0;
  *(undefined2 *)(iVar1 + 0x2520) = 0x20;
  *(uint *)(iVar1 + 0x251c) = *(uint *)(iVar1 + 0x251c) & 0xfffffffd | 1;
  return;
}

