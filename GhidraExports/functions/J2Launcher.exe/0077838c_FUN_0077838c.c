// FUN_0077838c at 0077838c

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 FUN_0077838c(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 *unaff_EBX;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 local_20 [4];
  uint local_10;
  uint local_c;
  int local_8;
  
  local_c = 0xffffffff;
  local_10 = 0;
  local_8 = 0;
  iVar1 = FUN_0077f99a(param_1,0x3a,0,FUN_00778318,local_20);
  if (iVar1 == 0) {
    return 0;
  }
  if (local_c == 0xffffffff) {
    if (local_10 != 0x10) {
      return 0;
    }
    goto LAB_00778437;
  }
  if (local_10 == 0x10) {
    return 0;
  }
  if (3 < local_8) {
    return 0;
  }
  if (local_8 == 3) {
    if (0 < (int)local_10) {
      return 0;
    }
LAB_00778402:
    if (0 < (int)local_c) {
      puVar3 = local_20;
      puVar4 = unaff_EBX;
      for (uVar2 = local_c >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
        *puVar4 = *puVar3;
        puVar3 = puVar3 + 1;
        puVar4 = puVar4 + 1;
      }
      for (uVar2 = local_c & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
        *(undefined1 *)puVar4 = *(undefined1 *)puVar3;
        puVar3 = (undefined4 *)((int)puVar3 + 1);
        puVar4 = (undefined4 *)((int)puVar4 + 1);
      }
    }
  }
  else {
    if (local_8 != 2) {
      if (local_c == 0) {
        return 0;
      }
      if (local_c == local_10) {
        return 0;
      }
      goto LAB_00778402;
    }
    if (local_c != 0) {
      if (local_c != local_10) {
        return 0;
      }
      goto LAB_00778402;
    }
  }
  puVar3 = (undefined4 *)(local_c + (int)unaff_EBX);
  for (uVar2 = 0x10 - local_10 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  for (uVar2 = 0x10 - local_10 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
    *(undefined1 *)puVar3 = 0;
    puVar3 = (undefined4 *)((int)puVar3 + 1);
  }
LAB_00778437:
  if (local_10 != local_c) {
    puVar3 = (undefined4 *)((int)local_20 + local_c);
    puVar4 = (undefined4 *)((local_c - local_10) + 0x10 + (int)unaff_EBX);
    for (uVar2 = local_10 - local_c >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
    for (uVar2 = local_10 - local_c & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
      *(undefined1 *)puVar4 = *(undefined1 *)puVar3;
      puVar3 = (undefined4 *)((int)puVar3 + 1);
      puVar4 = (undefined4 *)((int)puVar4 + 1);
    }
  }
  return 1;
}

