// FUN_00958470 at 00958470

int __fastcall FUN_00958470(undefined4 *param_1)

{
  ushort uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  ushort *puVar5;
  ushort *puVar6;
  bool bVar7;
  int local_28;
  ushort *local_24;
  int local_20;
  int local_1c;
  undefined1 local_18 [20];
  
  if (param_1[0x23] == 0) {
    uVar2 = FUN_009556bf(*param_1);
    param_1[0x23] = uVar2;
  }
  iVar3 = param_1[0x23];
  if (iVar3 != 0) {
    FUN_0088f1c2(0,param_1[0x24],0);
    iVar3 = FUN_009424db(iVar3,local_18);
    if (iVar3 < 0) {
      return iVar3;
    }
    if (local_20 == 0) {
      if (local_24 == (ushort *)0x0) {
        iVar3 = (uint)(local_1c != 0) * 2 + 1;
      }
      else {
        iVar3 = 2;
      }
    }
    else {
      iVar3 = 4;
    }
    if ((((local_28 == 0) && (iVar3 == param_1[0x1f])) &&
        ((iVar3 != 3 || (local_1c == param_1[0x22])))) &&
       ((iVar3 != 4 ||
        ((iVar4 = FUN_00871b32(local_20), param_1[0x25] == iVar4 && (local_20 == param_1[0x22]))))))
    {
      if (iVar3 != 2) {
        return 0;
      }
      puVar5 = (ushort *)param_1[1];
      puVar6 = local_24;
      if (puVar5 != (ushort *)0x0) {
        do {
          uVar1 = *puVar5;
          bVar7 = uVar1 < *puVar6;
          if (uVar1 != *puVar6) {
LAB_0095855c:
            iVar4 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
            goto LAB_00958561;
          }
          if (uVar1 == 0) break;
          uVar1 = puVar5[1];
          bVar7 = uVar1 < puVar6[1];
          if (uVar1 != puVar6[1]) goto LAB_0095855c;
          puVar5 = puVar5 + 2;
          puVar6 = puVar6 + 2;
        } while (uVar1 != 0);
        iVar4 = 0;
LAB_00958561:
        if (iVar4 == 0) {
          return 0;
        }
      }
    }
    FUN_00957c01();
    if (iVar3 == 4) {
      param_1[0x22] = local_20;
      uVar2 = FUN_00871b32(local_20);
      param_1[0x25] = uVar2;
      param_1[0x1e] = 1;
    }
    else if (iVar3 == 2) {
      iVar4 = FUN_00957c9e(param_1[0x23],local_24,*param_1);
      if (iVar4 < 0) {
        return iVar4;
      }
      FUN_0093ebe7(param_1 + 1,local_24);
    }
    else if (iVar3 == 3) {
      FUN_00957c5a(*param_1,local_1c);
    }
    param_1[0x1f] = iVar3;
    *(undefined1 *)(param_1 + 3) = 1;
  }
  return 0;
}

