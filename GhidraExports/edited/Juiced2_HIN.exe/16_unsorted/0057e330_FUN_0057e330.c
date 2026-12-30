// FUN_0057e330 at 0057e330

void FUN_0057e330(uint param_1,int param_2,int param_3,uint *param_4)

{
  bool bVar1;
  undefined4 *puVar2;
  uint uVar3;
  DWORD DVar4;
  int iVar5;
  int *piVar6;
  uint *puVar7;
  uint uVar8;
  uint *puVar9;
  size_t sVar10;
  int local_b4;
  ulonglong local_b0;
  undefined4 uStack_9c;
  undefined4 local_88;
  uint local_84 [25];
  ulonglong local_20;
  longlong local_18;
  undefined8 local_10;
  
  sVar10 = 0x10;
  uVar8 = 0;
  puVar2 = FUN_0057dfd0(param_1,0x10,0);
  FUN_0057e0b0(param_1,param_4,puVar2,sVar10);
  piVar6 = (int *)(param_1 + 0x9c);
  bVar1 = false;
  if (*(int *)(param_1 + 0xa0) - *(int *)(param_1 + 0x9c) >> 7 != 0) {
    local_b4 = 0;
    do {
      if (bVar1) {
        return;
      }
      iVar5 = *piVar6;
      uVar3 = FUN_00589f00((int)((int *)(iVar5 + local_b4) + 1),(int)param_4);
      if (((char)uVar3 != '\0') && (*(int *)(iVar5 + local_b4) == *(int *)(param_2 + 0xc))) {
        bVar1 = true;
      }
      local_b4 = local_b4 + 0x80;
      uVar8 = uVar8 + 1;
    } while (uVar8 < (uint)(*(int *)(param_1 + 0xa0) - *piVar6 >> 7));
    if (bVar1) {
      return;
    }
  }
  GetTickCount();
  local_88 = *(undefined4 *)(param_2 + 0xc);
  puVar7 = param_4;
  puVar9 = local_84;
  for (iVar5 = 0x14; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar9 = *puVar7;
    puVar7 = puVar7 + 1;
    puVar9 = puVar9 + 1;
  }
  local_b0 = FUN_006bc496();
  if (local_b0 == 0) {
    local_b0 = 1;
  }
  DVar4 = GetTickCount();
  local_18 = local_b0 + DVar4;
  iVar5 = *(int *)(param_1 + 0xa4);
  local_20 = local_b0;
  local_10 = CONCAT44(uStack_9c,0x3a83126f);
  if (*(int *)(param_1 + 0xa0) == iVar5 * 0x80 + *piVar6) {
    uVar8 = ((uint)(iVar5 * 3) >> 1) + 1;
    if (iVar5 == 0) {
      uVar8 = 1;
    }
    FUN_005882c0(uVar8);
  }
  puVar2 = *(undefined4 **)(param_1 + 0xa0);
  *(undefined4 **)(param_1 + 0xa0) = puVar2 + 0x20;
  if (puVar2 != (undefined4 *)0x0) {
    FUN_0057ddc0(puVar2,&local_88);
  }
  FUN_0057e610(param_1,(byte *)(param_2 + 0x10),param_3 - 0x13,param_4);
  return;
}

