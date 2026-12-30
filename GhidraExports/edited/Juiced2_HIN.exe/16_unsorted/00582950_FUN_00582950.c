// FUN_00582950 at 00582950

void FUN_00582950(int param_1,int param_2)

{
  uint *puVar1;
  uint *puVar2;
  bool bVar3;
  uint uVar4;
  DWORD DVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  void *_Src;
  undefined4 *puVar9;
  int iVar10;
  undefined4 *puVar11;
  uint local_1ec;
  ulonglong local_1e4;
  undefined4 uStack_1d0;
  undefined4 local_1cc [41];
  undefined4 local_128;
  undefined4 local_124;
  uint local_120;
  undefined1 local_11c [152];
  ulonglong local_84;
  longlong local_7c;
  undefined8 local_74;
  undefined4 local_6c [27];
  
  if ((*(int *)(param_1 + 0x470) == 2) && (*(int *)(param_2 + 0x10) == *(int *)(param_1 + 0x23c))) {
    FUN_00589e10(local_6c,(undefined4 *)(param_2 + 0x14),local_6c);
    iVar6 = *(int *)(param_1 + 0x150) - *(int *)(param_1 + 0x14c);
    piVar8 = (int *)(param_1 + 0x14c);
    iVar7 = iVar6 >> 0x1f;
    iVar10 = 0;
    bVar3 = false;
    local_1ec = 0;
    if (iVar6 / 0x160 + iVar7 != iVar7) {
      do {
        if (bVar3) {
          return;
        }
        uVar4 = FUN_00589f00(*piVar8 + iVar10,(int)local_6c);
        if ((char)uVar4 != '\0') {
          *(undefined4 *)(iVar10 + 0xa4 + *piVar8) = *(undefined4 *)(param_2 + 0xb8);
          *(undefined4 *)(iVar10 + 0xa8 + *piVar8) = *(undefined4 *)(param_2 + 0xbc);
          FUN_0057db90((uint *)(param_2 + 0xc0));
          puVar2 = (uint *)(iVar10 + 0x148 + *piVar8);
          DVar5 = GetTickCount();
          puVar2[2] = DVar5;
          puVar1 = puVar2 + 2;
          uVar4 = *puVar1;
          *puVar1 = *puVar1 + *puVar2;
          puVar2[3] = 0;
          puVar2[3] = puVar2[3] + puVar2[1] + (uint)CARRY4(uVar4,*puVar2);
          bVar3 = true;
        }
        local_1ec = local_1ec + 1;
        iVar10 = iVar10 + 0x160;
      } while (local_1ec < (uint)((*(int *)(param_1 + 0x150) - *piVar8) / 0x160));
      if (bVar3) {
        return;
      }
    }
    FUN_0057dd40();
    uVar4 = *(uint *)(param_2 + 0xc0);
    local_124 = *(undefined4 *)(param_2 + 0xbc);
    puVar9 = local_6c;
    puVar11 = local_1cc;
    for (iVar7 = 0x14; iVar7 != 0; iVar7 = iVar7 + -1) {
      *puVar11 = *puVar9;
      puVar9 = puVar9 + 1;
      puVar11 = puVar11 + 1;
    }
    local_128 = *(undefined4 *)(param_2 + 0xb8);
    if (uVar4 == 0) {
      _Src = (void *)0x0;
    }
    else {
      _Src = (void *)(param_2 + 0xc4);
    }
    if (uVar4 < 0x97) {
      if ((_Src == (void *)0x0) || (uVar4 == 0)) {
        local_120 = 0;
      }
      else {
        local_120 = uVar4;
        _memcpy(local_11c,_Src,uVar4);
      }
    }
    local_1e4 = FUN_006bc496();
    if (local_1e4 == 0) {
      local_1e4 = 1;
    }
    DVar5 = GetTickCount();
    local_7c = local_1e4 + DVar5;
    local_84 = local_1e4;
    local_74 = CONCAT44(uStack_1d0,0x3a83126f);
    FUN_00586ed0(local_1cc);
  }
  return;
}

