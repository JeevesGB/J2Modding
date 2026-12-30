// FUN_0058bcd0 at 0058bcd0

void FUN_0058bcd0(uint param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  bool bVar3;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  int iVar4;
  undefined3 extraout_var_01;
  int iVar5;
  void *pvVar6;
  int iVar7;
  undefined3 extraout_var_02;
  uint *puVar8;
  DWORD DVar9;
  uint uVar10;
  void *this;
  undefined1 *puVar11;
  undefined1 local_1bc [2];
  undefined2 local_1ba;
  undefined2 local_1b8;
  undefined2 local_1b6;
  undefined2 local_1b4;
  undefined2 local_1b0;
  uint local_1ac;
  undefined1 local_1a8 [2];
  undefined2 local_1a6;
  undefined2 local_1a4;
  undefined2 local_1a2;
  undefined2 local_1a0;
  undefined2 local_19c;
  uint local_198;
  undefined4 local_190 [33];
  int local_10c;
  int local_108;
  undefined4 local_c8 [22];
  undefined4 auStack_70 [28];
  
  switch(*(undefined4 *)(param_1 + 0x8c)) {
  case 1:
    iVar7 = FUN_0057bb80((uint *)(param_1 + 0x90));
    bVar3 = FUN_00584d80();
    if (((CONCAT31(extraout_var,bVar3) == 0) || (iVar4 = FUN_0058ba80(), iVar4 != 0)) ||
       (iVar7 != 0)) {
      if (*(int *)(param_1 + 0xa8) != 0) {
        FUN_0056e3b0(*(int *)(param_1 + 0xa8));
        *(undefined4 *)(param_1 + 0xa8) = 0;
      }
      puVar1 = (undefined4 *)(param_1 + 0xac);
      *puVar1 = 0;
      iVar7 = Ordinal_5333(*(undefined4 *)(param_1 + 0x80),0,*(undefined4 *)(param_1 + 0x78),
                           *(undefined4 *)(param_1 + 0x7c),puVar1,0,0);
      if (iVar7 == 0x7a) {
        iVar7 = FUN_0052d152(*puVar1);
        *(int *)(param_1 + 0xa8) = iVar7;
        if ((iVar7 != 0) &&
           ((iVar7 = Ordinal_5333(*(undefined4 *)(param_1 + 0x80),0,*(undefined4 *)(param_1 + 0x78),
                                  *(undefined4 *)(param_1 + 0x7c),puVar1,iVar7,param_1 + 0x20),
            iVar7 == 0x3e5 || (iVar7 == 0)))) {
          *(undefined4 *)(param_1 + 0x8c) = 2;
          DVar9 = GetTickCount();
          uVar2 = *(uint *)(param_1 + 0x90);
          *(DWORD *)(param_1 + 0x98) = DVar9;
          puVar8 = (uint *)(param_1 + 0x98);
          uVar10 = *puVar8;
          *puVar8 = *puVar8 + uVar2;
          *(undefined4 *)(param_1 + 0x9c) = 0;
          *(int *)(param_1 + 0x9c) =
               *(int *)(param_1 + 0x9c) + *(int *)(param_1 + 0x94) + (uint)CARRY4(uVar10,uVar2);
          return;
        }
      }
LAB_0058bdd5:
      *(undefined4 *)(param_1 + 0x8c) = 0;
      return;
    }
    break;
  case 2:
    if (*(int *)(param_1 + 0x20) != 0x3e5) {
      pvVar6 = *(void **)(param_1 + 0x84);
      bVar3 = FUN_00584d80();
      if (CONCAT31(extraout_var_00,bVar3) == 0) {
        local_1b8 = *(undefined2 *)(param_1 + 0x88);
        local_1ac = (uint)*(ushort *)((int)pvVar6 + 0x38);
        iVar7 = 1;
        puVar11 = local_1bc;
        local_1b6 = 0xffff;
        local_1b4 = 0xffff;
        local_1ba = 0;
        local_1b0 = 1;
        puVar8 = FUN_00584db0(pvVar6,local_c8);
        FUN_00585d60(pvVar6,puVar8,(int)puVar11,iVar7);
        *(undefined4 *)(param_1 + 0x8c) = 3;
        DVar9 = GetTickCount();
        *(undefined4 *)(param_1 + 0x9c) = 0;
      }
      else {
        FUN_0058bb10(param_1);
        local_1a4 = *(undefined2 *)(param_1 + 0x88);
        local_1a2 = 0xffff;
        local_1a0 = 0xffff;
        local_198 = *(int *)(param_1 + 0x14) - *(int *)(param_1 + 0x10) >> 3;
        local_1a6 = 0;
        local_19c = 2;
        uVar10 = 0;
        if (local_198 != 0) {
          iVar7 = *(int *)(param_1 + 0x10);
          do {
            iVar4 = (iVar7 - (int)local_190) + uVar10 * 8;
            local_190[uVar10 * 2] = *(undefined4 *)((int)local_190 + iVar4);
            local_190[uVar10 * 2 + 1] = *(undefined4 *)((int)local_190 + iVar4 + 4);
            uVar10 = uVar10 + 1;
          } while (uVar10 < local_198);
        }
        FUN_00585b30(*(int *)(param_1 + 0x84),(int)local_1a8,0x98,1);
        *(undefined4 *)(param_1 + 0x8c) = 4;
        DVar9 = GetTickCount();
        *(undefined4 *)(param_1 + 0x9c) = 0;
      }
      *(DWORD *)(param_1 + 0x98) = DVar9;
      puVar8 = (uint *)(param_1 + 0x98);
      uVar10 = *puVar8;
      *puVar8 = *puVar8 + *(uint *)(param_1 + 0x90);
      *(int *)(param_1 + 0x9c) =
           *(int *)(param_1 + 0x9c) + *(int *)(param_1 + 0x94) +
           (uint)CARRY4(uVar10,*(uint *)(param_1 + 0x90));
      return;
    }
    break;
  case 4:
    iVar4 = FUN_0057bb80((uint *)(param_1 + 0x90));
    iVar7 = *(int *)(param_1 + 0x84);
    if (iVar7 != 0) {
      bVar3 = FUN_00584d80();
      if (((CONCAT31(extraout_var_01,bVar3) != 0) && (iVar5 = FUN_0058bac0(), iVar5 == 0)) &&
         (iVar4 == 0)) {
        return;
      }
      if (((iVar7 != 0) && ((*(byte *)(param_1 + 0xb0) & 0x10) != 0)) &&
         (iVar4 = *(int *)(iVar7 + 0x5dc) - *(int *)(iVar7 + 0x5d8), iVar7 = iVar4 >> 0x1f,
         uVar10 = 0, iVar4 / 0x220 + iVar7 != iVar7)) {
        do {
          if (*(int *)(*(int *)(param_1 + 0x84) + 0x470) != 4) break;
          FUN_00584c00();
          pvVar6 = (void *)FUN_00584ca0();
          this = (void *)0x0;
          if (pvVar6 != (void *)0x0) {
            do {
              iVar7 = *(int *)(param_1 + 0x84);
              FUN_00584c00();
              FUN_00584cd0(this,iVar7);
              if ((local_10c != 0 || local_108 != 0) &&
                 (iVar7 = FUN_0058bbf0(param_1,(byte *)&local_10c), iVar7 == 0)) {
                iVar7 = *(int *)(param_1 + 0x84);
                FUN_00584c00();
                FUN_00584bb0(iVar7);
              }
              this = (void *)((int)this + 1);
            } while (this < pvVar6);
          }
          uVar10 = uVar10 + 1;
        } while (uVar10 < (uint)((*(int *)(*(int *)(param_1 + 0x84) + 0x5dc) -
                                 *(int *)(*(int *)(param_1 + 0x84) + 0x5d8)) / 0x220));
      }
    }
    if ((*(int *)(param_1 + 0x84) == 0) || (*(int *)(*(int *)(param_1 + 0x84) + 0x470) == 4)) {
      iVar7 = Ordinal_5318(*(undefined4 *)(param_1 + 0x80),0,param_1 + 0x20);
      if ((iVar7 == 0x3e5) || (iVar7 == 0)) {
        pvVar6 = *(void **)(param_1 + 0x84);
        if ((pvVar6 != (void *)0x0) &&
           (bVar3 = FUN_00584d80(), CONCAT31(extraout_var_02,bVar3) == 0)) {
          iVar7 = 1;
          puVar11 = &stack0xfffffe24;
          puVar8 = FUN_00584db0(pvVar6,auStack_70);
          FUN_00585d60(pvVar6,puVar8,(int)puVar11,iVar7);
        }
        *(undefined4 *)(param_1 + 0x8c) = 5;
        DVar9 = GetTickCount();
        uVar2 = *(uint *)(param_1 + 0x90);
        *(DWORD *)(param_1 + 0x98) = DVar9;
        puVar8 = (uint *)(param_1 + 0x98);
        uVar10 = *puVar8;
        *puVar8 = *puVar8 + uVar2;
        *(undefined4 *)(param_1 + 0x9c) = 0;
        *(int *)(param_1 + 0x9c) =
             *(int *)(param_1 + 0x9c) + *(int *)(param_1 + 0x94) + (uint)CARRY4(uVar10,uVar2);
        return;
      }
      goto LAB_0058bdd5;
    }
    goto LAB_0058c1cf;
  case 5:
    if (*(int *)(param_1 + 0x20) != 0x3e5) {
      *(undefined4 *)(param_1 + 0x8c) = 6;
      return;
    }
    break;
  case 7:
    Ordinal_5332(*(undefined4 *)(param_1 + 0x80),param_1 + 0x20);
    *(undefined4 *)(param_1 + 0x8c) = 8;
    DVar9 = GetTickCount();
    *(DWORD *)(param_1 + 0x98) = DVar9;
    puVar8 = (uint *)(param_1 + 0x98);
    uVar10 = *puVar8;
    *puVar8 = *puVar8 + *(uint *)(param_1 + 0x90);
    *(undefined4 *)(param_1 + 0x9c) = 0;
    *(int *)(param_1 + 0x9c) =
         *(int *)(param_1 + 0x9c) + *(int *)(param_1 + 0x94) +
         (uint)CARRY4(uVar10,*(uint *)(param_1 + 0x90));
    return;
  case 8:
    if (*(int *)(param_1 + 0x20) == 0x3e5) {
      return;
    }
LAB_0058c1cf:
    *(undefined4 *)(param_1 + 0x8c) = 0;
  }
  return;
}

