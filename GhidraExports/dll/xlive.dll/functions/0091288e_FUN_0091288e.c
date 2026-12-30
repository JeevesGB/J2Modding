// FUN_0091288e at 0091288e

undefined4 __fastcall FUN_0091288e(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  void *pvVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int local_c;
  int local_8;
  
  local_8 = 0;
  uVar9 = 0;
  local_c = 0;
  for (iVar7 = *(int *)(param_1 + 0xc); iVar7 != 0; iVar7 = *(int *)(iVar7 + 0x14)) {
    puVar2 = *(undefined4 **)(iVar7 + 0x28);
    if ((puVar2 != (undefined4 *)0x0) &&
       (iVar4 = _wcsicmp((wchar_t *)(*(int *)*puVar2 + puVar2[1] * 2),L"tr"), iVar4 == 0)) {
      local_8 = local_8 + 1;
      if ((int)uVar9 < (int)*(uint *)(iVar7 + 0x90)) {
        uVar9 = *(uint *)(iVar7 + 0x90);
      }
      *(int *)(iVar7 + 0x84) = param_1;
      if (local_c == 0) {
        *(int *)(param_1 + 0x84) = iVar7;
        local_c = iVar7;
      }
      else {
        *(int *)(local_c + 0x88) = iVar7;
        local_c = iVar7;
      }
    }
  }
  *(int *)(param_1 + 0x88) = local_8;
  *(uint *)(param_1 + 0x8c) = uVar9;
  pvVar5 = (void *)FUN_00936e15(-(uint)((int)((ulonglong)uVar9 * 8 >> 0x20) != 0) |
                                (uint)((ulonglong)uVar9 * 8));
  if (pvVar5 == (void *)0x0) {
    pvVar5 = (void *)0x0;
  }
  else {
    _vector_constructor_iterator_(pvVar5,8,uVar9,FUN_00911120);
  }
  *(void **)(param_1 + 0xa0) = pvVar5;
  if (pvVar5 == (void *)0x0) {
    uVar6 = 0x8007000e;
  }
  else {
    for (iVar7 = *(int *)(param_1 + 0x84); iVar7 != 0; iVar7 = *(int *)(iVar7 + 0x88)) {
      iVar10 = 0;
      for (iVar4 = *(int *)(iVar7 + 0x8c); iVar4 != 0; iVar4 = *(int *)(iVar4 + 0x88)) {
        iVar8 = *(int *)(iVar4 + 0x8c);
        *(int *)(iVar4 + 0xa4) = iVar10;
        if (iVar8 != 0) {
          piVar1 = (int *)(*(int *)(param_1 + 0xa0) + iVar10 * 8);
          if (iVar8 == *piVar1) {
            if (piVar1[1] < *(int *)(iVar4 + 0x90)) {
              piVar1[1] = *(int *)(iVar4 + 0x90);
            }
          }
          else {
            if (iVar8 == 2) {
              *piVar1 = 2;
            }
            else {
              if ((iVar8 != 1) || (*piVar1 == 2)) goto LAB_009129b8;
              *piVar1 = 1;
            }
            *(undefined4 *)(*(int *)(param_1 + 0xa0) + 4 + iVar10 * 8) =
                 *(undefined4 *)(iVar4 + 0x90);
          }
        }
LAB_009129b8:
        iVar10 = iVar10 + 1;
      }
    }
    for (iVar7 = *(int *)(param_1 + 0x84); iVar7 != 0; iVar7 = *(int *)(iVar7 + 0x88)) {
      local_c = 0;
      for (iVar4 = *(int *)(iVar7 + 0x8c); iVar4 != 0; iVar4 = *(int *)(iVar4 + 0x88)) {
        local_8 = *(int *)(iVar4 + 0xa0);
        if (1 < local_8) {
          iVar10 = *(int *)(iVar7 + 0x88);
          while ((local_8 = local_8 + -1, iVar10 != 0 && (0 < local_8))) {
            for (iVar8 = *(int *)(iVar10 + 0x8c); iVar8 != 0; iVar8 = *(int *)(iVar8 + 0x88)) {
              iVar3 = *(int *)(iVar8 + 0xa4);
              if (local_c <= iVar3) {
                *(int *)(iVar8 + 0xa4) = iVar3 + 1;
              }
            }
            iVar10 = *(int *)(iVar10 + 0x88);
          }
        }
        local_c = local_c + 1;
      }
    }
    uVar6 = 0;
  }
  return uVar6;
}

