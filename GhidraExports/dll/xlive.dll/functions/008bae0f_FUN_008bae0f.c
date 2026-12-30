// FUN_008bae0f at 008bae0f

void __fastcall FUN_008bae0f(int *param_1)

{
  uint *puVar1;
  uint uVar2;
  byte bVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  undefined1 local_20 [16];
  int local_10;
  uint local_c;
  byte local_5;
  
  param_1[0x96] = 0;
  param_1[9] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[0xa5] = 0;
  local_c = 0;
  if (*(int *)(param_1[0x9a] + 0x28) != 0) {
    do {
      uVar9 = FUN_008b69c9(local_c);
      puVar1 = (uint *)(param_1 + 6);
      uVar2 = *puVar1;
      *puVar1 = *puVar1 + (uint)uVar9;
      param_1[7] = param_1[7] + (int)((ulonglong)uVar9 >> 0x20) + (uint)CARRY4(uVar2,(uint)uVar9);
      uVar9 = FUN_008b693f(local_c);
      puVar4 = (undefined4 *)FUN_00539010(local_20,uVar9);
      local_10 = FUN_008b8b18(*puVar4,puVar4[1],puVar4[2],puVar4[3]);
      uVar2 = local_c;
      iVar5 = FUN_008b6988(local_c);
      if ((param_1[0xa5] == 0) && ((iVar5 != 0x10000 || (iVar6 = FUN_008b6aeb(uVar2), iVar6 == 0))))
      {
        param_1[0xa5] = 1;
      }
      local_5 = FUN_0053c1c4(*(undefined4 *)(param_1[2] + 0x840),*(undefined4 *)(param_1[2] + 0x844)
                            );
      bVar3 = FUN_008b69f7(uVar2);
      if (local_5 < bVar3) {
        param_1[4] = 1;
      }
      else if (param_1[8] == 0) {
        if (local_10 == 0) goto LAB_008baf16;
      }
      else if ((local_10 == 0) || (iVar5 == 0x10000)) {
LAB_008baf16:
        iVar6 = FUN_008b68d4(uVar2);
        iVar5 = *param_1;
        param_1[0x96] = param_1[0x96] + iVar6;
        uVar7 = FUN_008b6a6b(uVar2);
        uVar8 = FUN_008b68d4(uVar2);
        uVar9 = FUN_008b693f(uVar2);
        (**(code **)(iVar5 + 0x48))(uVar9,uVar8,uVar7);
      }
      local_c = uVar2 + 1;
    } while (local_c < *(uint *)(param_1[0x9a] + 0x28));
  }
  return;
}

