// FUN_009a9733 at 009a9733

/* WARNING: Removing unreachable block (ram,0x009a9772) */
/* WARNING: Removing unreachable block (ram,0x009a97b9) */

void FUN_009a9733(int *param_1,uint param_2,undefined4 param_3)

{
  ulonglong *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  ulonglong uVar5;
  int iVar6;
  uint uVar7;
  ulonglong uVar8;
  longlong lVar9;
  undefined8 uVar10;
  int iVar11;
  int iVar12;
  uint local_10;
  int local_c;
  
  iVar12 = param_1[3];
  uVar8 = 0;
  iVar2 = *param_1;
  iVar6 = param_1[2];
  iVar3 = param_1[1];
  uVar7 = (param_2 - 0x10) + iVar2 * 8;
  while( true ) {
    local_10 = (uint)uVar8;
    local_c = (int)(uVar8 >> 0x20);
    if (uVar7 < param_2) break;
    iVar11 = *(int *)(uVar7 + 0xc + iVar2 * 8);
    uVar4 = *(uint *)(uVar7 + 8 + iVar2 * 8);
    uVar5 = CONCAT44(iVar11,uVar4);
    if (uVar5 < uVar8) {
      lVar9 = uVar8 - uVar5;
      iVar11 = iVar6;
    }
    else {
      lVar9 = CONCAT44((iVar11 - local_c) - (uint)(uVar4 < local_10),uVar4 - local_10);
      iVar11 = iVar12;
    }
    uVar8 = FUN_009a6eb5(uVar7,lVar9,iVar11,iVar2);
    uVar7 = uVar7 - 8;
  }
  puVar1 = (ulonglong *)(param_2 + iVar2 * 8);
  uVar7 = (uint)*puVar1;
  if (*puVar1 < uVar8) {
    *(uint *)puVar1 = uVar7 - local_10;
    *(uint *)((int)puVar1 + 4) = (*(uint *)((int)puVar1 + 4) - local_c) - (uint)(uVar7 < local_10);
    do {
      lVar9 = FUN_009a6cc9(param_2 + 8,param_2 + 8,iVar3,iVar2);
    } while (lVar9 == 0);
  }
  else {
    *(uint *)puVar1 = uVar7 - local_10;
    iVar12 = param_2 + 8;
    *(uint *)((int)puVar1 + 4) = (*(uint *)((int)puVar1 + 4) - local_c) - (uint)(uVar7 < local_10);
    iVar6 = FUN_009a9c03(iVar12,iVar3,iVar2);
    if (-1 < iVar6) {
      FUN_009a6d20(iVar12,iVar12,iVar3,iVar2);
    }
  }
  iVar12 = iVar3;
  iVar6 = iVar2;
  uVar10 = FUN_009aae29((uint)*puVar1,*(uint *)((int)puVar1 + 4),(uint)puVar1[-1],
                        *(uint *)((int)puVar1 + -4),*(undefined4 *)(iVar3 + -8 + iVar2 * 8),
                        *(undefined4 *)(iVar3 + -4 + iVar2 * 8),0,0);
  uVar10 = FUN_009a6eb5(param_2,uVar10,iVar12,iVar6);
  uVar8 = *puVar1;
  *(uint *)puVar1 = (uint)*puVar1 - (uint)uVar10;
  *(uint *)((int)puVar1 + 4) =
       (*(uint *)((int)puVar1 + 4) - (int)((ulonglong)uVar10 >> 0x20)) -
       (uint)((uint)uVar8 < (uint)uVar10);
  while ((uint)*puVar1 != 0 || *(uint *)((int)puVar1 + 4) != 0) {
    uVar10 = FUN_009a6cc9(param_2,param_2,iVar3,iVar2);
    uVar8 = *puVar1;
    *(uint *)puVar1 = (uint)*puVar1 + (uint)uVar10;
    *(uint *)((int)puVar1 + 4) =
         *(uint *)((int)puVar1 + 4) + (int)((ulonglong)uVar10 >> 0x20) +
         (uint)CARRY4((uint)uVar8,(uint)uVar10);
  }
  FUN_009a6a6b(param_2,param_3,iVar2);
  return;
}

