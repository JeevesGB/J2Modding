// FUN_005d8e20 at 005d8e20

void FUN_005d8e20(int param_1)

{
  int *piVar1;
  uint uVar2;
  undefined1 *puVar3;
  int iVar4;
  undefined *puVar5;
  void *pvVar6;
  int iVar7;
  int unaff_EBX;
  int *unaff_ESI;
  size_t _Size;
  uint uVar8;
  uint uStack_18;
  int iStack_14;
  
  *unaff_ESI = (int)&PTR_00737bf4;
  unaff_ESI[0xc] = (int)jet::public_interface::IInterface::vftable;
  unaff_ESI[0xd] = 0x4001;
  *(undefined ***)((int)unaff_ESI + *(int *)(*unaff_ESI + 4)) = IJETMaterialDesc::vftable;
  unaff_ESI[9] = 0;
  unaff_ESI[8] = 0;
  unaff_ESI[10] = 0;
  piVar1 = unaff_ESI + 2;
  unaff_ESI[1] = param_1;
  unaff_ESI[3] = 0;
  unaff_ESI[4] = 0;
  unaff_ESI[5] = 0;
  unaff_ESI[6] = 0;
  *piVar1 = 0;
  unaff_ESI[7] = 0;
  iVar4 = FUN_005de490();
  if (iVar4 == 0) {
    InterlockedExchangeAdd((LONG *)(*(int *)(*unaff_ESI + 4) + 4 + (int)unaff_ESI),0x40000000);
    return;
  }
  iVar4 = (**(code **)(*(int *)*piVar1 + 4))(param_1);
  uVar2 = *(uint *)(iVar4 + 0xc);
  _Size = 0;
  if (uVar2 != 0) {
    iStack_14 = 0;
    uStack_18 = uVar2;
    do {
      iVar4 = (**(code **)(*(int *)*piVar1 + 4))(param_1);
      _Size = _Size + *(int *)(&DAT_0076b084 + *(int *)(*(int *)(iVar4 + 0x10) + 4 + iStack_14) * 4)
      ;
      iStack_14 = iStack_14 + 0x10;
      uStack_18 = uStack_18 - 1;
    } while (uStack_18 != 0);
    if (_Size != 0) {
      if (DAT_007a0be0 == 0) {
        FUN_005737c0();
      }
      puVar5 = FUN_00573720();
      pvVar6 = (void *)FUN_0056e300(_Size,0x10,0,0,(undefined4 *)(puVar5 + 8));
      uVar8 = 0;
      unaff_ESI[4] = (int)pvVar6;
      _memset(pvVar6,0,_Size);
      if (DAT_007a0be0 == 0) {
        FUN_005737c0();
      }
      puVar5 = FUN_00573720();
      iVar4 = FUN_0056e300(-(uint)((int)((ulonglong)uVar2 * 4 >> 0x20) != 0) |
                           (uint)((ulonglong)uVar2 * 4),0x10,0,0,(undefined4 *)(puVar5 + 8));
      unaff_ESI[3] = iVar4;
      uStack_18 = 0;
      do {
        *(int *)(unaff_ESI[3] + uVar8 * 4) = unaff_ESI[4];
        iVar4 = (**(code **)(*(int *)*piVar1 + 4))(param_1);
        iVar4 = *(int *)(&DAT_0076b084 + *(int *)(*(int *)(iVar4 + 0x10) + 4 + unaff_EBX) * 4);
        iVar7 = (**(code **)(*(int *)*piVar1 + 4))(param_1);
        if (*(int *)(*(int *)(iVar7 + 0x10) + 4 + uStack_18 + iVar4) == 5) {
          puVar3 = *(undefined1 **)(unaff_ESI[3] + uVar8 * 4);
          puVar3[3] = 0xff;
          puVar3[2] = 0x80;
          puVar3[1] = 0x80;
          *puVar3 = 0x80;
        }
        uStack_18 = uStack_18 + iVar4 + 0x10;
        uVar8 = uVar8 + 1;
      } while (uVar8 < uVar2);
    }
  }
  iVar4 = (**(code **)(*(int *)*piVar1 + 4))(param_1);
  uVar2 = *(uint *)(iVar4 + 0x14);
  if (uVar2 != 0) {
    if (DAT_007a0be0 == 0) {
      FUN_005737c0();
    }
    puVar5 = FUN_00573720();
    pvVar6 = (void *)FUN_0056e300(-(uint)((int)((ulonglong)uVar2 * 4 >> 0x20) != 0) |
                                  (uint)((ulonglong)uVar2 * 4),0x10,0,0,(undefined4 *)(puVar5 + 8));
    unaff_ESI[5] = (int)pvVar6;
    _memset(pvVar6,0,uVar2 * 4);
  }
  return;
}

