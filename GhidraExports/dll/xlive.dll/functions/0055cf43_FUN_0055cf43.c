// FUN_0055cf43 at 0055cf43

uint __fastcall FUN_0055cf43(uint param_1)

{
  int *piVar1;
  uint uVar2;
  uint local_c;
  uint local_8;
  
  piVar1 = (int *)(param_1 + 0x38);
  local_c = param_1;
  local_8 = param_1;
  if (*piVar1 != 0) {
    PassportFreeMemory(*piVar1);
    *piVar1 = 0;
  }
  *(undefined2 *)(param_1 + 0x3c) = 0;
  uVar2 = FUN_0097034e(&local_8);
  if (((-1 < (int)uVar2) &&
      (uVar2 = GetIdentityPropertyByName(local_8,L"MemberName",piVar1), -1 < (int)uVar2)) &&
     (uVar2 = StringCbLengthW((ushort *)*piVar1,0xffff,&local_c), -1 < (int)uVar2)) {
    *(undefined2 *)(param_1 + 0x3c) = (undefined2)local_c;
    return CONCAT31((int3)(CONCAT22((short)(uVar2 >> 0x10),(undefined2)local_c) >> 8),1);
  }
  return uVar2 & 0xffffff00;
}

