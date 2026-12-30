// FUN_00528dae at 00528dae

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_00528dae(void *this,void *param_1)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  bool bVar6;
  char *pcVar7;
  
  iVar2 = *(int *)((int)param_1 + 0x148);
  if (iVar2 == 0xc) {
    iVar3 = *(int *)((int)this + 0xc);
    bVar6 = false;
    if (iVar3 == 1) {
      FUN_005520a0(0,0);
      if (DAT_007a09f8 == 0) {
        pcVar7 = "Net2_CreateGameSettings";
      }
      else {
        if (DAT_007a09f4 == 0) {
          FUN_00551ae0(*(int *)((int)param_1 + 0xcc),1,"SelEvent");
          goto LAB_00528e33;
        }
        pcVar7 = "Net2_CustomRaceHub";
      }
      FUN_00551ae0(*(int *)((int)param_1 + 0xcc),1,pcVar7);
      goto LAB_00528f69;
    }
  }
  else {
LAB_00528e33:
    if (iVar2 == 5) {
      if (*(int *)((int)this + 0xc) == 6) {
        FUN_005520a0(0,0);
        iVar2 = *(int *)(DAT_007a08e8 + 0x370);
        *(int *)(iVar2 + 0xcc) = *(int *)((int)this + 0x10);
        if (*(int *)((int)this + 0x10) == 0) {
          *(undefined4 *)(iVar2 + 0xd0) = *(undefined4 *)((int)this + 0x14);
          *(undefined1 *)(iVar2 + 0xd4) = *(undefined1 *)((int)this + 0x18);
          *(undefined1 *)(iVar2 + 0xd5) = *(undefined1 *)((int)this + 0x19);
          *(undefined1 *)(iVar2 + 0xd6) = *(undefined1 *)((int)this + 0x1a);
          uVar4 = *(undefined4 *)((int)this + 0x1c);
          *(undefined4 *)(iVar2 + 0xd8) = uVar4;
          puVar5 = (undefined4 *)
                   CONCAT31((int3)((uint)uVar4 >> 8),*(undefined1 *)((int)this + 0x20));
          *(undefined1 *)(iVar2 + 0xdc) = *(undefined1 *)((int)this + 0x20);
        }
        else {
          *(undefined4 *)(iVar2 + 0xe0) = *(undefined4 *)((int)this + 0x14);
          *(undefined1 *)(iVar2 + 0xe4) = *(undefined1 *)((int)this + 0x18);
          *(undefined1 *)(iVar2 + 0xe5) = *(undefined1 *)((int)this + 0x19);
          *(undefined1 *)(iVar2 + 0xe6) = *(undefined1 *)((int)this + 0x1a);
          uVar4 = *(undefined4 *)((int)this + 0x1c);
          *(undefined4 *)(iVar2 + 0xe8) = uVar4;
          puVar5 = (undefined4 *)
                   CONCAT31((int3)((uint)uVar4 >> 8),*(undefined1 *)((int)this + 0x20));
          *(undefined1 *)(iVar2 + 0xec) = *(undefined1 *)((int)this + 0x20);
        }
        FUN_004c80b2(puVar5);
        FUN_0052031b(*(int *)(DAT_007992bc + 0x54));
        _DAT_00780094 = 0;
        FUN_00551ae0(*(int *)((int)param_1 + 0xcc),1,"SelectCarMake");
        return 1;
      }
      if (5 < *(int *)((int)this + 0xc)) goto LAB_00528f9d;
      FUN_005520a0(0,0);
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
      FUN_00529044((int)this);
      FUN_00528fb3(param_1,(int)this);
      if (*(int *)((int)this + 0xc) != 6) goto LAB_00528f9d;
      pbVar1 = (byte *)(*(int *)((int)param_1 + 0x164) + 0x78);
      *pbVar1 = *pbVar1 & 0xfe;
    }
    if (iVar2 != 0xc) goto LAB_00528f9d;
LAB_00528f69:
    iVar3 = *(int *)((int)this + 0xc);
    bVar6 = iVar3 == 1;
  }
  if (!bVar6 && 0 < iVar3) {
    FUN_005520a0(0,0);
    *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + -1;
    FUN_00528fb3(param_1,(int)this);
    pbVar1 = (byte *)(*(int *)((int)param_1 + 0x164) + 0x78);
    *pbVar1 = *pbVar1 | 1;
  }
LAB_00528f9d:
  FUN_005294b7(param_1);
  return 1;
}

