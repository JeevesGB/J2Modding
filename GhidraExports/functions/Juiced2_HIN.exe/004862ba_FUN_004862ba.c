// FUN_004862ba at 004862ba

/* WARNING: Removing unreachable block (ram,0x00486555) */
/* WARNING: Removing unreachable block (ram,0x004864f9) */
/* WARNING: Removing unreachable block (ram,0x00486527) */
/* WARNING: Removing unreachable block (ram,0x0048657d) */

void FUN_004862ba(int param_1)

{
  float10 fVar1;
  char *pcVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  uint uVar7;
  float10 fVar8;
  int iVar9;
  undefined4 *local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  
  if (*(int *)(*(int *)(param_1 + 0xc) + 0x10) != 0) {
    FUN_0049902b();
    uVar7 = 0;
    if (*(uint *)(param_1 + 0x200) != 0) {
      do {
        *(undefined4 *)(*(int *)(param_1 + 0x1fc) + uVar7 * 4) = 0;
        uVar7 = uVar7 + 1;
      } while (uVar7 < *(uint *)(param_1 + 0x200));
    }
  }
  iVar4 = DAT_007a08e8;
  pcVar2 = DAT_007992b4;
  *(undefined4 *)(param_1 + 0x108) = 0;
  *(undefined4 *)(param_1 + 0x10c) = 0;
  *(undefined4 *)(param_1 + 0x208) = 0;
  *(undefined4 *)(param_1 + 0x58) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x4c) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x94) = 0;
  *(undefined4 *)(param_1 + 0x98) = 0;
  *(undefined4 *)(param_1 + 0x9c) = 0;
  *(undefined4 *)(param_1 + 0xa0) = 0;
  *(undefined4 *)(param_1 + 0xa4) = 0;
  *(undefined4 *)(param_1 + 0x1a0) = 0;
  *(undefined4 *)(param_1 + 0x1a4) = 0;
  *(undefined4 *)(param_1 + 0xb8) = 0;
  *(undefined4 *)(param_1 + 0xbc) = 0;
  *(undefined4 *)(param_1 + 0x1ac) = 0;
  *(undefined4 *)(param_1 + 0x1b0) = 0;
  *(undefined4 *)(param_1 + 0x1e0) = 0;
  *(undefined4 *)(param_1 + 0x1a8) = 0;
  *(undefined4 *)(param_1 + 0x164) = 0;
  *(undefined4 *)(param_1 + 0x168) = 0;
  *(undefined4 *)(param_1 + 0x170) = 0;
  if (*(int *)(*(int *)(iVar4 + 1000) + 4 + *pcVar2 * 4) == 0) {
    *(undefined4 *)(param_1 + 0x16c) = 0;
  }
  else {
    puVar3 = (undefined4 *)FUN_00402cac();
    *(undefined4 *)(param_1 + 0x16c) = *puVar3;
  }
  *(undefined4 *)(param_1 + 0x178) = 0;
  *(undefined4 *)(param_1 + 0x174) = 0;
  *(undefined4 *)(param_1 + 0xac) = 0;
  *(undefined4 *)(param_1 + 0xa8) = 0;
  *(undefined4 *)(param_1 + 0x194) = 0;
  *(undefined4 *)(param_1 + 0x198) = 0;
  *(undefined4 *)(param_1 + 0x19c) = 0;
  *(undefined4 *)(param_1 + 400) = 0;
  *(undefined4 *)(param_1 + 0xf8) = 0;
  *(undefined4 *)(param_1 + 0xf4) = 0;
  *(undefined4 *)(param_1 + 0x104) = 0;
  *(undefined4 *)(param_1 + 0x140) = 0;
  *(undefined4 *)(param_1 + 0x17c) = 1;
  *(undefined4 *)(param_1 + 0x180) = 6;
  *(undefined4 *)(param_1 + 0x184) = 0;
  *(undefined4 *)(param_1 + 0x18c) = 1;
  *(undefined4 *)(param_1 + 0x8c) = 0;
  *(undefined4 *)(param_1 + 0xec) = 0x41200000;
  *(undefined4 *)(param_1 + 0xf0) = 0;
  *(undefined4 *)(param_1 + 0xfc) = 0;
  *(undefined4 *)(param_1 + 0x100) = 0;
  FUN_004956e6();
  *(undefined4 *)(param_1 + 0x154) = 0;
  *(undefined4 *)(param_1 + 0x158) = 0;
  *(undefined4 *)(param_1 + 0x15c) = 0;
  *(undefined4 *)(param_1 + 0x160) = 0;
  *(undefined4 *)(param_1 + 0x50) = 0;
  *(undefined4 *)(param_1 + 0x54) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 0x68) = 0;
  *(undefined4 *)(param_1 + 0x20c) = 0;
  uVar7 = FUN_004010f2();
  local_1c = (undefined4 *)(uVar7 % 10);
  local_18 = (float)(int)local_1c * 0.05 + 0.5;
  uVar7 = FUN_004010f2();
  local_1c = (undefined4 *)(uVar7 % 10);
  local_14 = (float)(int)local_1c * DAT_00795678 + 0.1;
  uVar7 = FUN_004010f2();
  local_1c = (undefined4 *)(uVar7 % 10);
  local_10 = (float)(int)local_1c * DAT_0078baec;
  uVar7 = FUN_004010f2();
  local_1c = (undefined4 *)(uVar7 % 10);
  local_c = (float)(int)local_1c * DAT_00795678 + 0.1;
  FUN_0048c32e(*(undefined4 **)(*(int *)(param_1 + 0x14) + 0x2c4));
  iVar4 = DAT_007a08e8;
  *(undefined4 *)(param_1 + 0x1c4) = 0;
  *(undefined4 *)(param_1 + 700) = 0;
  *(undefined4 *)(param_1 + 0x1c8) = 1;
  *(undefined4 *)(param_1 + 0x1cc) = 0;
  *(undefined4 *)(param_1 + 0x1d0) = 1;
  if (((*(int *)(iVar4 + 0x39c) != 0) &&
      (iVar4 = *(int *)(*(int *)(*(int *)(iVar4 + 0x39c) + 0x10) + *DAT_007992b4 * 4), iVar4 != 0))
     && (iVar4 = __stricmp(*(char **)(iVar4 + 0x18),"Immortal Coil"), iVar4 == 0)) {
    *(undefined4 *)(param_1 + 0x1d0) = 0;
  }
  *(undefined4 *)(param_1 + 0xd4) = 0;
  *(undefined4 *)(param_1 + 0xd8) = 0;
  *(undefined4 *)(param_1 + 0x2c4) = 0;
  *(undefined4 *)(param_1 + 0xdc) = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  if ((*(int *)(*(int *)(param_1 + 0xc) + 0x10) != 0) &&
     (piVar5 = (int *)FUN_00404687(*(undefined4 *)(*(int *)(param_1 + 0xc) + 0x10),0), *piVar5 != 0)
     ) {
    iVar4 = *(int *)(*(int *)(param_1 + 0xc) + 0x10);
    for (piVar5 = *(int **)(iVar4 + 0x28); piVar5 != *(int **)(iVar4 + 0x2c); piVar5 = piVar5 + 1) {
      piVar6 = FUN_00571db0();
      local_1c = (undefined4 *)FUN_0056e300(0x38,0x10,0,0,piVar6);
      if (local_1c == (undefined4 *)0x0) {
        local_1c = (undefined4 *)0x0;
      }
      else {
        iVar9 = *piVar5;
        if (iVar9 != 0) {
          FUN_0056f0c0();
        }
        local_1c = FUN_0048e9d4(local_1c,iVar9);
      }
      FUN_004991d5((int *)&local_1c);
    }
  }
  piVar5 = (int *)(*(int *)(*(int *)(*(int *)(*(int *)(param_1 + 0x18) + 0x10) + 8) * 0x78 + 0xc +
                           DAT_007992b8) + 0x110);
  iVar4 = *piVar5;
  if (iVar4 != *(int *)(param_1 + 0x1c)) {
    if (iVar4 != 0) {
      FUN_0056f0c0();
    }
    iVar4 = *(int *)(param_1 + 0x1c);
    *(int *)(param_1 + 0x1c) = *piVar5;
    if (iVar4 != 0) {
      FUN_0056f0d0();
    }
  }
  local_1c = *(undefined4 **)(*(int *)(DAT_007a08e8 + 0x370) + 0x4c);
  fVar8 = (float10)(**(code **)(**(int **)(param_1 + 0x1c) + 0x2c))();
  fVar1 = (float10)1;
  piVar5 = *(int **)(param_1 + 0x1e4);
  *(float *)(param_1 + 0x20) =
       (float)(fVar1 - ((float10)(float)local_1c * (float10)0.05 +
                       (fVar1 - (float10)(float)local_1c)) * (fVar1 - fVar8));
  for (; piVar5 != *(int **)(param_1 + 0x1e8); piVar5 = piVar5 + 1) {
    iVar4 = *piVar5;
    *(undefined1 *)(iVar4 + 0x25) = 0;
    *(undefined1 *)(iVar4 + 0x24) = 0;
  }
  return;
}

