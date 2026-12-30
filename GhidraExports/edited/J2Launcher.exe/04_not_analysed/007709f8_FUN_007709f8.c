// FUN_007709f8 at 007709f8

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4
FUN_007709f8(int param_1,undefined4 *param_2,code *param_3,undefined4 param_4,undefined4 param_5,
            int param_6)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  void *_Base;
  undefined4 uVar4;
  uint uVar5;
  size_t _NumOfElements;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint *puVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  size_t _SizeOfElements;
  code *_PtFuncCompare;
  int local_c;
  undefined4 *local_8;
  
  local_8 = (undefined4 *)0x770a03;
  iVar9 = 0;
  if (param_1 == 0) {
    uVar1 = 0;
  }
  else {
    iVar2 = FUN_00765e7c(param_1);
    while (iVar2 = iVar2 + -1, -1 < iVar2) {
      uVar1 = FUN_00765e8b(param_1,iVar2,0);
      iVar3 = (*param_3)(uVar1);
      iVar9 = iVar9 + iVar3;
    }
    uVar1 = FUN_0076cfc2(1,iVar9,param_4);
    if (param_2 != (undefined4 *)0x0) {
      local_8 = (undefined4 *)*param_2;
      FUN_0076d253(&local_8,1,iVar9,param_4,param_5);
      iVar9 = 0;
      if ((param_6 == 0) || (iVar2 = FUN_00765e7c(param_1), puVar13 = local_8, iVar2 < 2)) {
        iVar2 = FUN_00765e7c(param_1);
        if (0 < iVar2) {
          do {
            uVar4 = FUN_00765e8b(param_1,iVar9,&local_8);
            (*param_3)(uVar4);
            iVar9 = iVar9 + 1;
            iVar2 = FUN_00765e7c(param_1);
          } while (iVar9 < iVar2);
        }
        *param_2 = local_8;
      }
      else {
        iVar9 = FUN_00765e7c(param_1,s___crypto_asn1_a_set_c_00c84ae4,0x7a);
        _Base = (void *)FUN_007635ad(iVar9 << 3);
        if (_Base == (void *)0x0) {
          uVar1 = 0x7d;
        }
        else {
          local_c = 0;
          iVar9 = FUN_00765e7c(param_1);
          if (0 < iVar9) {
            do {
              *(undefined4 **)((int)_Base + local_c * 8) = local_8;
              uVar4 = FUN_00765e8b(param_1,local_c,&local_8);
              (*param_3)(uVar4);
              iVar9 = local_c * 8;
              local_c = local_c + 1;
              *(int *)((int)_Base + local_c * 8 + -4) = (int)local_8 - *(int *)((int)_Base + iVar9);
              iVar9 = FUN_00765e7c(param_1);
            } while (local_c < iVar9);
          }
          _PtFuncCompare = FUN_0076796d;
          *param_2 = local_8;
          uVar5 = (int)local_8 - (int)puVar13;
          _SizeOfElements = 8;
          _NumOfElements = FUN_00765e7c(param_1);
          _qsort(_Base,_NumOfElements,_SizeOfElements,_PtFuncCompare);
          puVar6 = (undefined4 *)FUN_007635ad(uVar5,s___crypto_asn1_a_set_c_00c84ae4,0x8f);
          if (puVar6 != (undefined4 *)0x0) {
            local_c = 0;
            local_8 = puVar6;
            iVar9 = FUN_00765e7c(param_1);
            if (0 < iVar9) {
              puVar10 = (uint *)((int)_Base + 4);
              do {
                uVar8 = *puVar10;
                puVar11 = (undefined4 *)puVar10[-1];
                puVar12 = local_8;
                for (uVar7 = uVar8 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
                  *puVar12 = *puVar11;
                  puVar11 = puVar11 + 1;
                  puVar12 = puVar12 + 1;
                }
                for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
                  *(undefined1 *)puVar12 = *(undefined1 *)puVar11;
                  puVar11 = (undefined4 *)((int)puVar11 + 1);
                  puVar12 = (undefined4 *)((int)puVar12 + 1);
                }
                local_8 = (undefined4 *)((int)local_8 + *puVar10);
                local_c = local_c + 1;
                puVar10 = puVar10 + 2;
                iVar9 = FUN_00765e7c(param_1);
              } while (local_c < iVar9);
            }
            puVar11 = puVar6;
            for (uVar8 = uVar5 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
              *puVar13 = *puVar11;
              puVar11 = puVar11 + 1;
              puVar13 = puVar13 + 1;
            }
            for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
              *(undefined1 *)puVar13 = *(undefined1 *)puVar11;
              puVar11 = (undefined4 *)((int)puVar11 + 1);
              puVar13 = (undefined4 *)((int)puVar13 + 1);
            }
            FUN_0076374b(puVar6);
            FUN_0076374b(_Base);
            return uVar1;
          }
          uVar1 = 0x91;
        }
        FUN_00762a94(0xd,0xbc,0x41,s___crypto_asn1_a_set_c_00c84ae4,uVar1);
        uVar1 = 0;
      }
    }
  }
  return uVar1;
}

