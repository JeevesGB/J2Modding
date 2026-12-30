// FUN_0076fa37 at 0076fa37

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

void FUN_0076fa37(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7)

{
  uint uVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint *puVar10;
  undefined4 *puVar11;
  int iVar12;
  int local_24;
  int local_18;
  undefined4 *local_10;
  
  iVar9 = param_4 * 2;
  if (param_4 < 8) {
    FUN_0076f579(param_1,param_2,param_4 + param_5,param_3,param_6 + param_4);
    return;
  }
  iVar12 = param_4 - param_5;
  iVar6 = param_2 + param_4 * 4;
  iVar3 = FUN_0076b406(param_2,iVar6,param_5,iVar12);
  bVar2 = false;
  iVar5 = param_6 - param_4;
  iVar7 = param_3 + param_4 * 4;
  iVar4 = FUN_0076b406(iVar7,param_3,param_6,iVar5);
  switch(iVar4 + 4 + iVar3 * 3) {
  case 0:
    FUN_0076f43c(param_7,iVar6,param_2,param_5,param_5 - param_4);
    iVar5 = param_4 - param_6;
    iVar12 = param_3;
    iVar3 = iVar7;
    break;
  case 1:
  case 2:
    FUN_0076f43c(param_7,iVar6,param_2,param_5,param_5 - param_4);
    iVar12 = iVar7;
    iVar3 = param_3;
    goto LAB_0076fb33;
  case 3:
  case 4:
  case 5:
  case 6:
    FUN_0076f43c(param_7,param_2,iVar6,param_5,iVar12);
    iVar5 = param_4 - param_6;
    iVar12 = param_3;
    iVar3 = iVar7;
LAB_0076fb33:
    FUN_0076f43c(param_7 + param_4 * 4,iVar12,iVar3,param_6,iVar5);
    bVar2 = true;
    goto switchD_0076facc_default;
  case 7:
  case 8:
    FUN_0076f43c(param_7,param_2,iVar6,param_5,iVar12);
    iVar12 = iVar7;
    iVar3 = param_3;
    break;
  default:
    goto switchD_0076facc_default;
  }
  FUN_0076f43c(param_7 + param_4 * 4,iVar12,iVar3,param_6,iVar5);
switchD_0076facc_default:
  if (param_4 == 8) {
    local_18 = param_7 + 0x40;
    FUN_0098a734(local_18,param_7,param_7 + 0x20);
    FUN_0098a734(param_1,param_2,param_3);
    local_10 = (undefined4 *)(param_1 + 0x40);
    FUN_0076f579(local_10,param_2 + 0x20,param_5,param_3 + 0x20,param_6);
    uVar8 = ((0x10 - param_5) - param_6) * 4;
    param_6 = param_5 + 0x10 + param_6;
  }
  else {
    iVar12 = param_7 + param_4 * 0x10;
    uVar8 = param_4 * 8;
    local_18 = uVar8 + param_7;
    FUN_0076f677(local_18,param_7,param_7 + param_4 * 4,param_4,0,0,iVar12);
    FUN_0076f677(param_1,param_2,param_3,param_4,0,0,iVar12);
    local_24 = param_4 / 2;
    iVar5 = param_5;
    if (param_5 <= param_6) {
      iVar5 = param_6;
    }
    if (iVar5 == local_24) {
      FUN_0076f677(uVar8 + param_1,iVar6,iVar7,local_24,param_5 - local_24,param_6 - local_24,iVar12
                  );
      iVar6 = local_24 * 0x3ffffffe + iVar9;
      param_6 = iVar9 + local_24 * 2;
    }
    else {
      if (iVar5 - local_24 < 0) {
        local_10 = (undefined4 *)(uVar8 + param_1);
        puVar11 = local_10;
        for (uVar8 = uVar8 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
          *puVar11 = 0;
          puVar11 = puVar11 + 1;
        }
        for (iVar9 = 0; iVar9 != 0; iVar9 = iVar9 + -1) {
          *(undefined1 *)puVar11 = 0;
          puVar11 = (undefined4 *)((int)puVar11 + 1);
        }
        if ((param_5 < 0x10) && (param_6 < 0x10)) {
          FUN_0076f579(local_10,iVar6,param_5,iVar7,param_6);
        }
        else {
          do {
            local_24 = local_24 / 2;
            if ((local_24 < param_5) && (local_24 < param_6)) {
              FUN_0076fa37(local_10,iVar6,iVar7,local_24,param_5 - local_24,param_6 - local_24,
                           iVar12);
              goto LAB_0076fd30;
            }
          } while ((param_5 < local_24) || (param_6 < local_24));
          FUN_0076f677(local_10,iVar6,iVar7,local_24,param_5 - local_24,param_6 - local_24,iVar12);
        }
        goto LAB_0076fd30;
      }
      FUN_0076fa37(uVar8 + param_1,iVar6,iVar7,local_24,param_5 - local_24,param_6 - local_24,iVar12
                  );
      iVar6 = (iVar9 - param_5) - param_6;
      param_6 = iVar9 + param_5 + param_6;
    }
    local_10 = (undefined4 *)(uVar8 + param_1);
    uVar8 = iVar6 << 2;
  }
  puVar11 = (undefined4 *)(param_1 + param_6 * 4);
  for (uVar8 = uVar8 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
    *puVar11 = 0;
    puVar11 = puVar11 + 1;
  }
  for (iVar9 = 0; iVar9 != 0; iVar9 = iVar9 + -1) {
    *(undefined1 *)puVar11 = 0;
    puVar11 = (undefined4 *)((int)puVar11 + 1);
  }
LAB_0076fd30:
  iVar9 = param_4 * 2;
  iVar6 = FUN_0098a3dc(param_7,param_1,local_10,iVar9);
  if (bVar2) {
    iVar7 = FUN_0098a588(local_18,param_7,local_18);
    iVar7 = -iVar7;
  }
  else {
    iVar7 = FUN_0098a3dc(local_18,local_18,param_7,iVar9);
  }
  iVar12 = param_1 + param_4 * 4;
  iVar9 = FUN_0098a3dc(iVar12,iVar12,local_18,iVar9);
  uVar8 = iVar6 + iVar7 + iVar9;
  if (uVar8 != 0) {
    puVar10 = (uint *)(param_1 + param_4 * 0xc);
    uVar1 = *puVar10;
    *puVar10 = uVar1 + uVar8;
    if (uVar1 + uVar8 < uVar8) {
      do {
        puVar10 = puVar10 + 1;
        uVar8 = *puVar10;
        *puVar10 = uVar8 + 1;
      } while (uVar8 + 1 == 0);
    }
  }
  return;
}

