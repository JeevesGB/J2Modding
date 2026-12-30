// FUN_0057b820 at 0057b820

void FUN_0057b820(void)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  ushort local_8 [4];
  
  local_8[0] = 0;
  local_8[1] = 0x8000;
  local_8[2] = 0x8000;
  local_8[3] = 0;
  uVar2 = 0;
  do {
    uVar1 = (ushort)(local_8[uVar2 & 3] | (ushort)uVar2) >> 1;
    uVar1 = (local_8[uVar1 & 3] | uVar1) >> 1;
    uVar1 = (local_8[uVar1 & 3] | uVar1) >> 1;
    uVar1 = (local_8[uVar1 & 3] | uVar1) >> 1;
    uVar1 = (local_8[uVar1 & 3] | uVar1) >> 1;
    uVar1 = (local_8[uVar1 & 3] | uVar1) >> 1;
    uVar1 = (local_8[uVar1 & 3] | uVar1) >> 1;
    (&DAT_00ad3420)[uVar2] = (local_8[uVar1 & 3] | uVar1) >> 1;
    uVar2 = uVar2 + 1;
  } while ((int)uVar2 < 0x200);
  local_8[0] = 0;
  local_8[3] = 0;
  local_8[1] = 0x8000;
  local_8[2] = 0x8000;
  uVar2 = 1;
  iVar3 = 0;
  do {
    uVar1 = (ushort)(local_8[uVar2 & 3] | (ushort)uVar2) >> 1;
    (&DAT_00ad2ae0)[iVar3] = (char)uVar2;
    uVar1 = (local_8[uVar1 & 3] | uVar1) >> 1;
    uVar1 = (local_8[uVar1 & 3] | uVar1) >> 1;
    uVar1 = (local_8[uVar1 & 3] | uVar1) >> 1;
    uVar1 = (local_8[uVar1 & 3] | uVar1) >> 1;
    uVar1 = (local_8[uVar1 & 3] | uVar1) >> 1;
    uVar1 = (local_8[uVar1 & 3] | uVar1) >> 1;
    uVar2 = (uint)(ushort)((local_8[uVar1 & 3] | uVar1) >> 1);
    iVar3 = iVar3 + 1;
  } while (iVar3 < 0x930);
  return;
}

