// FUN_008e55df at 008e55df

undefined4 __thiscall FUN_008e55df(int param_1,void *param_2)

{
  byte *pbVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  byte *pbVar5;
  ushort uVar6;
  uint *puVar7;
  undefined1 local_20 [8];
  int local_18;
  undefined4 *local_14;
  LPCRITICAL_SECTION local_10;
  uint local_c;
  undefined4 local_8;
  
  uVar4 = *(uint *)((int)param_2 + 0x200);
  puVar7 = (uint *)0x0;
  uVar2 = -(uint)(uVar4 != 0) & (uint)param_2;
  local_8 = 0;
  local_c = 0;
  if (uVar2 != 0) {
    local_14 = *(undefined4 **)(uVar2 + 8);
    uVar2 = -(uint)(1 < uVar4) & (int)param_2 + 0x10U;
    if (uVar2 != 0) {
      puVar7 = *(uint **)(uVar2 + 8);
      uVar4 = -(uint)(2 < uVar4) & (int)param_2 + 0x20U;
      if (uVar4 != 0) {
        param_2 = *(void **)(uVar4 + 8);
        if (((puVar7 != (uint *)0x0) && (param_2 != (void *)0x0)) && (*puVar7 < 0x7e)) {
          local_18 = param_1;
          iVar3 = FUN_008d6a7a(*local_14,local_14[1],&local_14);
          if (iVar3 != 0) {
            local_10 = (LPCRITICAL_SECTION)(param_1 + 4);
            EnterCriticalSection(local_10);
            pbVar1 = *(byte **)(param_1 + 0xb52c + (int)local_14 * 4);
            if (pbVar1 == (byte *)0x0) {
              local_8 = 0x80150003;
            }
            else if ((*pbVar1 & 2) == 0) {
              FUN_0055ab46(local_20);
              pbVar5 = pbVar1 + 0x58;
              uVar6 = *(ushort *)(pbVar1 + 0x2a);
              if (*puVar7 < (uint)uVar6) {
                uVar6 = (ushort)*puVar7;
                local_8 = 1;
              }
              while (uVar6 != 0) {
                uVar6 = uVar6 - 1;
                iVar3 = FUN_008e3482(pbVar5,local_20);
                if (iVar3 == 0) {
                  FUN_008e558e(pbVar5,param_2);
                  local_c = local_c + 1;
                  param_2 = (void *)((int)param_2 + 0x60);
                  pbVar5 = pbVar5 + 0x5c;
                }
                else {
                  FUN_008e46f7(local_14,*(undefined4 *)(pbVar5 + 0x14));
                }
              }
              memset(param_2,0,(*puVar7 - local_c) * 0x60);
            }
            else {
              local_8 = 0x155a01;
            }
            LeaveCriticalSection(local_10);
            goto LAB_008e5736;
          }
        }
      }
    }
  }
  local_8 = 0x80070057;
LAB_008e5736:
  *puVar7 = local_c;
  return local_8;
}

