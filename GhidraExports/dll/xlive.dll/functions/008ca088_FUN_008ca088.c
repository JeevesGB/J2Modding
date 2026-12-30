// FUN_008ca088 at 008ca088

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */

void FUN_008ca088(int *param_1)

{
  int iVar1;
  int iVar2;
  byte *pbVar3;
  bool bVar4;
  bool bVar5;
  undefined1 local_a4 [72];
  int local_5c;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  byte *local_48;
  undefined1 local_44 [16];
  int local_34;
  int local_30;
  int local_20;
  undefined4 uStack_c;
  undefined4 local_8;
  
  uStack_c = 0x8ca097;
  local_8 = 0;
  local_20 = FUN_008c9696(param_1[3],param_1[2],&local_4c);
  if (local_20 == 0) {
    iVar2 = 9;
    if (local_4c == 9) {
      bVar4 = false;
      iVar1 = 0;
      bVar5 = true;
      pbVar3 = &DAT_0044df78;
      do {
        if (iVar2 == 0) break;
        iVar2 = iVar2 + -1;
        bVar4 = *pbVar3 < *local_48;
        bVar5 = *pbVar3 == *local_48;
        pbVar3 = pbVar3 + 1;
        local_48 = local_48 + 1;
      } while (bVar5);
      if (!bVar5) {
        iVar1 = (1 - (uint)bVar4) - (uint)(bVar4 != 0);
      }
      if ((iVar1 == 0) && (iVar2 = FUN_0056020d(local_44,local_a4), 0 < iVar2)) {
        param_1[4] = local_5c;
        param_1[5] = local_58;
        param_1[6] = local_54;
        param_1[7] = local_50;
        param_1[8] = local_34;
        param_1[9] = local_30;
        local_20 = 0;
        goto LAB_008ca15d;
      }
    }
    local_20 = -0x7ff6dff3;
  }
LAB_008ca15d:
  *param_1 = local_20;
  return;
}

