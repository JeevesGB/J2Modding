// FUN_004c9588 at 004c9588

void FUN_004c9588(void)

{
  int *piVar1;
  int iVar2;
  uint *puVar3;
  int extraout_EDX;
  int extraout_EDX_00;
  bool bVar4;
  uint uVar5;
  undefined4 local_24 [2];
  uint local_1c;
  uint local_18;
  uint local_14;
  undefined4 local_10;
  int local_c;
  uint local_8;
  
  if (DAT_007a954c == 0) {
    return;
  }
  piVar1 = FUN_0056f6d0();
  if (piVar1 != (int *)0x0) {
    piVar1 = FUN_0056f6d0();
    if (DAT_007a09f4 == 0) {
      FUN_0056f650(piVar1);
    }
    else {
      FUN_0056f650(piVar1);
    }
    piVar1 = FUN_0056f6d0();
    FUN_0056f650(piVar1);
    piVar1 = FUN_0056f6d0();
    FUN_0056f650(piVar1);
    piVar1 = FUN_0056f6d0();
    FUN_0056f650(piVar1);
    piVar1 = FUN_0056f6d0();
    FUN_0056f650(piVar1);
  }
  if (*(int *)(DAT_007a08e8 + 0x4f4) == 3) {
    uVar5 = *(uint *)(DAT_007a08e8 + 0x47c);
    iVar2 = FUN_00516b31(-1);
    if (uVar5 <= *(uint *)(iVar2 + 4)) {
      local_c = 1;
      iVar2 = extraout_EDX;
      local_8 = uVar5;
      goto LAB_004c965e;
    }
  }
  local_c = 0;
  puVar3 = (uint *)FUN_00516b31(-1);
  local_8 = *puVar3;
  iVar2 = extraout_EDX_00;
LAB_004c965e:
  bVar4 = DAT_007a09f8 == 0;
  *(undefined4 *)(iVar2 + 0x4f4) = 0;
  if (bVar4) {
    uVar5 = local_8;
    if (DAT_007a09f4 != 0) {
      uVar5 = 10;
    }
  }
  else {
    uVar5 = 0xb;
  }
  if (local_c == 0) {
    local_24[0] = 0;
    local_1c = 0x1000001a;
    local_18 = 1;
    local_10 = 0;
    local_14 = uVar5;
    FUN_00584800(4,1,(undefined8 *)local_24,0);
  }
  else {
    FUN_0058b190();
  }
  local_10 = 0;
  local_1c = 0x1000001a;
  local_18 = 1;
  local_14 = uVar5;
  FUN_00584370(2,0x10,0,(undefined8 *)&local_1c);
  local_14 = 0;
  local_18 = local_8;
  local_10 = CONCAT22(local_10._2_2_,
                      ((byte)DAT_007a09f8 & 1) * 2 | (ushort)DAT_007a09f4 & 1 |
                      (ushort)local_10 & 0xfffc) & 0xfffff003;
  local_1c = uVar5;
  FUN_00584770();
  return;
}

