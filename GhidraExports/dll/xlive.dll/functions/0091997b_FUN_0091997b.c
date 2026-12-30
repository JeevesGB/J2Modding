// FUN_0091997b at 0091997b

int __thiscall FUN_0091997b(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int local_70;
  undefined1 local_6c [84];
  undefined4 local_18;
  undefined4 local_14;
  int local_10;
  int local_c;
  int local_8;
  
  iVar4 = FUN_00918ec3();
  if (-1 < iVar4) {
    FUN_00915e02();
    local_c = FUN_00910ab0(*(int *)(param_1 + 0x34) - *(int *)(param_1 + 0x2c));
    local_10 = *(int *)(param_1 + 0x30) - *(int *)(param_1 + 0x28);
    local_18 = 0;
    local_14 = 0;
    local_8 = local_c;
    iVar4 = FUN_009193ad(&local_18,0);
    if (((iVar4 < 0) || (iVar4 = FUN_00918d43(local_6c), iVar4 < 0)) ||
       (iVar4 = FUN_0091978f(param_2), iVar4 < 0)) {
      param_2 = iVar4;
      FUN_009165f5();
      iVar4 = param_2;
    }
    else {
      FUN_00918c40(0);
      *(undefined4 *)(param_2 + 0x30) = *(undefined4 *)(param_1 + 0x28);
      *(undefined4 *)(param_2 + 0x34) = *(undefined4 *)(param_1 + 0x24);
      *(int *)(param_2 + 0x38) = *(int *)(param_1 + 0x30) - *(int *)(param_1 + 0x28);
      *(int *)(param_2 + 0x3c) = local_70;
      if ((*(int *)(param_2 + 0x94) != 0) && (local_70 < local_8)) {
        *(int *)(param_2 + 0x3c) = local_8;
      }
      *(undefined4 *)(param_2 + 0x54) = *(undefined4 *)(param_2 + 0x3c);
      if ((*(int *)(param_2 + 0x2c) == 0) ||
         (iVar4 = FUN_00912ea8(*(int *)(param_2 + 0x2c)), -1 < iVar4)) {
        for (iVar7 = *(int *)(param_2 + 0xc); iVar7 != 0; iVar7 = *(int *)(iVar7 + 0x14)) {
          puVar1 = *(undefined4 **)(iVar7 + 0x28);
          if ((puVar1 != (undefined4 *)0x0) &&
             (iVar4 = _wcsicmp((wchar_t *)(*(int *)*puVar1 + puVar1[1] * 2),L"td"), iVar4 == 0)) {
            iVar2 = *(int *)(param_2 + 0x3c);
            if ((*(int *)(iVar7 + 0x2c) != 0) &&
               (iVar4 = FUN_00912ea8(*(int *)(iVar7 + 0x2c)), iVar4 < 0)) goto LAB_00919b7e;
            uVar6 = *(uint *)(param_1 + 0x90) & 0x10;
            if (((uVar6 != 0) || ((*(uint *)(param_1 + 0x90) & 0x20) != 0)) &&
               (*(int *)(iVar7 + 0x3c) < iVar2)) {
              iVar4 = iVar2 - *(int *)(iVar7 + 0x3c);
              if (uVar6 != 0) {
                iVar4 = iVar4 >> 1;
              }
              iVar3 = *(int *)(iVar7 + 0xc);
LAB_00919b3f:
              iVar5 = iVar3;
              if ((iVar5 != 0) && (iVar5 != iVar7)) {
                if ((*(byte *)(iVar5 + 4) & 4) != 0) goto code_r0x00919b09;
                *(int *)(iVar5 + 0x34) = *(int *)(iVar5 + 0x34) + iVar4;
                goto LAB_00919b3c;
              }
            }
LAB_00919b43:
            if (*(int *)(iVar7 + 0x2c) != 0) {
              FUN_00912f84();
            }
            *(int *)(iVar7 + 0x3c) = iVar2;
          }
        }
        if (*(int *)(param_2 + 0x2c) != 0) {
          FUN_00912f84();
        }
        *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + *(int *)(param_2 + 0x3c);
        iVar4 = FUN_00918e3b(0);
LAB_00919b7e:
        FUN_009165f5();
      }
      else {
        FUN_009165f5();
      }
    }
  }
  return iVar4;
code_r0x00919b09:
  iVar3 = *(int *)(iVar5 + 0xc);
  if (((*(int *)(iVar5 + 0xc) == 0) && (iVar3 = *(int *)(iVar5 + 0x14), *(int *)(iVar5 + 0x14) == 0)
      ) && (iVar5 = *(int *)(iVar5 + 8), iVar3 = iVar5, iVar5 != iVar7)) {
    if (iVar5 == 0) goto LAB_00919b43;
    do {
      if (*(int *)(iVar5 + 0x14) != 0) break;
      iVar5 = *(int *)(iVar5 + 8);
    } while (iVar5 != 0);
    if (iVar5 == 0) goto LAB_00919b43;
LAB_00919b3c:
    iVar3 = *(int *)(iVar5 + 0x14);
  }
  goto LAB_00919b3f;
}

