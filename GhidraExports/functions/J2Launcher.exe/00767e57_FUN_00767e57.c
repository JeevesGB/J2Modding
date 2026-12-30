// FUN_00767e57 at 00767e57

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4
FUN_00767e57(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4,int param_5,
            undefined4 param_6)

{
  void *pvVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  size_t _NumOfElements;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  size_t _SizeOfElements;
  code *_PtFuncCompare;
  int local_14;
  undefined4 local_10;
  void *local_c;
  undefined4 *local_8;
  
  iVar7 = 0;
  local_8 = (undefined4 *)0x0;
  if ((param_5 == 0) || (iVar2 = FUN_00765e7c(param_1), iVar2 < 2)) {
    iVar2 = 0;
    iVar7 = FUN_00765e7c(param_1);
    if (0 < iVar7) {
      do {
        local_10 = FUN_00765e8b(param_1,iVar2);
        FUN_00767bc2(&local_10,param_2,param_4,0xffffffff,param_6);
        iVar2 = iVar2 + 1;
        iVar7 = FUN_00765e7c(param_1);
      } while (iVar2 < iVar7);
    }
  }
  else {
    iVar2 = FUN_00765e7c(param_1,s___crypto_asn1_tasn_enc_c_00c7fcd4,0x1c7);
    local_c = (void *)FUN_007635ad(iVar2 * 0xc);
    puVar3 = (undefined4 *)FUN_007635ad(param_3,s___crypto_asn1_tasn_enc_c_00c7fcd4,0x1c8);
    if ((local_c == (void *)0x0) || (puVar3 == (undefined4 *)0x0)) {
      return 0;
    }
    local_8 = puVar3;
    iVar2 = FUN_00765e7c(param_1);
    if (0 < iVar2) {
      puVar9 = (undefined4 *)((int)local_c + 8);
      do {
        local_10 = FUN_00765e8b(param_1,iVar7);
        puVar9[-2] = local_8;
        uVar4 = FUN_00767bc2(&local_10,&local_8,param_4,0xffffffff,param_6);
        puVar9[-1] = uVar4;
        *puVar9 = local_10;
        iVar7 = iVar7 + 1;
        puVar9 = puVar9 + 3;
        iVar2 = FUN_00765e7c(param_1);
      } while (iVar7 < iVar2);
    }
    _PtFuncCompare = FUN_0076796d;
    _SizeOfElements = 0xc;
    _NumOfElements = FUN_00765e7c(param_1);
    pvVar1 = local_c;
    _qsort(local_c,_NumOfElements,_SizeOfElements,_PtFuncCompare);
    local_8 = (undefined4 *)*param_2;
    local_14 = 0;
    iVar7 = FUN_00765e7c(param_1);
    if (0 < iVar7) {
      puVar8 = (uint *)((int)pvVar1 + 4);
      do {
        uVar6 = *puVar8;
        puVar9 = (undefined4 *)puVar8[-1];
        puVar10 = local_8;
        for (uVar5 = uVar6 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
          *puVar10 = *puVar9;
          puVar9 = puVar9 + 1;
          puVar10 = puVar10 + 1;
        }
        for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
          *(undefined1 *)puVar10 = *(undefined1 *)puVar9;
          puVar9 = (undefined4 *)((int)puVar9 + 1);
          puVar10 = (undefined4 *)((int)puVar10 + 1);
        }
        local_8 = (undefined4 *)((int)local_8 + *puVar8);
        local_14 = local_14 + 1;
        puVar8 = puVar8 + 3;
        iVar7 = FUN_00765e7c(param_1);
      } while (local_14 < iVar7);
    }
    *param_2 = (int)local_8;
    if (param_5 == 2) {
      iVar2 = 0;
      iVar7 = FUN_00765e7c(param_1);
      if (0 < iVar7) {
        puVar9 = (undefined4 *)((int)local_c + 8);
        do {
          FUN_00765ea9(param_1,iVar2,*puVar9);
          iVar2 = iVar2 + 1;
          puVar9 = puVar9 + 3;
          iVar7 = FUN_00765e7c(param_1);
        } while (iVar2 < iVar7);
      }
    }
    FUN_0076374b(local_c);
    FUN_0076374b(puVar3);
  }
  return 1;
}

