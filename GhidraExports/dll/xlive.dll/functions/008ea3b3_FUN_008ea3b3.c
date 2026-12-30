// FUN_008ea3b3 at 008ea3b3

uint __fastcall FUN_008ea3b3(int param_1)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  byte bVar4;
  uint *local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  puVar1 = *(uint **)(param_1 + 8000);
  uVar3 = *puVar1;
  local_10 = (uint *)0x0;
  local_c = 0;
  local_8 = 0;
  if ((puVar1[1] == 0) && ((char)puVar1[2] != '\0')) {
    local_10 = puVar1 + 2;
    local_8 = CONCAT22(3,(short)puVar1[0x82]);
  }
  else {
    uVar2 = Ordinal_5334(puVar1[1],&local_10);
    if (uVar2 != 0) {
      if ((int)uVar2 < 1) {
        return uVar2;
      }
      return uVar2 & 0xffff | 0x80070000;
    }
    uVar3 = uVar3 | 2;
  }
  bVar4 = (uVar3 & 1) != 0;
  if ((uVar3 & 2) != 0) {
    bVar4 = bVar4 | 2;
  }
  if ((uVar3 & 4) != 0) {
    bVar4 = bVar4 | 4;
  }
  if ((uVar3 & 8) != 0) {
    bVar4 = bVar4 | 8;
  }
  uVar3 = FUN_008d944b(&local_10,bVar4,*(int *)(param_1 + 8000) + 0x20a,
                       *(int *)(param_1 + 8000) + 0x60a,0,0,0);
  return uVar3;
}

