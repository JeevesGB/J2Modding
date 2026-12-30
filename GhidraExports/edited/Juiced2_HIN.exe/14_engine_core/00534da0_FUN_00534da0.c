// FUN_00534da0 at 00534da0

void FUN_00534da0(int *param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  uint *puVar4;
  int *piVar5;
  void *_Dst;
  uint uVar6;
  uint uVar7;
  int *unaff_EDI;
  uint local_8;
  
  unaff_EDI[1] = 0;
  *unaff_EDI = 0;
  unaff_EDI[2] = 0;
  unaff_EDI[5] = 0;
  unaff_EDI[4] = 0;
  unaff_EDI[6] = 0;
  unaff_EDI[9] = 0;
  unaff_EDI[8] = 0;
  unaff_EDI[10] = 0;
  FUN_00534ef0(param_1 + 8);
  uVar7 = param_1[1] - *param_1 >> 2;
  if (uVar7 != 0) {
    FUN_005ceab0(uVar7);
    FUN_005ceab0(uVar7);
    local_8 = 0;
    if (uVar7 != 0) {
      do {
        uVar1 = *(uint *)(param_1[4] + local_8 * 4);
        piVar5 = FUN_00571db0();
        _Dst = (void *)FUN_0056e300(-(uint)((int)((ulonglong)uVar1 * 4 >> 0x20) != 0) |
                                    (uint)((ulonglong)uVar1 * 4),0x10,0,0,piVar5);
        _memcpy(_Dst,*(void **)(*param_1 + local_8 * 4),uVar1 * 4);
        iVar2 = unaff_EDI[2];
        if (unaff_EDI[1] == *unaff_EDI + iVar2 * 4) {
          uVar6 = ((uint)(iVar2 * 3) >> 1) + 1;
          if (iVar2 == 0) {
            uVar6 = 1;
          }
          FUN_005ceab0(uVar6);
        }
        puVar3 = (undefined4 *)unaff_EDI[1];
        unaff_EDI[1] = (int)(puVar3 + 1);
        if (puVar3 != (undefined4 *)0x0) {
          *puVar3 = _Dst;
        }
        iVar2 = unaff_EDI[6];
        if (unaff_EDI[5] == unaff_EDI[4] + iVar2 * 4) {
          uVar6 = ((uint)(iVar2 * 3) >> 1) + 1;
          if (iVar2 == 0) {
            uVar6 = 1;
          }
          FUN_005ceab0(uVar6);
        }
        puVar4 = (uint *)unaff_EDI[5];
        unaff_EDI[5] = (int)(puVar4 + 1);
        if (puVar4 != (uint *)0x0) {
          *puVar4 = uVar1;
        }
        local_8 = local_8 + 1;
      } while (local_8 < uVar7);
    }
  }
  return;
}

