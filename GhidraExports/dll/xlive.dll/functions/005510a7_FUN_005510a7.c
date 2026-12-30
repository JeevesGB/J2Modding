// FUN_005510a7 at 005510a7

void FUN_005510a7(uint *param_1,int param_2)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  short *psVar6;
  uint *puVar7;
  undefined4 *puVar8;
  uint *puVar9;
  undefined4 local_94;
  undefined4 local_90;
  int local_8c;
  undefined1 local_88 [128];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_8c = 0;
  pcVar1 = "\\??\\%s:";
  if (param_2 == 0) {
    pcVar1 = "\\System??\\%s:";
  }
  FUN_00547ca0(local_88,0x80,pcVar1,param_1 + 1);
  if (*param_1 < 4) {
    FUN_0053bdeb(*param_1,1,&local_94);
  }
  else {
    local_94 = 0;
    local_90 = 0;
  }
  iVar2 = FUN_0055081d(param_1 + 0x11,&local_8c,param_1[0x52],0xffffffff,param_2,local_88,
                       param_1[0x53] >> 0xc,local_94,local_90,0,param_1[0x55],0);
  iVar5 = local_8c;
  if ((-1 < iVar2) && (param_1[0x54] != 0)) {
    *(undefined4 *)param_1[0x54] = 0;
    *(undefined4 *)(param_1[0x54] + 4) = *(undefined4 *)(local_8c + 0x378);
    iVar3 = FUN_0096e3d6();
    psVar6 = (short *)(iVar3 * 0x100 + 0x345 + iVar5);
    uVar4 = 0;
    if (*psVar6 == 0) {
      for (; uVar4 < 9; uVar4 = uVar4 + 1) {
      }
    }
    puVar8 = (undefined4 *)(param_1[0x54] + 8);
    for (iVar5 = 0x40; puVar7 = param_1 + 0x11, iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar8 = *(undefined4 *)psVar6;
      psVar6 = psVar6 + 2;
      puVar8 = puVar8 + 1;
    }
    do {
      puVar9 = puVar7;
      puVar7 = (uint *)((int)puVar9 + 1);
    } while ((char)*puVar9 != '\0');
    do {
      puVar7 = puVar9;
      if (puVar7 <= param_1 + 0x11) break;
      puVar9 = (uint *)((int)puVar7 + -1);
    } while (*(char *)((int)puVar7 + -1) != '\\');
    puVar9 = (uint *)(param_1[0x54] + 0x108);
    for (iVar5 = 10; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar9 = *puVar7;
      puVar7 = puVar7 + 1;
      puVar9 = puVar9 + 1;
    }
    *(short *)puVar9 = (short)*puVar7;
    uVar4 = param_1[0x54];
    *(undefined4 *)(uVar4 + 0x138) = local_94;
    *(undefined4 *)(uVar4 + 0x13c) = local_90;
    *(undefined4 *)(param_1[0x54] + 0x140) = *(undefined4 *)(local_8c + 0x394);
  }
  FUN_0045228a(iVar2);
  return;
}

