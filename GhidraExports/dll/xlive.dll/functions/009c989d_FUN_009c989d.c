// FUN_009c989d at 009c989d

void FUN_009c989d(undefined4 param_1,undefined4 *param_2)

{
  short sVar1;
  short *psVar2;
  short *psVar3;
  int iVar4;
  int iVar5;
  undefined4 local_24 [2];
  int local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  psVar2 = (short *)FUN_009c9617(param_1);
  local_14 = 0;
  local_18 = 0;
  local_10 = 0;
  local_c = 0;
  psVar3 = psVar2;
  do {
    sVar1 = *psVar3;
    psVar3 = psVar3 + 1;
  } while (sVar1 != 0);
  if (((int)psVar3 - (int)(psVar2 + 1) >> 1) + 1U < 0x25) {
    iVar4 = -0x7ff8ffa9;
  }
  else {
    iVar4 = FUN_009c97c6(psVar2,8,local_24);
    if (iVar4 < 0) goto LAB_009c99a4;
    local_18 = local_24[0];
    iVar4 = FUN_009c97c6(psVar2 + 9,4,local_24);
    if (iVar4 < 0) goto LAB_009c99a4;
    local_14 = CONCAT22(local_14._2_2_,(undefined2)local_24[0]);
    iVar4 = FUN_009c97c6(psVar2 + 0xe,4,local_24);
    if (iVar4 < 0) goto LAB_009c99a4;
    local_14 = CONCAT22((undefined2)local_24[0],(undefined2)local_14);
    iVar5 = 0x13;
    local_1c = 0;
    do {
      iVar4 = FUN_009c97c6(psVar2 + iVar5,2,local_24);
      if (iVar4 < 0) goto LAB_009c99a4;
      *(undefined1 *)((int)&local_10 + local_1c) = (undefined1)local_24[0];
      iVar5 = iVar5 + (3 - (uint)(local_1c != 1));
      local_1c = local_1c + 1;
    } while (local_1c < 8);
  }
  if (-1 < iVar4) {
    *param_2 = local_18;
    param_2[1] = local_14;
    param_2[2] = local_10;
    param_2[3] = local_c;
  }
LAB_009c99a4:
  FUN_0045228a();
  return;
}

