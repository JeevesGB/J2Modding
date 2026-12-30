// FUN_0093b3c4 at 0093b3c4

int FUN_0093b3c4(undefined4 param_1,uint *param_2,uint *param_3,int param_4,undefined4 param_5)

{
  short *psVar1;
  short sVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  short *psVar6;
  int iVar7;
  wchar_t *_Dst;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  uint *puVar12;
  undefined4 *puVar13;
  int local_c;
  int local_8;
  
  iVar4 = (int)param_3;
  iVar10 = (int)param_2;
  puVar12 = (uint *)0x0;
  if ((param_4 == 0) || (*(int *)((int)param_2 + 0x14) == 0)) {
    uVar3 = *(uint *)((int)param_2 + 0x10);
    if ((int)uVar3 < 1) goto LAB_0093b51e;
    uVar11 = -(uint)((int)((ulonglong)uVar3 * 0x10 >> 0x20) != 0) | (uint)((ulonglong)uVar3 * 0x10);
    puVar5 = (uint *)FUN_00936e15(-(uint)(0xfffffffb < uVar11) | uVar11 + 4);
    if (puVar5 != (uint *)0x0) {
      puVar12 = puVar5 + 1;
      *puVar5 = uVar3;
      _vector_constructor_iterator_(puVar12,0x10,uVar3,(_func_void_ptr_void_ptr *)&LAB_00937b98);
    }
    *(uint **)((int)param_3 + 0x24) = puVar12;
    if (puVar12 != (uint *)0x0) {
      param_2 = (uint *)0x0;
      if (0 < *(int *)(iVar10 + 0x10)) {
        iVar9 = 0;
        do {
          psVar6 = *(short **)(iVar9 + *(int *)(iVar10 + 0xc));
          puVar13 = (undefined4 *)(*(int *)((int)param_3 + 0x24) + iVar9);
          psVar1 = psVar6 + 1;
          do {
            sVar2 = *psVar6;
            psVar6 = psVar6 + 1;
          } while (sVar2 != 0);
          iVar7 = (int)psVar6 - (int)psVar1 >> 1;
          _Dst = (wchar_t *)FUN_00936e15(iVar7 * 2 + 2);
          *puVar13 = _Dst;
          if (_Dst == (wchar_t *)0x0) goto LAB_0093b452;
          wcscpy_s(_Dst,iVar7 + 1,*(wchar_t **)(iVar9 + *(int *)(iVar10 + 0xc)));
          puVar13[1] = *(undefined4 *)(*(int *)(iVar10 + 0xc) + 4 + iVar9);
          iVar7 = *(int *)(*(int *)(iVar10 + 0xc) + 8 + iVar9);
          puVar13[2] = iVar7;
          if ((iVar7 != 0) && (iVar7 != 1)) {
            uVar8 = FUN_00938232(*(undefined4 *)(iVar9 + 0xc + *(int *)(iVar10 + 0xc)),
                                 *(undefined4 *)(iVar10 + 0x10));
            puVar13[3] = uVar8;
          }
          *(int *)((int)param_3 + 0x28) = *(int *)((int)param_3 + 0x28) + 1;
          param_2 = (uint *)((int)param_2 + 1);
          iVar9 = iVar9 + 0x10;
        } while ((int)param_2 < *(int *)(iVar10 + 0x10));
      }
      if (param_4 != 0) {
        *(undefined4 *)(iVar10 + 0x14) = *(undefined4 *)((int)param_3 + 0x24);
        *(undefined4 *)((int)param_3 + 0x2c) = 1;
        *(undefined4 *)((int)param_3 + 0x30) = param_5;
        FUN_00968e98(param_5);
      }
      goto LAB_0093b51e;
    }
LAB_0093b452:
    iVar10 = -0x7ff8fff2;
  }
  else {
    *(int *)((int)param_3 + 0x24) = *(int *)((int)param_2 + 0x14);
    *(undefined4 *)((int)param_3 + 0x28) = *(undefined4 *)((int)param_2 + 0x10);
    *(undefined4 *)((int)param_3 + 0x2c) = 1;
    *(undefined4 *)((int)param_3 + 0x30) = param_5;
    FUN_00968e98(param_5);
LAB_0093b51e:
    uVar3 = *(uint *)(iVar10 + 0x1c);
    if (0 < (int)uVar3) {
      uVar11 = -(uint)((int)((ulonglong)uVar3 * 0x44 >> 0x20) != 0) |
               (uint)((ulonglong)uVar3 * 0x44);
      param_3 = (uint *)FUN_00936e15(-(uint)(0xfffffffb < uVar11) | uVar11 + 4);
      if (param_3 == (uint *)0x0) {
        param_3 = (uint *)0x0;
      }
      else {
        *param_3 = uVar3;
        param_3 = param_3 + 1;
        _vector_constructor_iterator_(param_3,0x44,uVar3,FUN_00937bb0);
      }
      if (param_3 == (uint *)0x0) goto LAB_0093b452;
      local_c = 0;
      if (0 < (int)uVar3) {
        local_8 = 0;
        param_2 = param_3;
        do {
          iVar9 = FUN_0093b36e(param_1,*(int *)(iVar10 + 0x20) + local_8,param_2,param_4,param_5);
          if (iVar9 < 0) {
            FUN_009383f3(3);
            return iVar9;
          }
          local_c = local_c + 1;
          param_2 = param_2 + 0x11;
          local_8 = local_8 + 0x20;
        } while (local_c < (int)uVar3);
      }
      FUN_0094a337(iVar4,param_3,uVar3);
    }
    iVar10 = 0;
  }
  return iVar10;
}

