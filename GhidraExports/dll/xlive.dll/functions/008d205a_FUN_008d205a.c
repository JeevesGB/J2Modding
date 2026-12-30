// FUN_008d205a at 008d205a

/* WARNING: Removing unreachable block (ram,0x008d2165) */

int FUN_008d205a(undefined4 *param_1)

{
  ulonglong *puVar1;
  uint uVar2;
  uint *puVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  uint uVar10;
  bool bVar11;
  ulonglong uVar12;
  undefined8 uVar13;
  uint local_18;
  uint local_14;
  int local_8;
  
  uVar8 = *param_1;
  iVar7 = FUN_00538482(uVar8,&local_8);
  if (-1 < iVar7) {
    if ((*(short *)(local_8 + 6) == 5) && ((*(uint *)(local_8 + 4) & 0x8000) == 0)) {
      iVar7 = *(int *)(local_8 + 0xc);
      local_18 = *(uint *)(iVar7 + 0x14);
      puVar1 = (ulonglong *)(iVar7 + 8);
      uVar2 = *(uint *)(iVar7 + 0xc);
      uVar6 = *puVar1;
      uVar5 = *puVar1;
      uVar10 = *(uint *)(iVar7 + 0x10);
      if ((local_18 <= uVar2) && ((uVar2 != local_18 || (uVar10 < *(uint *)puVar1)))) {
        uVar10 = *(uint *)puVar1;
        local_18 = uVar2;
      }
      uVar2 = *(uint *)(iVar7 + 0x24);
      uVar4 = *puVar1;
      if ((((uVar2 <= local_18) &&
           ((local_18 != uVar2 || (uVar4 = *puVar1, *(uint *)(iVar7 + 0x20) < uVar10)))) &&
          ((uVar2 != 0 || (uVar4 = *puVar1, *(uint *)(iVar7 + 0x20) != 0)))) &&
         (uVar12 = FUN_0055efc2(), uVar4 = uVar5, uVar6 < uVar12)) {
        uVar4 = uVar12;
      }
      uVar9 = (uint)(uVar4 >> 0x20);
      local_14 = (uint)uVar4;
      uVar2 = *(uint *)(iVar7 + 0x1c);
      if ((uVar9 <= uVar2) && ((uVar9 < uVar2 || (local_14 < *(uint *)(iVar7 + 0x18))))) {
        uVar4 = CONCAT44(uVar2,*(undefined4 *)(iVar7 + 0x18));
      }
      *(ulonglong *)(iVar7 + 0x18) = uVar4;
      *(uint *)(iVar7 + 0x20) = uVar10;
      *(uint *)(iVar7 + 0x24) = local_18;
      FUN_005384d4(local_8,uVar8);
      uVar8 = 0;
      if (uVar10 != 0 || local_18 != 0) {
        if (uVar4 == CONCAT44(local_18,uVar10)) {
          bVar11 = 0xfffffffe < uVar10;
          uVar10 = uVar10 + 1;
          uVar8 = 99;
          local_18 = local_18 + bVar11;
        }
        else {
          uVar13 = __allmul(uVar4,100,0);
          uVar8 = __aulldiv(uVar13,uVar10,local_18);
        }
      }
      if ((undefined4 *)param_1[1] != (undefined4 *)0x0) {
        *(undefined4 *)param_1[1] = uVar8;
      }
      if ((ulonglong *)param_1[2] != (ulonglong *)0x0) {
        *(ulonglong *)param_1[2] = uVar4;
      }
      puVar3 = (uint *)param_1[3];
      if (puVar3 != (uint *)0x0) {
        *puVar3 = uVar10;
        puVar3[1] = local_18;
      }
      iVar7 = 0;
    }
    else {
      FUN_005384d4(local_8,uVar8);
      iVar7 = -0x7ff8ffa9;
    }
  }
  return iVar7;
}

